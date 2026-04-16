# Function: `InflictDamage`

> **Qualified Name:** `CVehicle::InflictDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7848` |
| **Signature** | `void InflictDamage(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, float damage, CVector Pos)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 420 |
| **Body Range** | `0x7a7848` .. `0x7a7ed7` |

## Function Metadata

**Comment:**

Vehicle.cpp:2112
DWARF DIE: 11bfcf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InflictDamage(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, float damage, CVector Pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a7848
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void InflictDamage(CVehicle * this, CEntity * pInflictor, eWeaponType WeaponUsed, float damage, CVector Pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanVehicleBeDamaged @ 0x7a7754 | CVehicle
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetPercentageProgress @ 0x32a2c0 | CStats
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CEventVehicleDamage @ 0x327600 | CEventVehicleDamage
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleDamage @ 0x3297a0 | CEventVehicleDamage
 * CALLEE: SetEngineStatus @ 0x320f40 | CDamageManager
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: float | float
 * TYPE: Bool8[4] | Bool8[4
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
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: eCrimeType | eCrimeType
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Vehicle.cpp:2112
   DWARF DIE: 11bfcf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InflictDamage(CVehicle * this, CEntity * pInflictor, eWeaponType
   WeaponUsed, float damage, CVector Pos) */

void __thiscall
CVehicle::InflictDamage
          (CVehicle *this,CEntity *pInflictor,eWeaponType WeaponUsed,float damage,CVector Pos)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  byte bVar3;
  Bool8 BVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  eCrimeType CrimeType;
  CPlayerPed *pCVar8;
  CVehicle *pCVar9;
  CVector *ppAddress;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  CMatrix *pCVar13;
  _func_int *p_Var14;
  _func_int **pp_Var15;
  long lVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  undefined1[8] local_90 [8];
  float local_88;
  Bool8 local_34 [4];
  
                    /* Unresolved local var: Bool8 bBeingShotAt@[???]
                       Unresolved local var: float OldHealth@[???] */
  fVar20 = Pos.super_RwV3d.y;
  fVar22 = Pos.super_RwV3d.x;
  local_34[0] = '\0';
  BVar4 = CanVehicleBeDamaged(this,pInflictor,WeaponUsed,local_34);
  if (BVar4 == '\0') {
    return;
  }
                    /* Begin: inline void ReduceVehicleDamage(CVehicle * this, float * fDamage) */
  if ((byte)(this->super_CPhysical).super_CEntity.m_info < 8) {
    fVar19 = damage;
    if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
      iVar6 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"strap3");
      fVar19 = damage * 0.25;
      if (iVar6 != 0) {
        fVar19 = damage;
      }
    }
    fVar18 = CStats::GetPercentageProgress();
    damage = fVar19 * *(float *)(&DAT_00862398 + (ulong)(fVar18 < 100.0) * 4);
  }
  if ((10.0 < damage) &&
     (((pCVar8 = FindPlayerPed(-1), pCVar8 == (CPlayerPed *)pInflictor ||
       (pCVar9 = FindPlayerVehicle(-1,false), pCVar9 == (CVehicle *)pInflictor)) &&
      (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28)))) {
    uVar12 = (ulong)CWorld::PlayerInFocus;
    fVar19 = CWorld::Players[uVar12].CurrentChaseValue;
    CWorld::Players[uVar12].HavocCaused = CWorld::Players[uVar12].HavocCaused + 2;
    CWorld::Players[uVar12].CurrentChaseValue = fVar19 + 1.0;
    iVar6 = rand();
    CStats::IncrementStat(0x7d,(float)(iVar6 % 0x14 + 5));
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((pInflictor != (CEntity *)0x0) && (((byte)pInflictor->m_info & 7) == 3)) &&
     ((this->m_baseVehicleType == 9 || (this->m_baseVehicleType == 0)))) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 nHitTyreChance@[???] */
    uVar7 = 0;
    switch(WeaponUsed) {
    case WEAPONTYPE_PISTOL:
    case WEAPONTYPE_PISTOL_SILENCED:
    case WEAPONTYPE_SHOTGUN:
    case WEAPONTYPE_MICRO_UZI:
    case WEAPONTYPE_MP5:
    case WEAPONTYPE_TEC9:
    case WEAPONTYPE_UZI_DRIVEBY:
      uVar7 = 5;
      break;
    case WEAPONTYPE_DESERT_EAGLE:
      uVar7 = 0x40;
      break;
    case WEAPONTYPE_AK47:
    case WEAPONTYPE_M4:
      uVar7 = 10;
    }
    bVar5 = CPed::IsPlayer((CPed *)pInflictor);
    uVar11 = 0;
    if (!bVar5) {
      uVar11 = uVar7;
    }
    if ((*(long *)&pInflictor[0x12].m_nScanCode == 0) ||
       (*(int *)(*(long *)&pInflictor[0x12].m_nScanCode + 0x738) != 9)) {
      if (((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x20b) &&
         (this->pDriver != (CPed *)0x0)) {
                    /* Begin: inline int32 GetPedType(CPed * this) */
        if ((uVar11 != 0) && (this->pDriver->m_nPedType != 6)) {
LAB_007a7a68:
          iVar6 = *(int *)&this->m_nVehicleFlags;
          goto joined_r0x007a7a6c;
        }
      }
      else if (uVar11 != 0) goto LAB_007a7a68;
    }
    else if (uVar11 != 0) {
      uVar11 = 1;
      iVar6 = *(int *)&this->m_nVehicleFlags;
joined_r0x007a7a6c:
      if ((-1 < iVar6) && (uVar7 = rand(), (uVar7 & 0x7f) < uVar11)) {
        if (this->m_baseVehicleType == 9) {
                    /* Begin: inline UInt32 FindTyreNearestPoint(CVehicle * this, float PointX,
                       float PointY)
                       Unresolved local var: float DotFront@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          uVar10 = 0;
          pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar13->tx;
          }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          p_Var14 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2d];
          uVar11 = 0xd;
          if ((fVar20 - (pCVar1->m_translate).super_RwV3d.y) * pCVar13->yy +
              pCVar13->xy * (fVar22 - (pCVar1->m_translate).super_RwV3d.x) + pCVar13->zy * 0.0 <=
              0.0) {
            uVar11 = 0xf;
          }
        }
        else {
                    /* Begin: inline eVehicleAppearance GetVehicleAppearance(CVehicle * this) */
          if ((this->pHandling->mFlags & 0xf000000) != 0) goto LAB_007a7b78;
                    /* Begin: inline UInt32 FindTyreNearestPoint(CVehicle * this, float PointX,
                       float PointY)
                       Unresolved local var: float DotFront@[???]
                       Unresolved local var: UInt32 ReturnVal@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          uVar10 = 1;
          pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar13->tx;
          }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar21 = fVar20 - (pCVar1->m_translate).super_RwV3d.y;
          fVar18 = fVar22 - (pCVar1->m_translate).super_RwV3d.x;
          fVar19 = fVar21 * pCVar13->yx + pCVar13->xx * fVar18 + pCVar13->zx * 0.0;
          uVar7 = 3;
          p_Var14 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2d];
          if (fVar19 <= 0.0) {
            uVar7 = 2;
          }
          uVar11 = (uint)(0.0 < fVar19);
          if (fVar21 * pCVar13->yy + pCVar13->xy * fVar18 + pCVar13->zy * 0.0 <= 0.0) {
            uVar11 = uVar7;
          }
          uVar11 = uVar11 + 0xd;
        }
        (*p_Var14)(this,(ulong)uVar11,uVar10);
      }
    }
  }
LAB_007a7b78:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((((((byte)(this->m_nVehicleFlags).field_0x6 >> 6 & 1) != 0) && (pInflictor != (CEntity *)0x0))
      && (local_34[0] != '\0')) &&
     ((((byte)pInflictor->m_info & 7) == 3 && (bVar5 = CPed::IsPlayer((CPed *)pInflictor), bVar5))))
  {
                    /* Begin: lexical_block_15
                       Unresolved local var: CVector petrolCapPosL@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pp_Var15 = (_func_int **)
               CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
               _vptr_CBaseModelInfo[0xc];
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    local_90._0_4_ = SUB84(pp_Var15,0);
    local_88 = *(float *)(CModelInfo::ms_modelInfoPtrs
                          [(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
                          _vptr_CBaseModelInfo + 0xd);
    local_90 = (undefined1  [8])pp_Var15;
                    /* Begin: lexical_block_15_3
                       Unresolved local var: CVector petrolCapPosW@[???]
                       Unresolved local var: CVector diff@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((float)local_90._0_4_ != 0.0) ||
        ((local_90._4_4_ = (undefined4)((ulong)pp_Var15 >> 0x20), (float)local_90._4_4_ != 0.0 ||
         (local_88 != 0.0)))) &&
       (CVar23 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           (CVector *)local_90), fVar20 = fVar20 - CVar23.super_RwV3d.y,
       fVar22 = fVar22 - CVar23.super_RwV3d.x, fVar19 = Pos.super_RwV3d.z - CVar23.super_RwV3d.z,
       SQRT(fVar20 * fVar20 + fVar22 * fVar22 + fVar19 * fVar19) < 0.25)) {
                    /* Begin: inline float Min(float v1, float v2) */
      damage = (float)NEON_fminnm(this->m_nHealth,0x44898000);
    }
  }
  if (((this->m_vehicleType - 3U < 2) && (-1 < (char)(this->m_nVehicleFlags).field_0x4)) &&
     ((WEAPONTYPE_EXPLOSION < WeaponUsed ||
      ((1L << ((ulong)WeaponUsed & 0x3f) & 0x8000000190000U) == 0)))) {
    damage = damage * 0.4;
  }
  fVar22 = this->m_nHealth;
  if (0.0 < fVar22) {
    this->LastDamagedWeaponType = (int8)WeaponUsed;
    if (pInflictor != (CEntity *)0x0) {
      this->pLastDamageEntity = pInflictor;
      CEntity::RegisterReference(pInflictor,&this->pLastDamageEntity);
      fVar22 = this->m_nHealth;
    }
    if (damage < fVar22) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      CVar2 = (this->super_CPhysical).super_CEntity.m_info;
      this->m_nHealth = fVar22 - damage;
      bVar3 = (byte)CVar2 >> 3;
                    /* Begin: inline int32 GetType(CEntity * this) */
      if ((((bVar3 < 4) && (bVar3 != 1)) && (pInflictor != (CEntity *)0x0)) &&
         (((byte)pInflictor->m_info & 7) == 3)) {
        if (this->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CEventVehicleDamageWeapon event@[???]
                       Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
          CEventVehicleDamage::CEventVehicleDamage
                    ((CEventVehicleDamage *)local_90,this,pInflictor,WeaponUsed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_90 = (undefined1  [8])&PTR__CEventVehicleDamage_00934368;
          CEventGroup::Add(&this->pDriver->m_pPedIntelligence->m_eventGroup,(CEvent *)local_90,false
                          );
          CEventVehicleDamage::~CEventVehicleDamage((CEventVehicleDamage *)local_90);
        }
                    /* Begin: lexical_block_10
                       Unresolved local var: int loop@[???] */
        uVar12 = (ulong)this->m_nMaxPassengers;
        if (this->m_nMaxPassengers != 0) {
          lVar17 = 0xb5;
          do {
            if ((&(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)[lVar17]
                != (_func_int **)0x0) {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: CEventVehicleDamageWeapon event@[???]
                       Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
              CEventVehicleDamage::CEventVehicleDamage
                        ((CEventVehicleDamage *)local_90,this,pInflictor,WeaponUsed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              local_90 = (undefined1  [8])&PTR__CEventVehicleDamage_00934368;
              CEventGroup::Add((CEventGroup *)
                               ((&(this->super_CPhysical).super_CEntity.super_CPlaceable.
                                  _vptr_CPlaceable)[lVar17][0xa7] + 200),(CEvent *)local_90,false);
              CEventVehicleDamage::~CEventVehicleDamage((CEventVehicleDamage *)local_90);
              uVar12 = (ulong)this->m_nMaxPassengers;
            }
            lVar16 = lVar17 + -0xb4;
            lVar17 = lVar17 + 1;
          } while (lVar16 < (long)uVar12);
        }
      }
      if (((250.0 <= fVar22) && (this->m_nHealth < 250.0)) && (this->m_baseVehicleType == 0)) {
        CDamageManager::SetEngineStatus((CDamageManager *)(this + 1),0xe1);
        *(CEntity **)
         &this[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.m_Position.
          super_RwV3d = pInflictor;
        if (pInflictor != (CEntity *)0x0) {
          ppAddress = &this[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                       m_Position;
          goto LAB_007a7e18;
        }
      }
    }
    else {
      this->m_nHealth = 0.0;
      pCVar8 = FindPlayerPed(-1);
      if (pCVar8 == (CPlayerPed *)pInflictor) {
        if (this->m_vehicleType == 4) {
          if ((char)(this->m_nVehicleFlags).field_0x4 < '\0') goto LAB_007a7e60;
          CrimeType = CRIME_DESTROY_PLANE;
        }
        else if ((this->m_vehicleType == 3) && (-1 < (char)(this->m_nVehicleFlags).field_0x4)) {
          CrimeType = CRIME_DESTROY_HELI;
        }
        else {
LAB_007a7e60:
          CrimeType = CRIME_DESTROY_VEHICLE;
        }
        CCrime::ReportCrime(CrimeType,(CEntity *)this,(CPed *)pInflictor);
      }
      if (WeaponUsed == WEAPONTYPE_EXPLOSION) {
        iVar6 = rand();
        this->DelayedExplosion = ((ushort)iVar6 & 0x7ff) + 1000;
        this->pDelayedExplosionInflictor = pInflictor;
        if (pInflictor != (CEntity *)0x0) {
          ppAddress = (CVector *)&this->pDelayedExplosionInflictor;
LAB_007a7e18:
          CEntity::RegisterReference(pInflictor,(CEntity **)ppAddress);
          bVar3 = *(byte *)&this->m_nVehicleFlags;
          goto joined_r0x007a7e94;
        }
      }
      else {
        (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a])
                  (this,pInflictor,0);
      }
    }
  }
  bVar3 = *(byte *)&this->m_nVehicleFlags;
joined_r0x007a7e94:
  if (((bVar3 & 1) != 0) && (pCVar8 = FindPlayerPed(-1), pCVar8 == (CPlayerPed *)pInflictor)) {
    pCVar8 = FindPlayerPed(-1);
    CPlayerPed::SetWantedLevelNoDrop(pCVar8,1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7848` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7a7848` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7a7848` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a7848` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000aae, 8)` | Type cast without changing bit representation |
| 11 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000ab6, 8)` | Type cast without changing bit representation |
| 12 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000abe, 8)` | Type cast without changing bit representation |
| 13 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000ac6, 8)` | Type cast without changing bit representation |
| 14 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000ace, 8)` | Type cast without changing bit representation |
| 15 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000ad6, 8)` | Type cast without changing bit representation |
| 16 | `0x7a7848` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000ade, 8)` | Type cast without changing bit representation |
| 17 | `0x7a7868` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a787c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7a7888` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7a788c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a7754, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 21 | `0x7a788c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a788c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a788c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a788c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a788c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a7894` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x7a7894` | **CBRANCH** | `` | `(ram, 0x7a7eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a7898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7a7898` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a7898` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a7898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000700, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a78a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000ae6, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 33 | `0x7a78a0` | **CBRANCH** | `` | `(ram, 0x7a78f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a78a0` | **CAST** | `(unique, 0x10000ae6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 35 | `0x7a78b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7a78b0` | **CBRANCH** | `` | `(ram, 0x7a78d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7a78b0` | **COPY** | `(unique, 0x10000a5a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 38 | `0x7a78b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a78c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000ae7, 8), (unique, 0x100002d3, 8)` | Direct function call |
| 40 | `0x7a78c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7a78c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7a78c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7a78c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7a78c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7a78c0` | **COPY** | `(unique, 0x100002d3, 8)` | `(const, 0x842f5f, 8)` | Direct copy/assignment of a value |
| 46 | `0x7a78c0` | **CAST** | `(unique, 0x10000ae7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x7a78c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 48 | `0x7a78cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x7a78d0` | **CBRANCH** | `` | `(ram, 0x7a78d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7a78d0` | **COPY** | `(unique, 0x10000a5e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x7a78d0` | **COPY** | `(unique, 0x10000a62, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 52 | `0x7a78d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a2c0, 8)` | Direct function call |
| 53 | `0x7a78d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000a5a, 4), (unique, 0x10000a5e, 4), (unique, 0x10000a62...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7a78d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7a78d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a78d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7a78d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a78d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7a78d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7a78d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7a78d4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a78d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7a78d4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7a78e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 65 | `0x7a78ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x7a78f0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 67 | `0x7a78f0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002db, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7a78f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8)` | Load value from memory address |
| 69 | `0x7a78f0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0x862398, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a78f0` | **CAST** | `(unique, 0x10000aef, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 71 | `0x7a78f4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x7a78f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7a78f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7a78f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7a78f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7a78f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7a78f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a7900` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 79 | `0x7a7900` | **CBRANCH** | `` | `(ram, 0x7a79a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7a7908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 81 | `0x7a7908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7a7908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7a7908` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7a7908` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7a7908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7a790c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000af7, 8)` | Integer equality comparison (==) |
| 87 | `0x7a790c` | **CAST** | `(unique, 0x10000af7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x7a7910` | **CBRANCH** | `` | `(ram, 0x7a7928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7a791c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 90 | `0x7a791c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7a791c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7a791c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7a791c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a791c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7a7920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000aff, 8)` | Integer equality comparison (==) |
| 96 | `0x7a7920` | **CAST** | `(unique, 0x10000aff, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x7a7924` | **CBRANCH** | `` | `(ram, 0x7a79a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7a7928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x7a7928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7a7928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7a7928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7a7928` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7a7928` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7a7928` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a7928` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7a7928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000710, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7a792c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b07, 1), (const, 0xf8, 1)` | Bitwise AND |
| 108 | `0x7a792c` | **CAST** | `(unique, 0x10000b07, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 109 | `0x7a7930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 110 | `0x7a7934` | **CBRANCH** | `` | `(ram, 0x7a79a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7a794c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x7a795c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7a795c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a795c` | **PTRADD** | `(unique, 0x100006a3, 8)` | `(unique, 0x100002eb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7a795c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a3, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a7960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x7a7960` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7a7960` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000030b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7a7960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b3, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a7964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 121 | `0x7a7968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 122 | `0x7a796c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 123 | `0x7a796c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7a796c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7a796c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a796c` | **PTRADD** | `(unique, 0x100006c3, 8)` | `(unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7a796c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c3, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a7970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x7a7970` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7a7970` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7a7970` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a7970` | **PTRADD** | `(unique, 0x100006d3, 8)` | `(unique, 0x1000031b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7a7970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d3, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a7974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 135 | `0x7a7974` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7a7974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7a7974` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7a7974` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a7974` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a7994` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| 141 | `0x7a7998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x5, 4)` | Integer addition |
| 142 | `0x7a799c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 143 | `0x7a79a4` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4)` | Direct function call |
| 144 | `0x7a79a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a79a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a79a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7a79a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7a79a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7a79a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x7a79a8` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7a79a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7a79a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7a79a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7a79a8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7a79a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7a79ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x7a79ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a79b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b08, 1), (const, 0x7, 1)` | Bitwise AND |
| 159 | `0x7a79b0` | **CAST** | `(unique, 0x10000b08, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 160 | `0x7a79b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 161 | `0x7a79b8` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7a79bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x7a79bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7a79c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 165 | `0x7a79c4` | **CBRANCH** | `` | `(ram, 0x7a79cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7a79c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x7a79c8` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7a79d4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x7a79ec` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 170 | `0x7a79f0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 171 | `0x7a79f4` | **BRANCH** | `` | `(ram, 0x7a7a04, 1)` | Unconditional jump to target address |
| 172 | `0x7a79f8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 173 | `0x7a79fc` | **BRANCH** | `` | `(ram, 0x7a7a04, 1)` | Unconditional jump to target address |
| 174 | `0x7a7a00` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 175 | `0x7a7a04` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7a7a08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000b09, 8)` | Direct function call |
| 177 | `0x7a7a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a7a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7a7a08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7a7a08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7a7a08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7a7a08` | **CAST** | `(unique, 0x10000b09, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 183 | `0x7a7a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b11, 8)` | Load value from memory address |
| 184 | `0x7a7a0c` | **PTRADD** | `(unique, 0x100003c3, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7a7a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c3, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7a7a0c` | **CAST** | `(unique, 0x10000b11, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 187 | `0x7a7a14` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7a7a14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000287, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7a7a14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a32, 4), (unique, 0x10000a36, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7a7a14` | **BOOL_NEGATE** | `(unique, 0x10000287, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 191 | `0x7a7a14` | **COPY** | `(unique, 0x10000a32, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 192 | `0x7a7a14` | **COPY** | `(unique, 0x10000a36, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 193 | `0x7a7a18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 194 | `0x7a7a18` | **CBRANCH** | `` | `(ram, 0x7a7a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7a7a1c` | **INT_ADD** | `(unique, 0x10000b19, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Integer addition |
| 196 | `0x7a7a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7a7a1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b19, 8)` | Type cast without changing bit representation |
| 198 | `0x7a7a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 199 | `0x7a7a24` | **CBRANCH** | `` | `(ram, 0x7a7a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7a7a28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x7a7a28` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7a7a2c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 203 | `0x7a7a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b29, 8)` | Load value from memory address |
| 204 | `0x7a7a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7a7a30` | **CAST** | `(unique, 0x10000b29, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 206 | `0x7a7a3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 207 | `0x7a7a3c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7a7a3c` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7a7a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000720, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7a7a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 211 | `0x7a7a44` | **CBRANCH** | `` | `(ram, 0x7a7a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7a7a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x7a7a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7a7a4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x7a7a4c` | **CBRANCH** | `` | `(ram, 0x7a7a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7a7a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7a7a50` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7a7a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x7a7a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a7a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 221 | `0x7a7a5c` | **CBRANCH** | `` | `(ram, 0x7a7a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7a7a64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x7a7a64` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7a7a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b21, 8)` | Load value from memory address |
| 225 | `0x7a7a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7a7a68` | **CAST** | `(unique, 0x10000b21, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 227 | `0x7a7a6c` | **INT_SLESS** | `(unique, 0x100006e3, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 228 | `0x7a7a6c` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x100006e3, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7a7a6c` | **MULTIEQUAL** | `(unique, 0x100006e4, 4)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7a7a6c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7a7a70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 232 | `0x7a7a70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7a7a70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7a7a70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7a7a70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7a7a70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7a7a74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 238 | `0x7a7a7c` | **INT_LESS** | `(unique, 0x2200, 1)` | `(unique, 0x24300, 4), (unique, 0x100006e4, 4)` | Unsigned integer less-than (<) |
| 239 | `0x7a7a7c` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 240 | `0x7a7a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x7a7a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7a7a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 243 | `0x7a7a88` | **CBRANCH** | `` | `(ram, 0x7a7ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7a7a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x7a7a8c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7a7a8c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7a7a8c` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7a7a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000874, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7a7a90` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7a7a90` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7a7a90` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7a7a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000884, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a7a98` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x7a7a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a7aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x7a7aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7a7aa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a4a, 8), (unique, 0x10000a52, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7a7aa4` | **COPY** | `(unique, 0x10000a4a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 259 | `0x7a7aa4` | **COPY** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000b39, 8)` | Direct copy/assignment of a value |
| 260 | `0x7a7aa4` | **CAST** | `(unique, 0x10000b39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 261 | `0x7a7aa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000894, 8)` | Load value from memory address |
| 262 | `0x7a7aa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 263 | `0x7a7aa8` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a7aa8` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7a7aa8` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7a7aa8` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7a7aa8` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7a7aa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000758, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7a7aac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 270 | `0x7a7aac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 271 | `0x7a7aac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7a7aac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7a7ab0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8)` | Load value from memory address |
| 274 | `0x7a7ab0` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7a7ab0` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7a7ab0` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7a7ab0` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x100008a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7a7ab8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 279 | `0x7a7abc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 280 | `0x7a7ac0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x7a7ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7a7ac4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 283 | `0x7a7ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 284 | `0x7a7ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x7a7ad0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x7a7ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x7a7ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 288 | `0x7a7ad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x7a7ae0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 290 | `0x7a7ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7a7ae0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100001bb, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x7a7ae0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 293 | `0x7a7ae0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 294 | `0x7a7ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x7a7ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7a7aec` | **LOAD** | `(unique, 0x10000a1e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 297 | `0x7a7aec` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7a7af0` | **INT_AND** | `(unique, 0x10000260, 1)` | `(unique, 0x10000a1e, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 299 | `0x7a7af4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000260, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 300 | `0x7a7af4` | **CBRANCH** | `` | `(ram, 0x7a7b78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7a7af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x7a7af8` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7a7af8` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7a7af8` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7a7af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7a7afc` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7a7afc` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7a7afc` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7a7afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7a7b00` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 311 | `0x7a7b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7a7b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 313 | `0x7a7b10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x7a7b10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a3a, 8), (unique, 0x10000a42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7a7b10` | **COPY** | `(unique, 0x10000a3a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 316 | `0x7a7b10` | **COPY** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000b31, 8)` | Direct copy/assignment of a value |
| 317 | `0x7a7b10` | **CAST** | `(unique, 0x10000b31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 318 | `0x7a7b14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8)` | Load value from memory address |
| 319 | `0x7a7b14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 320 | `0x7a7b14` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7a7b14` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7a7b14` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7a7b14` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7a7b14` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7a7b14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000798, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7a7b18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 327 | `0x7a7b18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 328 | `0x7a7b18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7a7b18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7a7b1c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 331 | `0x7a7b1c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 332 | `0x7a7b1c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7a7b1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7a7b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000984, 8)` | Load value from memory address |
| 335 | `0x7a7b20` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7a7b20` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7a7b20` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7a7b20` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7a7b24` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 340 | `0x7a7b28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 341 | `0x7a7b2c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 342 | `0x7a7b30` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 343 | `0x7a7b34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 344 | `0x7a7b34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x7a7b38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x7a7b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7a7b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 348 | `0x7a7b3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x7a7b40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x7a7b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a7b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 352 | `0x7a7b48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x7a7b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 354 | `0x7a7b50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x7a7b54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 356 | `0x7a7b58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x7a7b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7a7b60` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 359 | `0x7a7b64` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 360 | `0x7a7b64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 361 | `0x7a7b64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7a7b64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 363 | `0x7a7b6c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 364 | `0x7a7b6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 365 | `0x7a7b6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a2a, 4), (unique, 0x10000a2e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7a7b6c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 367 | `0x7a7b6c` | **COPY** | `(unique, 0x10000a2a, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 368 | `0x7a7b6c` | **COPY** | `(unique, 0x10000a2e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 369 | `0x7a7b70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0xd, 4)` | Integer addition |
| 370 | `0x7a7b74` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 371 | `0x7a7b74` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7a7b74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7a7b74` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7a7b74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7a7b74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7a7b74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7a7b74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7a7b74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7a7b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 380 | `0x7a7b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7a7b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7a7b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7a7b78` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7a7b78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7a7b78` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7a7b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fb, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7a7b7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000024e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 388 | `0x7a7b7c` | **CBRANCH** | `` | `(ram, 0x7a7d28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7a7b7c` | **INT_RIGHT** | `(unique, 0x1000024d, 1)` | `(unique, 0x10000b41, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x7a7b7c` | **INT_AND** | `(unique, 0x1000024e, 1)` | `(unique, 0x1000024d, 1), (const, 0x1, 1)` | Bitwise AND |
| 391 | `0x7a7b7c` | **COPY** | `(unique, 0x10000a76, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 392 | `0x7a7b7c` | **CAST** | `(unique, 0x10000b41, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 393 | `0x7a7b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x7a7b80` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7a7b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a76, 8), (unique, 0x10000a7e, 8), (unique, 0x10000a86...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7a7b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7a7b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7a7b80` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7a7b80` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7a7b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7a7b84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 402 | `0x7a7b8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 403 | `0x7a7b8c` | **CBRANCH** | `` | `(ram, 0x7a7bc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 404 | `0x7a7b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x7a7b90` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7a7b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7a7b94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000b77, 1)` | Signed integer less-than (<) |
| 408 | `0x7a7b94` | **CBRANCH** | `` | `(ram, 0x7a7bc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x7a7b94` | **CAST** | `(unique, 0x10000b77, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 410 | `0x7a7b9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 411 | `0x7a7b9c` | **CBRANCH** | `` | `(ram, 0x7a7bbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x7a7ba8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 413 | `0x7a7ba8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 414 | `0x7a7bb4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8000000190000, 8)` | Bitwise AND |
| 415 | `0x7a7bb8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 416 | `0x7a7bb8` | **CBRANCH** | `` | `(ram, 0x7a7bc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7a7bc4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 418 | `0x7a7bc8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x7a7bc8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7a7bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7a7bd0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 422 | `0x7a7bd0` | **CBRANCH** | `` | `(ram, 0x7a7e90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x7a7bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 424 | `0x7a7bd4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x7a7bd4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7a7bd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7a7bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x694, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7a7bd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 429 | `0x7a7bd8` | **CBRANCH** | `` | `(ram, 0x7a7bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7a7bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7a7be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 432 | `0x7a7be4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7a7be4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7a7be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7a7be8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 436 | `0x7a7be8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7a7be8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7a7be8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7a7be8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7a7be8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7a7bec` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x7a7bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7a7bf0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7a7bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7a7bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7a7bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7a7bf0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7a7bf0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7a7bf4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 450 | `0x7a7bf4` | **CBRANCH** | `` | `(ram, 0x7a7de0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 451 | `0x7a7bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x7a7bf8` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7a7bf8` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7a7bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7a7bfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 456 | `0x7a7c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 457 | `0x7a7c00` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7a7c00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7a7c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7a7c04` | **INT_RIGHT** | `(unique, 0x10000251, 1)` | `(unique, 0x10000b78, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x7a7c04` | **CAST** | `(unique, 0x10000b78, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 462 | `0x7a7c0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000251, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 463 | `0x7a7c0c` | **CBRANCH** | `` | `(ram, 0x7a7ce8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 464 | `0x7a7c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000251, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 465 | `0x7a7c14` | **CBRANCH** | `` | `(ram, 0x7a7ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x7a7c18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 467 | `0x7a7c18` | **CBRANCH** | `` | `(ram, 0x7a7ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 468 | `0x7a7c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 469 | `0x7a7c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7a7c20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b79, 1), (const, 0x7, 1)` | Bitwise AND |
| 471 | `0x7a7c20` | **CAST** | `(unique, 0x10000b79, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 472 | `0x7a7c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 473 | `0x7a7c28` | **CBRANCH** | `` | `(ram, 0x7a7ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7a7c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x7a7c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7a7c30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 477 | `0x7a7c30` | **CBRANCH** | `` | `(ram, 0x7a7c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 478 | `0x7a7c44` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4000, 8), (regis...` | Direct function call |
| 479 | `0x7a7c44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7a7c44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7a7c44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7a7c44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7a7c44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7a7c58` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7a7c58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7a, 8)` | Type cast without changing bit representation |
| 486 | `0x7a7c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x7a7c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7a7c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x7a7c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7a7c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7a7c6c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 492 | `0x7a7c6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x23700, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7a7c6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7a7c6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7a7c6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7a7c6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7a7c74` | **CALL** | `` | `(ram, 0x3297a0, 8), (register, 0x8, 8)` | Direct function call |
| 498 | `0x7a7c74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7a7c74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7a7c74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7a7c74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7a7c74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7a7c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x7a7c78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 505 | `0x7a7c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7a7c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7a7c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7a7c78` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7a7c78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7a7c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7a7c7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 512 | `0x7a7c7c` | **CBRANCH** | `` | `(ram, 0x7a7ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 513 | `0x7a7c88` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 514 | `0x7a7c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7a7c90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 516 | `0x7a7c90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7a7c90` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7a7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7a7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7a7c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7a7c90` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7a7c90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7a7c90` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7a7c90` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7a7c90` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x100007d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7a7c90` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7a7c90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000098c, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x7a7c94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 529 | `0x7a7c94` | **CBRANCH** | `` | `(ram, 0x7a7cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x7a7ca8` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4000, 8), (regis...` | Direct function call |
| 531 | `0x7a7ca8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7a7ca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7a7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7a7ca8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7a7ca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7a7cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 537 | `0x7a7cb0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7a7cb0` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7a7cb0` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7a7cb0` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x100008fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7a7cb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000099c, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x7a7cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x7a7cbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x7a7cc0` | **PTRADD** | `(unique, 0x10000b82, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x7a7cc0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b82, 8)` | Type cast without changing bit representation |
| 546 | `0x7a7cc4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 547 | `0x7a7cc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a6e, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7a7cc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7a7cc4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7a7cc4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7a7cc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7a7cc4` | **COPY** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000b8a, 8)` | Direct copy/assignment of a value |
| 553 | `0x7a7cc4` | **CAST** | `(unique, 0x10000b8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 554 | `0x7a7ccc` | **CALL** | `` | `(ram, 0x3297a0, 8), (register, 0x8, 8)` | Direct function call |
| 555 | `0x7a7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7a7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7a7ccc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7a7ccc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7a7ccc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7a7cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x7a7cd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 562 | `0x7a7cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7a7cd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7a7cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7a7cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7a7cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7a7cd4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7a7cd4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7a7cd8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 570 | `0x7a7cdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 571 | `0x7a7ce4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x10000b92, 8)` | Signed integer less-than (<) |
| 572 | `0x7a7ce4` | **CBRANCH** | `` | `(ram, 0x7a7c90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 573 | `0x7a7ce4` | **CAST** | `(unique, 0x10000b92, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 574 | `0x7a7ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7a7ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7a7ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7a7ce8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7a7ce8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7a7cf0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 580 | `0x7a7cf4` | **CBRANCH** | `` | `(ram, 0x7a7e90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 581 | `0x7a7cf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x7a7cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7a7cfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 584 | `0x7a7d00` | **CBRANCH** | `` | `(ram, 0x7a7e90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 585 | `0x7a7d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x7a7d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7a7d08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 588 | `0x7a7d08` | **CBRANCH** | `` | `(ram, 0x7a7e90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 589 | `0x7a7d0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x7a7d14` | **CALL** | `` | `(ram, 0x320f40, 8), (unique, 0x10000b9a, 8), (const, 0xe1, 4)` | Direct function call |
| 591 | `0x7a7d14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7a7d14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7a7d14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7a7d14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7a7d14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7a7d14` | **CAST** | `(unique, 0x10000b9a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 597 | `0x7a7d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba2, 8), (register, 0x4008, 8)` | Store value to memory address |
| 598 | `0x7a7d18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7a7d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7a7d18` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x7a7d18` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7a7d18` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7a7d18` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100005db, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7a7d18` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x100007f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7a7d18` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000090c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7a7d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ac, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7a7d18` | **CAST** | `(unique, 0x10000ba2, 8)` | `(unique, 0x100005eb, 8)` | Type cast without changing bit representation |
| 608 | `0x7a7d1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 609 | `0x7a7d1c` | **CBRANCH** | `` | `(ram, 0x7a7e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 610 | `0x7a7d20` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x7a7d20` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7a7d20` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100005fb, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7a7d20` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7a7d20` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x1000091c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7a7d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009bc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7a7d24` | **BRANCH** | `` | `(ram, 0x7a7e18, 1)` | Unconditional jump to target address |
| 617 | `0x7a7d28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 618 | `0x7a7d28` | **CBRANCH** | `` | `(ram, 0x7a7b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 619 | `0x7a7d28` | **COPY** | `(unique, 0x10000a7e, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 620 | `0x7a7d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 621 | `0x7a7d30` | **CBRANCH** | `` | `(ram, 0x7a7b80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 622 | `0x7a7d30` | **COPY** | `(unique, 0x10000a86, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 623 | `0x7a7d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 624 | `0x7a7d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7a7d38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b42, 1), (const, 0x7, 1)` | Bitwise AND |
| 626 | `0x7a7d38` | **CAST** | `(unique, 0x10000b42, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 627 | `0x7a7d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 628 | `0x7a7d40` | **CBRANCH** | `` | `(ram, 0x7a7b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x7a7d40` | **COPY** | `(unique, 0x10000a8e, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 630 | `0x7a7d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10000b43, 8)` | Direct function call |
| 631 | `0x7a7d48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7a7d48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7a7d48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7a7d48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7a7d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7a7d48` | **CAST** | `(unique, 0x10000b43, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 637 | `0x7a7d4c` | **CBRANCH** | `` | `(ram, 0x7a7b80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 638 | `0x7a7d4c` | **COPY** | `(unique, 0x10000a96, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 639 | `0x7a7d54` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 640 | `0x7a7d54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 641 | `0x7a7d54` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7a7d54` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7a7d54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000810, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7a7d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 645 | `0x7a7d5c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7a7d5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x7a7d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000828, 8)` | Load value from memory address |
| 648 | `0x7a7d60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x7a7d60` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7a7d64` | **LOAD** | `(unique, 0x10000b4b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x7a7d64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x7a7d64` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000b4b, 8)` | Type cast without changing bit representation |
| 653 | `0x7a7d6c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 654 | `0x7a7d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b53, 8)` | Load value from memory address |
| 655 | `0x7a7d70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x7a7d70` | **CAST** | `(unique, 0x10000b53, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 657 | `0x7a7d74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000b5b, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 658 | `0x7a7d74` | **CAST** | `(unique, 0x10000b5b, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 659 | `0x7a7d7c` | **CBRANCH** | `` | `(ram, 0x7a7d98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 660 | `0x7a7d7c` | **COPY** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000b5f, 8)` | Direct copy/assignment of a value |
| 661 | `0x7a7d7c` | **CAST** | `(unique, 0x10000b5f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 662 | `0x7a7d80` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000a22, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 663 | `0x7a7d80` | **INT_RIGHT** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000b67, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x7a7d80` | **CAST** | `(unique, 0x10000b67, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 665 | `0x7a7d84` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000b6f, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 666 | `0x7a7d84` | **CAST** | `(unique, 0x10000b6f, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 667 | `0x7a7d88` | **CBRANCH** | `` | `(ram, 0x7a7d98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 668 | `0x7a7d90` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 669 | `0x7a7d94` | **CBRANCH** | `` | `(ram, 0x7a7b80, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 670 | `0x7a7d98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x7a7d98` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7a7d98` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7a7d98` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7a7d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000944, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7a7da0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 676 | `0x7a7da0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x7a7da0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 678 | `0x7a7da0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x7a7da0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000aa6, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7a7da0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7a7da0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7a7da0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7a7da0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7a7da4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 685 | `0x7a7da8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 686 | `0x7a7dac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 687 | `0x7a7db0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 688 | `0x7a7db4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 689 | `0x7a7db4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 690 | `0x7a7db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 691 | `0x7a7db8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x7a7dbc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 693 | `0x7a7dc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 694 | `0x7a7dc8` | **CBRANCH** | `` | `(ram, 0x7a7b80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 695 | `0x7a7dd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x7a7dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7a7dd8` | **CALLOTHER** | `(unique, 0x10000b73, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44898000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 698 | `0x7a7dd8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000b73, 4)` | Type cast without changing bit representation |
| 699 | `0x7a7ddc` | **BRANCH** | `` | `(ram, 0x7a7b80, 1)` | Unconditional jump to target address |
| 700 | `0x7a7de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 701 | `0x7a7de4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7a7de4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7a7de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7a7de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 705 | `0x7a7de8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7a7de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7a7de8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7a7de8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7a7de8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7a7dec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000baa, 8)` | Integer equality comparison (==) |
| 711 | `0x7a7dec` | **CAST** | `(unique, 0x10000baa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 712 | `0x7a7df0` | **CBRANCH** | `` | `(ram, 0x7a7e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x7a7dfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 714 | `0x7a7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100002c6, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7a7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100002ce, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7a7dfc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100002d2, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7a7dfc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7a7dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7a7e00` | **INT_AND** | `(unique, 0x10000261, 2)` | `(unique, 0x10000265, 2), (const, 0x7ff, 2)` | Bitwise AND |
| 720 | `0x7a7e04` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000261, 2), (const, 0x3e8, 2)` | Integer addition |
| 721 | `0x7a7e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 722 | `0x7a7e08` | **SUBPIECE** | `(unique, 0x10000265, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x7a7e08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7a7e08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7a7e08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7a7e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 727 | `0x7a7e0c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7a7e0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7a7e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7a7e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 731 | `0x7a7e10` | **CBRANCH** | `` | `(ram, 0x7a7e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 732 | `0x7a7e14` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7a7e14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bcc, 8)` | Type cast without changing bit representation |
| 734 | `0x7a7e18` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7a7e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7a7e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7a7e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7a7e18` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7a7e18` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7a7e1c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000bd4, 8)` | Direct function call |
| 741 | `0x7a7e1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7a7e1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7a7e1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7a7e1c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7a7e1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7a7e1c` | **CAST** | `(unique, 0x10000bd4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 747 | `0x7a7e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8)` | Load value from memory address |
| 748 | `0x7a7e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7a7e20` | **CAST** | `(unique, 0x10000bdc, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 750 | `0x7a7e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x7a7e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7a7e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 753 | `0x7a7e34` | **CBRANCH** | `` | `(ram, 0x7a7e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 754 | `0x7a7e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 755 | `0x7a7e3c` | **CBRANCH** | `` | `(ram, 0x7a7e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 756 | `0x7a7e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 757 | `0x7a7e40` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7a7e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7a7e44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000bb3, 1)` | Signed integer less-than (<) |
| 760 | `0x7a7e44` | **CBRANCH** | `` | `(ram, 0x7a7e60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 761 | `0x7a7e44` | **CAST** | `(unique, 0x10000bb3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 762 | `0x7a7e48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 763 | `0x7a7e4c` | **BRANCH** | `` | `(ram, 0x7a7e64, 1)` | Unconditional jump to target address |
| 764 | `0x7a7e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 765 | `0x7a7e50` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x7a7e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000683, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x7a7e54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000bb2, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 768 | `0x7a7e54` | **CBRANCH** | `` | `(ram, 0x7a7e60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 769 | `0x7a7e54` | **CAST** | `(unique, 0x10000bb2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 770 | `0x7a7e58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 771 | `0x7a7e5c` | **BRANCH** | `` | `(ram, 0x7a7e64, 1)` | Unconditional jump to target address |
| 772 | `0x7a7e60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 773 | `0x7a7e64` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7a7e6c` | **CALL** | `` | `(ram, 0x31ed10, 8), (register, 0x4000, 4), (unique, 0x10000bb4, 8), (...` | Direct function call |
| 775 | `0x7a7e6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7a7e6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7a7e6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7a7e6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7a7e6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7a7e6c` | **CAST** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 781 | `0x7a7e6c` | **CAST** | `(unique, 0x10000bbc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 782 | `0x7a7e70` | **INT_EQUAL** | `(unique, 0x100002c5, 1)` | `(register, 0x4010, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| 783 | `0x7a7e74` | **CBRANCH** | `` | `(ram, 0x7a7dfc, 1), (unique, 0x100002c5, 1)` | Conditional branch based on boolean condition |
| 784 | `0x7a7e74` | **MULTIEQUAL** | `(unique, 0x100002c6, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7a7e74` | **MULTIEQUAL** | `(unique, 0x100002ce, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7a7e74` | **MULTIEQUAL** | `(unique, 0x100002d2, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7a7e74` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7a7e74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7a7e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 790 | `0x7a7e78` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7a7e78` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7a7e78` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7a7e78` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x7a7e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 795 | `0x7a7e88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x7a7e8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 797 | `0x7a7e8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100002c6, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7a7e8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100002ce, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7a7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100002d2, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7a7e8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7a7e8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7a7e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8)` | Load value from memory address |
| 803 | `0x7a7e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7a7e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7a7e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7a7e90` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7a7e90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7a7e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7a7e90` | **CAST** | `(unique, 0x10000bc4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 810 | `0x7a7e94` | **INT_NOTEQUAL** | `(unique, 0x100006e8, 1)` | `(unique, 0x100006ff, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 811 | `0x7a7e94` | **CBRANCH** | `` | `(ram, 0x7a7eb8, 1), (unique, 0x100006e8, 1)` | Conditional branch based on boolean condition |
| 812 | `0x7a7e94` | **INT_AND** | `(unique, 0x100006ff, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 813 | `0x7a7e94` | **MULTIEQUAL** | `(unique, 0x100006e9, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7a7e94` | **MULTIEQUAL** | `(unique, 0x100006f1, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7a7e94` | **MULTIEQUAL** | `(unique, 0x100006f5, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7a7e94` | **MULTIEQUAL** | `(unique, 0x100006f6, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7a7e94` | **MULTIEQUAL** | `(unique, 0x100006fe, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7a7e94` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7a7e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 820 | `0x7a7e9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100006e9, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7a7e9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100006f1, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7a7e9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100006f5, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7a7e9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x100006f6, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7a7e9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100006fe, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7a7ea0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000be4, 8)` | Integer equality comparison (==) |
| 826 | `0x7a7ea0` | **CAST** | `(unique, 0x10000be4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 827 | `0x7a7ea4` | **CBRANCH** | `` | `(ram, 0x7a7eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 828 | `0x7a7eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 829 | `0x7a7eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7a7eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7a7eac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7a7eac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7a7eac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7a7eb4` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 835 | `0x7a7eb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7a7eb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7a7eb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7a7eb4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7a7eb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7a7eb8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (unique, 0x100006f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7a7eb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x100006fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7a7ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 843 | `0x7a7ed4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 844 | `0x7a7ed4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 845 | `0x7a7ed4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 846 | `0x7a7ed4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 847 | `0x7a7ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x23700, 8) | ? | — | 5574 | 6693 | 1119 |
| local_90 | (unique, 0x100002c6, 8) | ? | — | 5571 | 6276 | 705 |
| local_90 | (unique, 0x100006e9, 8) | ? | — | 5581 | 6520 | 939 |
| local_90 | (unique, 0x10000a6e, 8) | ? | — | 5577 | 6651 | 1074 |
| local_90 | (unique, 0x10000a76, 8) | ? | — | 5594 | 6652 | 1058 |
| local_90 | (unique, 0x10000a7e, 8) | ? | — | 5594 | 6653 | 1059 |
| local_90 | (unique, 0x10000a86, 8) | ? | — | 5594 | 6654 | 1060 |
| local_90 | (unique, 0x10000a8e, 8) | ? | — | 5594 | 6655 | 1061 |
| local_90 | (unique, 0x10000a96, 8) | ? | — | 5594 | 6656 | 1062 |
| local_90 | (unique, 0x10000aa6, 8) | ? | — | 5567 | 6658 | 1091 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5556 | 5556 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5556 | 5600 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5557 | 5600 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5558 | 5599 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5558 | 5600 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5559 | 5599 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5559 | 5598 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5560 | 5598 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5561 | 5598 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5561 | 5562 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5562 | 5597 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5563 | 5597 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5563 | 5595 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5564 | 5595 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5565 | 5595 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5566 | 6655 | 1089 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5568 | 5596 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5568 | 5596 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5569 | 5596 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5573 | 5573 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5574 | 5575 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5575 | 5589 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5585 | 5589 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5576 | 5586 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5576 | 5576 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5577 | 5578 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5578 | 5584 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5584 | 5586 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5579 | 5587 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5579 | 5588 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5566 | 6656 | 1090 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5567 | 5594 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5569 | 6276 | 707 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5572 | 5588 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5580 | 5588 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5580 | 6520 | 940 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5570 | 6276 | 706 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5571 | 5587 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5587 | 6520 | 933 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5581 | 5582 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5582 | 5583 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5583 | 5583 | 0 |
| local_88 | (unique, 0x48f00, 4) | ? | — | 1087 | 5639 | 4552 |
| local_88 | (unique, 0x100002ce, 4) | ? | — | 5616 | 6277 | 661 |
| local_88 | (unique, 0x100006f1, 4) | ? | — | 5626 | 6521 | 895 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5601 | 5601 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5601 | 5645 | 44 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5602 | 5645 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5603 | 5644 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5603 | 5645 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5604 | 5644 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5604 | 5643 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5605 | 5643 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5606 | 5643 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5606 | 5607 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5607 | 5642 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5608 | 5642 | 34 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5608 | 5640 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5609 | 5640 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5610 | 5640 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5611 | 5640 | 29 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5613 | 5641 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5613 | 5641 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5614 | 5641 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5618 | 5619 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5619 | 5620 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5620 | 5634 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5630 | 5634 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5621 | 5631 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5621 | 5622 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5622 | 5623 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5623 | 5629 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5629 | 5631 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5624 | 5632 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5624 | 5633 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5611 | 5639 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5612 | 5639 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5614 | 6277 | 663 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5617 | 5633 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5625 | 5633 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5625 | 6521 | 896 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5615 | 6277 | 662 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5616 | 5632 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5632 | 6521 | 889 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5626 | 5627 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5627 | 5628 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5628 | 5628 | 0 |
| local_34 | (unique, 0x100002d2, 1) | ? | — | 5886 | 6278 | 392 |
| local_34 | (unique, 0x100006f5, 1) | ? | — | 5896 | 6522 | 626 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 55 | 5871 | 5816 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5871 | 5915 | 44 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5872 | 5915 | 43 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5873 | 5914 | 41 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5873 | 5915 | 42 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5874 | 5914 | 40 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5874 | 5913 | 39 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5875 | 5913 | 38 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5876 | 5913 | 37 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5876 | 5877 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5877 | 5912 | 35 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5878 | 5912 | 34 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5878 | 5910 | 32 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5879 | 5910 | 31 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5880 | 5910 | 30 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1036 | 5910 | 4874 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5883 | 5911 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5883 | 5911 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5884 | 5911 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5888 | 5889 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5889 | 5890 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5890 | 5904 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5900 | 5904 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5891 | 5901 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5891 | 5892 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5892 | 5893 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5893 | 5899 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5899 | 5901 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5894 | 5902 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5894 | 5903 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5881 | 5909 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5882 | 5909 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5884 | 6278 | 394 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5887 | 5903 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5895 | 5903 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5895 | 6522 | 627 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5885 | 6278 | 393 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5886 | 5902 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5902 | 6522 | 620 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5896 | 5897 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5897 | 5898 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 5898 | 5898 | 0 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 1151 | 1668 | 517 |
| WeaponUsed | (register, 0x4010, 4) | ? | — | 49 | 2177 | 2128 |
| pInflictor | (register, 0x4008, 8) | ? | — | 57 | 6708 | 6651 |
| Pos | (VARIABLE, 0x10, 12) | ? | — | 1669 | 1672 | 3 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1444 | 1454 | 10 |
| damage | (register, 0x5000, 4) | ? | — | 107 | 6649 | 6542 |
| damage | (register, 0x5100, 4) | ? | — | 571 | 5343 | 4772 |
| damage | (register, 0x5100, 4) | ? | — | 508 | 5343 | 4835 |
| damage | (register, 0x5100, 4) | ? | — | 196 | 5342 | 5146 |
| damage | (register, 0x5100, 4) | ? | — | 173 | 5341 | 5168 |
| damage | (register, 0x5100, 4) | ? | — | 5342 | 6689 | 1347 |
| damage | (register, 0x5100, 4) | ? | — | 508 | 5343 | 4835 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1157 | 1172 | 15 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1157 | 1672 | 515 |
| fVar22 | (register, 0x5120, 4) | ? | — | 571 | 5482 | 4911 |
| fVar22 | (register, 0x5120, 4) | ? | — | 514 | 5452 | 4938 |
| fVar22 | (register, 0x5120, 4) | ? | — | 553 | 5452 | 4899 |
| fVar19 | (unique, 0x10000a5a, 4) | ? | — | 5338 | 6647 | 1309 |
| fVar19 | (unique, 0x10000a5e, 4) | ? | — | 5338 | 6648 | 1310 |
| fVar19 | (unique, 0x10000a62, 4) | ? | — | 5338 | 6649 | 1311 |
| fVar19 | (register, 0x5000, 4) | ? | — | 264 | 276 | 12 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1490 | 1515 | 25 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1167 | 1174 | 7 |
| fVar19 | (register, 0x5100, 4) | ? | — | 173 | 5338 | 5165 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1152 | 1162 | 10 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1152 | 1671 | 519 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 731 | 3294 | 2563 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 727 | 6626 | 5899 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 677 | 3294 | 2617 |
| fVar18 | (register, 0x5000, 4) | ? | — | 135 | 5349 | 5214 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1459 | 1472 | 13 |
| pp_Var15 | (register, 0x4048, 8) | ? | — | 5554 | 6687 | 1133 |
| lVar16 | (register, 0x4050, 8) | ? | — | 727 | 744 | 17 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1375 | 6455 | 5080 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1246 | 6437 | 5191 |
| p_Var14 | (register, 0x4048, 8) | ? | — | 1364 | 3164 | 1800 |
| p_Var14 | (register, 0x4048, 8) | ? | — | 1495 | 3164 | 1669 |
| p_Var14 | (register, 0x4048, 8) | ? | — | 1335 | 3164 | 1829 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1543 | 5442 | 3899 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 432 | 6518 | 6086 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 1543 | 2099 | 556 |
| uVar11 | (unique, 0x100001bb, 4) | ? | — | 1360 | 5442 | 4082 |
| uVar11 | (unique, 0x100006e4, 4) | ? | — | 1228 | 6518 | 5290 |
| uVar11 | (unique, 0x10000a2a, 4) | ? | — | 2099 | 6639 | 4540 |
| uVar11 | (unique, 0x10000a2e, 4) | ? | — | 2099 | 6640 | 4541 |
| uVar11 | (unique, 0x10000a32, 4) | ? | — | 2104 | 6641 | 4537 |
| uVar11 | (unique, 0x10000a36, 4) | ? | — | 2104 | 6642 | 4538 |
| uVar11 | (register, 0x4040, 4) | ? | — | 3052 | 5442 | 2390 |
| uVar11 | (register, 0x4050, 4) | ? | — | 3177 | 5442 | 2265 |
| uVar11 | (register, 0x40b0, 4) | ? | — | 5393 | 6518 | 1125 |
| uVar12 | (register, 0x4040, 8) | ? | — | 255 | 6515 | 6260 |
| uVar12 | (register, 0x4040, 8) | ? | — | 3095 | 6696 | 3601 |
| uVar12 | (register, 0x4040, 8) | ? | — | 3095 | 3097 | 2 |
| uVar12 | (register, 0x4040, 8) | ? | — | 724 | 3095 | 2371 |
| uVar12 | (register, 0x4040, 8) | ? | — | 671 | 3097 | 2426 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 2859 | 6629 | 3770 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 2859 | 6705 | 3846 |
| ppAddress | (register, 0x4008, 8) | ? | — | 2859 | 6706 | 3847 |
| uVar10 | (register, 0x4010, 8) | ? | — | 1364 | 2915 | 1551 |
| uVar10 | (register, 0x4010, 8) | ? | — | 1383 | 2915 | 1532 |
| uVar10 | (register, 0x4010, 8) | ? | — | 1256 | 2915 | 1659 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 200 | 205 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 908 | 913 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 877 | 882 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 891 | 894 | 3 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 215 | 220 | 5 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2101 | 6640 | 4539 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1216 | 1217 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2101 | 5420 | 3319 |
| uVar7 | (register, 0x4050, 4) | ? | — | 2101 | 3178 | 1077 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 5387 | 6642 | 1255 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 5386 | 5387 | 1 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 5387 | 5390 | 3 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 5387 | 5389 | 2 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 5387 | 5388 | 1 |
| CrimeType | (register, 0x4000, 4) | ? | — | 1008 | 5526 | 4518 |
| CrimeType | (register, 0x4000, 4) | ? | — | 5525 | 5526 | 1 |
| CrimeType | (register, 0x4000, 4) | ? | — | 5526 | 5528 | 2 |
| CrimeType | (register, 0x4000, 4) | ? | — | 5526 | 5527 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 399 | 6213 | 5814 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1057 | 1062 | 5 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1589 | 6525 | 4936 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1585 | 6525 | 4940 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 436 | 6525 | 6089 |
| iVar6 | (register, 0x4000, 4) | ? | — | 101 | 117 | 16 |
| iVar6 | (register, 0x4000, 4) | ? | — | 286 | 305 | 19 |
| iVar6 | (register, 0x4000, 4) | ? | — | 932 | 5550 | 4618 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 5546 | 6527 | 981 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 896 | 6527 | 5631 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 818 | 6527 | 5709 |
| bVar3 | (unique, 0x10000251, 1) | ? | — | 596 | 5538 | 4942 |
| BVar4 | (register, 0x4000, 1) | ? | — | 57 | 60 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2106 | 6447 | 4341 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2108 | 6432 | 4324 |
| pCVar1 | (unique, 0x10000a3a, 8) | ? | — | 2106 | 6643 | 4537 |
| pCVar1 | (unique, 0x10000a42, 8) | ? | — | 2106 | 6644 | 4538 |
| pCVar1 | (unique, 0x10000a4a, 8) | ? | — | 2108 | 6645 | 4537 |
| pCVar1 | (unique, 0x10000a52, 8) | ? | — | 2108 | 6646 | 4538 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 574 | 6691 | 6117 |
| this | (register, 0x4000, 8) | ? | — | 57 | 6702 | 6645 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponUsed | eWeaponType | 1 |
| pInflictor | CEntity * | 1 |
| Pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| damage | float | 7 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x100002c6, 8) | 0x7a7e74 | INDIRECT@0x7a7e8c, INDIRECT@0x7a7dfc |
| local_90 | (unique, 0x100006e9, 8) | 0x7a7e94 | INDIRECT@0x7a7e9c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a78d4 | INDIRECT@0x7a78d4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a78f8 | INDIRECT@0x7a7908, MULTIEQUAL@0x7a79a8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7928 | INDIRECT@0x7a7974, MULTIEQUAL@0x7a79a8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a79a8 | INDIRECT@0x7a7a08, MULTIEQUAL@0x7a7b78, MULTIEQUAL@0x7a7b78, MULTIEQUAL@0x7a7b78 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7b78 | COPY@0x7a7b7c, COPY@0x7a7d28, COPY@0x7a7d30, COPY@0x7a7d40, INDIRECT@0x7a7d48 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7b80 | INDIRECT@0x7a7be8, MULTIEQUAL@0x7a7bf0, MULTIEQUAL@0x7a7e90 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7bf0 | INDIRECT@0x7a7c44, MULTIEQUAL@0x7a7c78, MULTIEQUAL@0x7a7ce8, MULTIEQUAL@0x7a7ce8, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7c78 | MULTIEQUAL@0x7a7c90, MULTIEQUAL@0x7a7ce8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7c90 | INDIRECT@0x7a7ca8, MULTIEQUAL@0x7a7cd4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7cd4 | MULTIEQUAL@0x7a7c90, MULTIEQUAL@0x7a7ce8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7ce8 | INDIRECT@0x7a7d14, MULTIEQUAL@0x7a7e90, MULTIEQUAL@0x7a7e90, MULTIEQUAL@0x7a7e90 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7e18 | INDIRECT@0x7a7e1c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7a7e90 | MULTIEQUAL@0x7a7e94 |
| local_88 | (unique, 0x100002ce, 4) | 0x7a7e74 | INDIRECT@0x7a7e8c, INDIRECT@0x7a7dfc |
| local_88 | (unique, 0x100006f1, 4) | 0x7a7e94 | INDIRECT@0x7a7e9c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a78d4 | INDIRECT@0x7a78d4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a78f8 | INDIRECT@0x7a7908, MULTIEQUAL@0x7a79a8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7928 | INDIRECT@0x7a7974, MULTIEQUAL@0x7a79a8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a79a8 | INDIRECT@0x7a7a08, MULTIEQUAL@0x7a7b78, MULTIEQUAL@0x7a7b78, MULTIEQUAL@0x7a7b78 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7b78 | INDIRECT@0x7a7d48, MULTIEQUAL@0x7a7b80, MULTIEQUAL@0x7a7b80, MULTIEQUAL@0x7a7b80, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7b80 | INDIRECT@0x7a7be8, MULTIEQUAL@0x7a7bf0, MULTIEQUAL@0x7a7e90 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7bf0 | INDIRECT@0x7a7c44, MULTIEQUAL@0x7a7c78, MULTIEQUAL@0x7a7ce8, MULTIEQUAL@0x7a7ce8, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7c78 | MULTIEQUAL@0x7a7c90, MULTIEQUAL@0x7a7ce8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7c90 | INDIRECT@0x7a7ca8, MULTIEQUAL@0x7a7cd4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7cd4 | MULTIEQUAL@0x7a7c90, MULTIEQUAL@0x7a7ce8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7ce8 | INDIRECT@0x7a7d14, MULTIEQUAL@0x7a7e90, MULTIEQUAL@0x7a7e90, MULTIEQUAL@0x7a7e90 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7e18 | INDIRECT@0x7a7e1c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7a7e90 | MULTIEQUAL@0x7a7e94 |
| local_34 | (unique, 0x100002d2, 1) | 0x7a7e74 | INDIRECT@0x7a7e8c, INDIRECT@0x7a7dfc |
| local_34 | (unique, 0x100006f5, 1) | 0x7a7e94 | INDIRECT@0x7a7e9c |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a78d4 | INDIRECT@0x7a78d4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a78f8 | INDIRECT@0x7a7908, MULTIEQUAL@0x7a79a8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7928 | INDIRECT@0x7a7974, MULTIEQUAL@0x7a79a8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a79a8 | INDIRECT@0x7a7a08, MULTIEQUAL@0x7a7b78, MULTIEQUAL@0x7a7b78, MULTIEQUAL@0x7a7b78 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7b78 | INT_NOTEQUAL@0x7a7d30, INDIRECT@0x7a7d48, MULTIEQUAL@0x7a7b80, MULTIEQUAL@0x7a7b80, MUL... |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7b80 | INDIRECT@0x7a7be8, MULTIEQUAL@0x7a7bf0, MULTIEQUAL@0x7a7e90 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7bf0 | INDIRECT@0x7a7c44, MULTIEQUAL@0x7a7c78, MULTIEQUAL@0x7a7ce8, MULTIEQUAL@0x7a7ce8, MULTI... |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7c78 | MULTIEQUAL@0x7a7c90, MULTIEQUAL@0x7a7ce8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7c90 | INDIRECT@0x7a7ca8, MULTIEQUAL@0x7a7cd4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7cd4 | MULTIEQUAL@0x7a7c90, MULTIEQUAL@0x7a7ce8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7ce8 | INDIRECT@0x7a7d14, MULTIEQUAL@0x7a7e90, MULTIEQUAL@0x7a7e90, MULTIEQUAL@0x7a7e90 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7e18 | INDIRECT@0x7a7e1c |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7a7e90 | MULTIEQUAL@0x7a7e94 |
| damage | (register, 0x5100, 4) | 0x7a7bc8 | FLOAT_LESS@0x7a7bf4, FLOAT_SUB@0x7a7bfc |
| damage | (register, 0x5100, 4) | 0x7a7b80 | FLOAT_MULT@0x7a7bc4, MULTIEQUAL@0x7a7bc8, MULTIEQUAL@0x7a7bc8, MULTIEQUAL@0x7a7bc8 |
| damage | (register, 0x5100, 4) | 0x7a78f8 | FLOAT_LESS@0x7a7900, MULTIEQUAL@0x7a7b80, MULTIEQUAL@0x7a7b80, MULTIEQUAL@0x7a7b80, MUL... |
| fVar22 | (register, 0x5120, 4) | 0x7a7bf0 | FLOAT_LESS@0x7a7bf4, FLOAT_SUB@0x7a7bfc, FLOAT_LESSEQUAL@0x7a7cf0 |
| fVar19 | (register, 0x5100, 4) | 0x7a78d4 | FLOAT_MULT@0x7a78f4 |
| lVar17 | (register, 0x40b0, 8) | 0x7a7c90 | PTRADD@0x7a7c90, PTRADD@0x7a7cb0, INT_ADD@0x7a7cd8, INT_ADD@0x7a7cdc |
| p_Var14 | (register, 0x4048, 8) | 0x7a7b74 | CALLIND@0x7a7b74 |
| uVar11 | (unique, 0x3b200, 4) | 0x7a7a14 | INT_NOTEQUAL@0x7a7a64, INT_NOTEQUAL@0x7a7a50, INT_NOTEQUAL@0x7a7a28, MULTIEQUAL@0x7a7a6c |
| uVar11 | (unique, 0x3b200, 4) | 0x7a7b6c | INT_ADD@0x7a7b70 |
| uVar11 | (unique, 0x100001bb, 4) | 0x7a7b74 | INT_ZEXT@0x7a7ae0 |
| uVar11 | (unique, 0x100006e4, 4) | 0x7a7a6c | INT_LESS@0x7a7a7c |
| uVar12 | (register, 0x4040, 8) | 0x7a7cd4 | MULTIEQUAL@0x7a7c90, CAST@0x7a7ce4 |
| uVar12 | (register, 0x4040, 8) | 0x7a7c90 | MULTIEQUAL@0x7a7cd4 |
| ppAddress | (register, 0x4008, 8) | 0x7a7e18 | CAST@0x7a7e1c |
| uVar10 | (register, 0x4010, 8) | 0x7a7b74 | CALLIND@0x7a7b74 |
| uVar7 | (unique, 0x3b200, 4) | 0x7a7b64 | COPY@0x7a7b6c |
| uVar7 | (register, 0x40b0, 4) | 0x7a7a04 | COPY@0x7a7a14 |
| CrimeType | (register, 0x4000, 4) | 0x7a7e64 | CALL@0x7a7e6c |
| iVar6 | (unique, 0x48f00, 4) | 0x7a7a6c | INT_SLESS@0x7a7a6c |
| bVar3 | (unique, 0x4a100, 1) | 0x7a7e94 | INT_AND@0x7a7e94 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a7b10 | PTRSUB@0x7a7b14, PTRSUB@0x7a7b14 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a7aa4 | PTRSUB@0x7a7aa8, PTRSUB@0x7a7aa8 |

### SSA Def-Use Graph

Nodes: 241 | Edges: 741

## Decompiler AST

Nodes: 1799 | Edges: 1798

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a7848 | — |
| block_1 | BlockNode | B1 | 0x7a7eb8 | — |
| block_2 | BlockNode | B2 | 0x7a7898 | — |
| block_3 | BlockNode | B3 | 0x7a78a4 | — |
| block_4 | BlockNode | B4 | 0x7a78b4 | — |
| block_5 | BlockNode | B5 | 0x7a78d0 | — |
| block_6 | BlockNode | B6 | 0x7a78d4 | — |
| block_7 | BlockNode | B7 | 0x7a78f8 | — |
| block_8 | BlockNode | B8 | 0x7a7904 | — |
| block_9 | BlockNode | B9 | 0x7a7914 | — |
| block_10 | BlockNode | B10 | 0x7a7928 | — |
| block_11 | BlockNode | B11 | 0x7a7938 | — |
| block_12 | BlockNode | B12 | 0x7a79a8 | — |
| block_13 | BlockNode | B13 | 0x7a79ac | — |
| block_14 | BlockNode | B14 | 0x7a79bc | — |
| block_15 | BlockNode | B15 | 0x7a79c8 | — |
| block_16 | BlockNode | B16 | 0x7a79cc | — |
| block_17 | BlockNode | B17 | 0x7a79f8 | — |
| block_18 | BlockNode | B18 | 0x7a7a00 | — |
| block_19 | BlockNode | B19 | 0x7a79f0 | — |
| block_20 | BlockNode | B20 | 0x7a7a04 | — |
| block_21 | BlockNode | B21 | 0x7a7a14 | — |
| block_22 | BlockNode | B22 | 0x7a7a14 | — |
| block_23 | BlockNode | B23 | 0x7a7a1c | — |
| block_24 | BlockNode | B24 | 0x7a7a3c | — |
| block_25 | BlockNode | B25 | 0x7a7a48 | — |
| block_26 | BlockNode | B26 | 0x7a7a64 | — |
| block_27 | BlockNode | B27 | 0x7a7a50 | — |
| block_28 | BlockNode | B28 | 0x7a7a54 | — |
| block_29 | BlockNode | B29 | 0x7a7a68 | — |
| block_30 | BlockNode | B30 | 0x7a7a28 | — |
| block_31 | BlockNode | B31 | 0x7a7a2c | — |
| block_32 | BlockNode | B32 | 0x7a7a6c | — |
| block_33 | BlockNode | B33 | 0x7a7a70 | — |
| block_34 | BlockNode | B34 | 0x7a7a80 | — |
| block_35 | BlockNode | B35 | 0x7a7ae8 | — |
| block_36 | BlockNode | B36 | 0x7a7af8 | — |
| block_37 | BlockNode | B37 | 0x7a7b10 | — |
| block_38 | BlockNode | B38 | 0x7a7b10 | — |
| block_39 | BlockNode | B39 | 0x7a7b64 | — |
| block_40 | BlockNode | B40 | 0x7a7b64 | — |
| block_41 | BlockNode | B41 | 0x7a7b6c | — |
| block_42 | BlockNode | B42 | 0x7a7b6c | — |
| block_43 | BlockNode | B43 | 0x7a7a8c | — |
| block_44 | BlockNode | B44 | 0x7a7aa4 | — |
| block_45 | BlockNode | B45 | 0x7a7aa4 | — |
| block_46 | BlockNode | B46 | 0x7a7ae0 | — |
| block_47 | BlockNode | B47 | 0x7a7b74 | — |
| block_48 | BlockNode | B48 | 0x7a7b78 | — |
| block_49 | BlockNode | B49 | 0x7a7d28 | — |
| block_50 | BlockNode | B50 | 0x7a7d2c | — |
| block_51 | BlockNode | B51 | 0x7a7d34 | — |
| block_52 | BlockNode | B52 | 0x7a7d44 | — |
| block_53 | BlockNode | B53 | 0x7a7d50 | — |
| block_54 | BlockNode | B54 | 0x7a7d80 | — |
| block_55 | BlockNode | B55 | 0x7a7d8c | — |
| block_56 | BlockNode | B56 | 0x7a7d98 | — |
| block_57 | BlockNode | B57 | 0x7a7dcc | — |
| block_58 | BlockNode | B58 | 0x7a7b80 | — |
| block_59 | BlockNode | B59 | 0x7a7b90 | — |
| block_60 | BlockNode | B60 | 0x7a7b98 | — |
| block_61 | BlockNode | B61 | 0x7a7ba0 | — |
| block_62 | BlockNode | B62 | 0x7a7bbc | — |
| block_63 | BlockNode | B63 | 0x7a7bc8 | — |
| block_64 | BlockNode | B64 | 0x7a7bd4 | — |
| block_65 | BlockNode | B65 | 0x7a7bdc | — |
| block_66 | BlockNode | B66 | 0x7a7bf0 | — |
| block_67 | BlockNode | B67 | 0x7a7bf8 | — |
| block_68 | BlockNode | B68 | 0x7a7c10 | — |
| block_69 | BlockNode | B69 | 0x7a7c18 | — |
| block_70 | BlockNode | B70 | 0x7a7c1c | — |
| block_71 | BlockNode | B71 | 0x7a7c2c | — |
| block_72 | BlockNode | B72 | 0x7a7c34 | — |
| block_73 | BlockNode | B73 | 0x7a7c78 | — |
| block_74 | BlockNode | B74 | 0x7a7c80 | — |
| block_75 | BlockNode | B75 | 0x7a7c90 | — |
| block_76 | BlockNode | B76 | 0x7a7c98 | — |
| block_77 | BlockNode | B77 | 0x7a7cd4 | — |
| block_78 | BlockNode | B78 | 0x7a7ce8 | — |
| block_79 | BlockNode | B79 | 0x7a7cf8 | — |
| block_80 | BlockNode | B80 | 0x7a7d04 | — |
| block_81 | BlockNode | B81 | 0x7a7d0c | — |
| block_82 | BlockNode | B82 | 0x7a7d20 | — |
| block_83 | BlockNode | B83 | 0x7a7de0 | — |
| block_84 | BlockNode | B84 | 0x7a7e2c | — |
| block_85 | BlockNode | B85 | 0x7a7e50 | — |
| block_86 | BlockNode | B86 | 0x7a7e58 | — |
| block_87 | BlockNode | B87 | 0x7a7e38 | — |
| block_88 | BlockNode | B88 | 0x7a7e40 | — |
| block_89 | BlockNode | B89 | 0x7a7e60 | — |
| block_90 | BlockNode | B90 | 0x7a7e48 | — |
| block_91 | BlockNode | B91 | 0x7a7e64 | — |
| block_92 | BlockNode | B92 | 0x7a7e74 | — |
| block_93 | BlockNode | B93 | 0x7a7e78 | — |
| block_94 | BlockNode | B94 | 0x7a7dfc | — |
| block_95 | BlockNode | B95 | 0x7a7e90 | — |
| block_96 | BlockNode | B96 | 0x7a7e14 | — |
| block_97 | BlockNode | B97 | 0x7a7e18 | — |
| block_98 | BlockNode | B98 | 0x7a7e94 | — |
| block_99 | BlockNode | B99 | 0x7a7e98 | — |
| block_100 | BlockNode | B100 | 0x7a7ea8 | — |
| block_101 | BlockNode | B101 | 0x7a7eb8 | — |
| stmt_0 | StmtNode | assignment | 0x7a7848 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a7848 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a7848 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a7848 | 3 |
| expr_7 | ExprNode | (unique, 0x10000aae, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a7848 | 4 |
| expr_9 | ExprNode | (unique, 0x10000ab6, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a7848 | 5 |
| expr_11 | ExprNode | (unique, 0x10000abe, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a7848 | 6 |
| expr_13 | ExprNode | (unique, 0x10000ac6, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a7848 | 7 |
| expr_15 | ExprNode | (unique, 0x10000ace, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a7848 | 8 |
| expr_17 | ExprNode | (unique, 0x10000ad6, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a7848 | 9 |
| expr_19 | ExprNode | (unique, 0x10000ade, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a7848 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x10000aae, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a7848 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x10000ab6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a7848 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (unique, 0x10000abe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a7848 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (unique, 0x10000ac6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a7848 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (unique, 0x10000ace, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a7848 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (unique, 0x10000ad6, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a7848 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (unique, 0x10000ade, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a7868 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a787c | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a7888 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7a788c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x7a7754, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7a788c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a788c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a788c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a788c | 24 |
| expr_49 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a788c | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a7894 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7a7894 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a7eb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7a7898 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a7898 | 29 |
| expr_59 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a7898 | 30 |
| expr_61 | ExprNode | (unique, 0x10000700, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a7898 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000700, 8), (const, 0x5a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a78a0 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000ae6, 1), (const, 0x8, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x7a78a0 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a78f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a78a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000ae6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a78b0 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7a78b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x7a78d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a78b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000a5a, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a78b8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7a78c0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000ae7, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x7a78c0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a78c0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a78c0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a78c0 | 43 |
| expr_87 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a78c0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a78c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002d3, 8) (const, 0x842f5f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a78c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000ae7, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a78c8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a78cc | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7a78d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x7a78d4, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a78d0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000a5e, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a78d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000a62, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x7a78d4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x32a2c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a78d4 | 53 |
| expr_107 | ExprNode | (register, 0x5100, 4) (unique, 0x10000a5a, 4), (unique, 0x10000a5e, 4), (uniq... | — | — |
| stmt_108 | StmtNode | assignment | 0x7a78d4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a78d4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7a78d4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a78d4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a78d4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a78d4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x7a78d4 | 60 |
| expr_121 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a78d4 | 61 |
| expr_123 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a78d4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a78d4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a78e8 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a78ec | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a78f0 | 66 |
| expr_133 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a78f0 | 67 |
| expr_135 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100002db, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_136 | StmtNode | load | 0x7a78f0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000aef, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a78f0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002db, 8) (const, 0x0, 8), (const, 0x862398, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a78f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000aef, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a78f4 | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a78f8 | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a78f8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7a78f8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x7a78f8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x7a78f8 | 76 |
| expr_153 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a78f8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a7900 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (const, 0x41200000, 4), (register, 0x5100, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7a7900 | 79 |
| expr_159 | ExprNode | None (ram, 0x7a79a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | call | 0x7a7908 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a7908 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a7908 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a7908 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xc8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a7908 | 84 |
| expr_169 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a7908 | 85 |
| expr_171 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a790c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000af7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a790c | 87 |
| expr_175 | ExprNode | (unique, 0x10000af7, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7a7910 | 88 |
| expr_177 | ExprNode | None (ram, 0x7a7928, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x7a791c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_180 | StmtNode | assignment | 0x7a791c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a791c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a791c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xd7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a791c | 93 |
| expr_187 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xd7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a791c | 94 |
| expr_189 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a7920 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000aff, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a7920 | 96 |
| expr_193 | ExprNode | (unique, 0x10000aff, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7a7924 | 97 |
| expr_195 | ExprNode | None (ram, 0x7a79a8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7a7928 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a7928 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x7a7928 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x7a7928 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x7a7928 | 102 |
| expr_205 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a7928 | 103 |
| expr_207 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a7928 | 104 |
| expr_209 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a7928 | 105 |
| expr_211 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a7928 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000710, 8), (const, 0x5a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a792c | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b07, 1), (const, 0xf8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a792c | 108 |
| expr_217 | ExprNode | (unique, 0x10000b07, 1) (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a7930 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x7a7934 | 110 |
| expr_221 | ExprNode | None (ram, 0x7a79a8, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a794c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_224 | StmtNode | load | 0x7a795c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a795c | 113 |
| expr_227 | ExprNode | (unique, 0x100002eb, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a795c | 114 |
| expr_229 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x100002eb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x7a795c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a3, 8), (const, 0x17c, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7a7960 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a7960 | 117 |
| expr_235 | ExprNode | (unique, 0x1000030b, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a7960 | 118 |
| expr_237 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x1000030b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x7a7960 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b3, 8), (const, 0x184, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a7964 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a7968 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_244 | StmtNode | store | 0x7a796c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a796c | 123 |
| expr_247 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x11a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a796c | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a796c | 125 |
| expr_251 | ExprNode | (unique, 0x100002fb, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a796c | 126 |
| expr_253 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100002fb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x7a796c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c3, 8), (const, 0x17c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x7a7970 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a7970 | 129 |
| expr_259 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x11c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a7970 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a7970 | 131 |
| expr_263 | ExprNode | (unique, 0x1000031b, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a7970 | 132 |
| expr_265 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x1000031b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x7a7970 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d3, 8), (const, 0x184, 8) | — | — |
| stmt_268 | StmtNode | call | 0x7a7974 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a7974 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x11e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a7974 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a7974 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x11e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a7974 | 138 |
| expr_277 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x11e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a7974 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a7994 | 140 |
| expr_281 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a7998 | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a799c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7a79a4 | 143 |
| expr_287 | ExprNode | None (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a79a4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x141, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a79a4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x141, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a79a4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x141, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a79a4 | 147 |
| expr_295 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x141, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a79a4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x141, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a79a8 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x7a79a8 | 150 |
| expr_301 | ExprNode | None (ram, 0x7a7b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a79a8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x7a79a8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x7a79a8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x7a79a8 | 154 |
| expr_309 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x7a79a8 | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_312 | StmtNode | load | 0x7a79ac | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a79ac | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a79b0 | 158 |
| expr_317 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b08, 1), (const, 0x7, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a79b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000b08, 1) (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a79b4 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x7a79b8 | 161 |
| expr_323 | ExprNode | None (ram, 0x7a7b78, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | load | 0x7a79bc | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a79bc | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a79c0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7a79c4 | 165 |
| expr_331 | ExprNode | None (ram, 0x7a79cc, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a79c8 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x7a79c8 | 167 |
| expr_335 | ExprNode | None (ram, 0x7a7b78, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a79d4 | 168 |
| expr_337 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7a79ec | 169 |
| expr_339 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a79f0 | 170 |
| expr_341 | ExprNode | (register, 0x40b0, 4) (const, 0x5, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7a79f4 | 171 |
| expr_343 | ExprNode | None (ram, 0x7a7a04, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a79f8 | 172 |
| expr_345 | ExprNode | (register, 0x40b0, 4) (const, 0xa, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7a79fc | 173 |
| expr_347 | ExprNode | None (ram, 0x7a7a04, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a7a00 | 174 |
| expr_349 | ExprNode | (register, 0x40b0, 4) (const, 0x40, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a7a04 | 175 |
| expr_351 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_352 | StmtNode | call | 0x7a7a08 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x10000b09, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a7a08 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x18f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a7a08 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a7a08 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x18f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a7a08 | 180 |
| expr_361 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x18f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a7a08 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a7a08 | 182 |
| expr_365 | ExprNode | (unique, 0x10000b09, 8) (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7a7a0c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000b11, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a7a0c | 184 |
| expr_369 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4008, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_370 | StmtNode | assignment | 0x7a7a0c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c3, 8), (const, 0x48, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a7a0c | 186 |
| expr_373 | ExprNode | (unique, 0x10000b11, 8) (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a7a14 | 187 |
| expr_375 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x7a7a14 | 188 |
| expr_377 | ExprNode | None (const, 0x2, 1), (unique, 0x10000287, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a7a14 | 189 |
| expr_379 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000a32, 4), (unique, 0x10000a36, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a7a14 | 190 |
| expr_381 | ExprNode | (unique, 0x10000287, 1) (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a7a14 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a32, 4) (unique, 0x3b200, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a7a14 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a36, 4) (register, 0x40b0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a7a18 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x7a7a18 | 194 |
| expr_389 | ExprNode | None (ram, 0x7a7a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a7a1c | 195 |
| expr_391 | ExprNode | (unique, 0x10000b19, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7a7a1c | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a7a1c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b19, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a7a20 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a7848 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7a7848 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7a7848 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7a7848 | (unique, 0x10000aae, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000aae, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x7a7848 | (unique, 0x10000ab6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000ab6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x7a7848 | (unique, 0x10000abe, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000abe, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x7a7848 | (unique, 0x10000ac6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000ac6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 7 | 0x7a7848 | (unique, 0x10000ace, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000ace, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 8 | 0x7a7848 | (unique, 0x10000ad6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000ad6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 9 | 0x7a7848 | (unique, 0x10000ade, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000ade, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 10 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000aae, 8)) | (register, 0x8, 8) | (unique, 0x10000aae, 8) | inferred |
| 11 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000ab6, 8)) | (register, 0x8, 8) | (unique, 0x10000ab6, 8) | inferred |
| 12 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000abe, 8)) | (register, 0x8, 8) | (unique, 0x10000abe, 8) | inferred |
| 13 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000ac6, 8)) | (register, 0x8, 8) | (unique, 0x10000ac6, 8) | inferred |
| 14 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000ace, 8)) | (register, 0x8, 8) | (unique, 0x10000ace, 8) | inferred |
| 15 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000ad6, 8)) | (register, 0x8, 8) | (unique, 0x10000ad6, 8) | inferred |
| 16 | 0x7a7848 | (register, 0x8, 8) = cast((unique, 0x10000ade, 8)) | (register, 0x8, 8) | (unique, 0x10000ade, 8) | inferred |
| 17 | 0x7a7868 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 18 | 0x7a787c | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x7a7888 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7a788c | (register, 0x4000, 1) = (ram, 0x7a7754, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x7a7754, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 21 | 0x7a788c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x39, 4) | inferred |
| 22 | 0x7a788c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x39, 4) | inferred |
| 23 | 0x7a788c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x39, 4) | inferred |
| 24 | 0x7a788c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x39, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x39, 4) | inferred |
| 25 | 0x7a788c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39, 4) | inferred |
| 26 | 0x7a7894 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x7a7894 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7eb8, 1) |  | (ram, 0x7a7eb8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7a7898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7a7898 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a7898 | (unique, 0x10000700, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a7898 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000700, 8), (const, 0x5a, 8) | inferred |
| 32 | 0x7a78a0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000ae6, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000ae6, 1), (const, 0x8, 1) | inferred |
| 33 | 0x7a78a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a78f8, 1) |  | (ram, 0x7a78f8, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x7a78a0 | (unique, 0x10000ae6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ae6, 1) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x7a78b0 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a78b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a78d4, 1) |  | (ram, 0x7a78d4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x7a78b0 | (unique, 0x10000a5a, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a5a, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x7a78b8 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7a78c0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000ae7, 8), (unique, 0x100002d3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000ae7, 8), (unique, 0x100002d3, 8) | inferred |
| 40 | 0x7a78c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | inferred |
| 41 | 0x7a78c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x65, 4) | inferred |
| 42 | 0x7a78c0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x65, 4) | inferred |
| 43 | 0x7a78c0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x65, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x65, 4) | inferred |
| 44 | 0x7a78c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x65, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x65, 4) | inferred |
| 45 | 0x7a78c0 | (unique, 0x100002d3, 8) = copy((const, 0x842f5f, 8)) | (unique, 0x100002d3, 8) | (const, 0x842f5f, 8) | inferred |
| 46 | 0x7a78c0 | (unique, 0x10000ae7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x7a78c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 48 | 0x7a78cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7a78d0 | if ((register, 0x108, 1)) goto (ram, 0x7a78d4, 1) |  | (ram, 0x7a78d4, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7a78d0 | (unique, 0x10000a5e, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a5e, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x7a78d0 | (unique, 0x10000a62, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a62, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x7a78d4 | (register, 0x5000, 4) = (ram, 0x32a2c0, 8)() | (register, 0x5000, 4) | (ram, 0x32a2c0, 8) | inferred |
| 53 | 0x7a78d4 | (register, 0x5100, 4) = phi((unique, 0x10000a5a, 4), (unique, 0x10000a5e, 4), (unique, 0x10000a62, 4)) | (register, 0x5100, 4) | (unique, 0x10000a5a, 4), (unique, 0x10000a5e, 4), (unique, 0x10000a... | inferred |
| 54 | 0x7a78d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | inferred |
| 55 | 0x7a78d4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 56 | 0x7a78d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | inferred |
| 57 | 0x7a78d4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 58 | 0x7a78d4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x87, 4) | inferred |
| 59 | 0x7a78d4 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 60 | 0x7a78d4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x87, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x87, 4) | inferred |
| 61 | 0x7a78d4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 62 | 0x7a78d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x87, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x87, 4) | inferred |
| 63 | 0x7a78d4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 64 | 0x7a78e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 65 | 0x7a78ec | (register, 0x4040, 8) = int_zext((register, 0x100, 1)) | (register, 0x4040, 8) | (register, 0x100, 1) | inferred |
| 66 | 0x7a78f0 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7a78f0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100002db, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100002db, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 68 | 0x7a78f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000aef, 8) | exact |
| 69 | 0x7a78f0 | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0x862398, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0x862398, 8) | inferred |
| 70 | 0x7a78f0 | (unique, 0x10000aef, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000aef, 8) | (unique, 0x1a5600, 8) | inferred |
| 71 | 0x7a78f4 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x7a78f8 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 73 | 0x7a78f8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 74 | 0x7a78f8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 75 | 0x7a78f8 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 76 | 0x7a78f8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 77 | 0x7a78f8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 78 | 0x7a7900 | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5100, 4) | inferred |
| 79 | 0x7a7900 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a79a8, 1) |  | (ram, 0x7a79a8, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x7a7908 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 81 | 0x7a7908 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc8, 4) | inferred |
| 82 | 0x7a7908 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | inferred |
| 83 | 0x7a7908 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xc8, 4) | inferred |
| 84 | 0x7a7908 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc8, 4) | inferred |
| 85 | 0x7a7908 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc8, 4) | inferred |
| 86 | 0x7a790c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000af7, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000af7, 8) | inferred |
| 87 | 0x7a790c | (unique, 0x10000af7, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000af7, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x7a7910 | if ((register, 0x108, 1)) goto (ram, 0x7a7928, 1) |  | (ram, 0x7a7928, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7a791c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 90 | 0x7a791c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd7, 4) | inferred |
| 91 | 0x7a791c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | inferred |
| 92 | 0x7a791c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xd7, 4) | inferred |
| 93 | 0x7a791c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xd7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xd7, 4) | inferred |
| 94 | 0x7a791c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd7, 4) | inferred |
| 95 | 0x7a7920 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000aff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000aff, 8) | inferred |
| 96 | 0x7a7920 | (unique, 0x10000aff, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000aff, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x7a7924 | if ((register, 0x108, 1)) goto (ram, 0x7a79a8, 1) |  | (ram, 0x7a79a8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7a7928 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x7a7928 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 100 | 0x7a7928 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 101 | 0x7a7928 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 102 | 0x7a7928 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 103 | 0x7a7928 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 104 | 0x7a7928 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7a7928 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7a7928 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000710, 8), (const, 0x5a, 8) | inferred |
| 107 | 0x7a792c | (unique, 0x24300, 1) = int_and((unique, 0x10000b07, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b07, 1), (const, 0xf8, 1) | inferred |
| 108 | 0x7a792c | (unique, 0x10000b07, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b07, 1) | (unique, 0x4a100, 1) | inferred |
| 109 | 0x7a7930 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 110 | 0x7a7934 | if ((register, 0x108, 1)) goto (ram, 0x7a79a8, 1) |  | (ram, 0x7a79a8, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7a794c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 112 | 0x7a795c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7a795c | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 114 | 0x7a795c | (unique, 0x100006a3, 8) = ptradd((unique, 0x100002eb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100002eb, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 115 | 0x7a795c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a3, 8), (const, 0x17c, 8) | inferred |
| 116 | 0x7a7960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x7a7960 | (unique, 0x1000030b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000030b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 118 | 0x7a7960 | (unique, 0x100006b3, 8) = ptradd((unique, 0x1000030b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000030b, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 119 | 0x7a7960 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b3, 8), (const, 0x184, 8) | inferred |
| 120 | 0x7a7964 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 121 | 0x7a7968 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 122 | 0x7a796c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 123 | 0x7a796c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x11a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x11a, 4) | inferred |
| 124 | 0x7a796c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11a, 4) | inferred |
| 125 | 0x7a796c | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 126 | 0x7a796c | (unique, 0x100006c3, 8) = ptradd((unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 127 | 0x7a796c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c3, 8), (const, 0x17c, 8) | inferred |
| 128 | 0x7a7970 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x7a7970 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x11c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x11c, 4) | inferred |
| 130 | 0x7a7970 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11c, 4) | inferred |
| 131 | 0x7a7970 | (unique, 0x1000031b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000031b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 132 | 0x7a7970 | (unique, 0x100006d3, 8) = ptradd((unique, 0x1000031b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100006d3, 8) | (unique, 0x1000031b, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 133 | 0x7a7970 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d3, 8), (const, 0x184, 8) | inferred |
| 134 | 0x7a7974 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 135 | 0x7a7974 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11e, 4) | inferred |
| 136 | 0x7a7974 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11e, 4) | inferred |
| 137 | 0x7a7974 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x11e, 4) | inferred |
| 138 | 0x7a7974 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x11e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x11e, 4) | inferred |
| 139 | 0x7a7974 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 140 | 0x7a7994 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 141 | 0x7a7998 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x5, 4) | exact |
| 142 | 0x7a799c | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 143 | 0x7a79a4 | (ram, 0x324570, 8)((const, 0x7d, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | inferred |
| 144 | 0x7a79a4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x141, 4) | inferred |
| 145 | 0x7a79a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x141, 4) | inferred |
| 146 | 0x7a79a4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x141, 4) | inferred |
| 147 | 0x7a79a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x141, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x141, 4) | inferred |
| 148 | 0x7a79a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x141, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x141, 4) | inferred |
| 149 | 0x7a79a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7a79a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x7a79a8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 152 | 0x7a79a8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 153 | 0x7a79a8 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 154 | 0x7a79a8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 155 | 0x7a79a8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 156 | 0x7a79ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x7a79ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 158 | 0x7a79b0 | (unique, 0x24300, 1) = int_and((unique, 0x10000b08, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b08, 1), (const, 0x7, 1) | inferred |
| 159 | 0x7a79b0 | (unique, 0x10000b08, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b08, 1) | (unique, 0x4a100, 1) | inferred |
| 160 | 0x7a79b4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 161 | 0x7a79b8 | if ((register, 0x108, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (register, 0x108, 1) | inferred |
| 162 | 0x7a79bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x7a79bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 164 | 0x7a79c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 165 | 0x7a79c4 | if ((register, 0x108, 1)) goto (ram, 0x7a79cc, 1) |  | (ram, 0x7a79cc, 1), (register, 0x108, 1) | inferred |
| 166 | 0x7a79c8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x7a79c8 | if ((unique, 0x31300, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x7a79d4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x7a79ec | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 170 | 0x7a79f0 | (register, 0x40b0, 4) = copy((const, 0x5, 4)) | (register, 0x40b0, 4) | (const, 0x5, 4) | inferred |
| 171 | 0x7a79f4 | branch((ram, 0x7a7a04, 1)) |  | (ram, 0x7a7a04, 1) | inferred |
| 172 | 0x7a79f8 | (register, 0x40b0, 4) = copy((const, 0xa, 4)) | (register, 0x40b0, 4) | (const, 0xa, 4) | inferred |
| 173 | 0x7a79fc | branch((ram, 0x7a7a04, 1)) |  | (ram, 0x7a7a04, 1) | inferred |
| 174 | 0x7a7a00 | (register, 0x40b0, 4) = copy((const, 0x40, 4)) | (register, 0x40b0, 4) | (const, 0x40, 4) | inferred |
| 175 | 0x7a7a04 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 176 | 0x7a7a08 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x10000b09, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x10000b09, 8) | inferred |
| 177 | 0x7a7a08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18f, 4) | inferred |
| 178 | 0x7a7a08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18f, 4) | inferred |
| 179 | 0x7a7a08 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x18f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x18f, 4) | inferred |
| 180 | 0x7a7a08 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18f, 4) | inferred |
| 181 | 0x7a7a08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18f, 4) | inferred |
| 182 | 0x7a7a08 | (unique, 0x10000b09, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b09, 8) | (register, 0x4008, 8) | inferred |
| 183 | 0x7a7a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b11, 8) | exact |
| 184 | 0x7a7a0c | (unique, 0x100003c3, 8) = ptradd((register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100003c3, 8) | (register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 185 | 0x7a7a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c3, 8), (const, 0x48, 8) | inferred |
| 186 | 0x7a7a0c | (unique, 0x10000b11, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000b11, 8) | (unique, 0xc200, 8) | inferred |
| 187 | 0x7a7a14 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x7a7a14 | if ((unique, 0x10000287, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000287, 1) | inferred |
| 189 | 0x7a7a14 | (unique, 0x3b200, 4) = phi((unique, 0x10000a32, 4), (unique, 0x10000a36, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a32, 4), (unique, 0x10000a36, 4) | inferred |
| 190 | 0x7a7a14 | (unique, 0x10000287, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000287, 1) | (register, 0x4000, 1) | inferred |
| 191 | 0x7a7a14 | (unique, 0x10000a32, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000a32, 4) | (unique, 0x3b200, 4) | inferred |
| 192 | 0x7a7a14 | (unique, 0x10000a36, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000a36, 4) | (register, 0x40b0, 4) | inferred |
| 193 | 0x7a7a18 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7a7a18 | if ((unique, 0x31600, 1)) goto (ram, 0x7a7a3c, 1) |  | (ram, 0x7a7a3c, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x7a7a1c | (unique, 0x10000b19, 8) = (register, 0x4040, 8) + (const, 0x738, 8) | (unique, 0x10000b19, 8) | (register, 0x4040, 8), (const, 0x738, 8) | exact |
| 196 | 0x7a7a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7a7a1c | (unique, 0xc000, 8) = cast((unique, 0x10000b19, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b19, 8) | inferred |
| 198 | 0x7a7a20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 199 | 0x7a7a24 | if ((register, 0x108, 1)) goto (ram, 0x7a7a3c, 1) |  | (ram, 0x7a7a3c, 1), (register, 0x108, 1) | inferred |
| 200 | 0x7a7a28 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 201 | 0x7a7a28 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x7a7a2c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 203 | 0x7a7a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b29, 8) | exact |
| 204 | 0x7a7a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 205 | 0x7a7a30 | (unique, 0x10000b29, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b29, 8) | (unique, 0xc000, 8) | inferred |
| 206 | 0x7a7a3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 207 | 0x7a7a3c | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7a7a3c | (unique, 0x10000720, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7a7a3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000720, 8), (const, 0x32, 8) | inferred |
| 210 | 0x7a7a40 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x20b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x20b, 2) | inferred |
| 211 | 0x7a7a44 | if ((register, 0x108, 1)) goto (ram, 0x7a7a64, 1) |  | (ram, 0x7a7a64, 1), (register, 0x108, 1) | inferred |
| 212 | 0x7a7a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x7a7a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 214 | 0x7a7a4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7a7a4c | if ((unique, 0x31600, 1)) goto (ram, 0x7a7a64, 1) |  | (ram, 0x7a7a64, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x7a7a50 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 217 | 0x7a7a50 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x7a7a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x7a7a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 220 | 0x7a7a58 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 221 | 0x7a7a5c | if ((register, 0x108, 1)) goto (ram, 0x7a7a68, 1) |  | (ram, 0x7a7a68, 1), (register, 0x108, 1) | inferred |
| 222 | 0x7a7a64 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 223 | 0x7a7a64 | if ((unique, 0x31500, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x7a7a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b21, 8) | exact |
| 225 | 0x7a7a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 226 | 0x7a7a68 | (unique, 0x10000b21, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b21, 8) | (unique, 0xc000, 8) | inferred |
| 227 | 0x7a7a6c | (unique, 0x100006e3, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x100006e3, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 228 | 0x7a7a6c | if ((unique, 0x100006e3, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x100006e3, 1) | inferred |
| 229 | 0x7a7a6c | (unique, 0x100006e4, 4) = phi((unique, 0x3b200, 4), (register, 0x40b0, 4)) | (unique, 0x100006e4, 4) | (unique, 0x3b200, 4), (register, 0x40b0, 4) | inferred |
| 230 | 0x7a7a6c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 231 | 0x7a7a70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 232 | 0x7a7a70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4c0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4c0, 4) | inferred |
| 233 | 0x7a7a70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4c0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4c0, 4) | inferred |
| 234 | 0x7a7a70 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x4c0, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x4c0, 4) | inferred |
| 235 | 0x7a7a70 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4c0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4c0, 4) | inferred |
| 236 | 0x7a7a70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c0, 4) | inferred |
| 237 | 0x7a7a74 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 238 | 0x7a7a7c | (unique, 0x2200, 1) = int_less((unique, 0x24300, 4), (unique, 0x100006e4, 4)) | (unique, 0x2200, 1) | (unique, 0x24300, 4), (unique, 0x100006e4, 4) | inferred |
| 239 | 0x7a7a7c | if ((unique, 0x2200, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x2200, 1) | inferred |
| 240 | 0x7a7a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x7a7a80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 242 | 0x7a7a84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 243 | 0x7a7a88 | if ((register, 0x108, 1)) goto (ram, 0x7a7ae8, 1) |  | (ram, 0x7a7ae8, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7a7a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x7a7a8c | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7a7a8c | (unique, 0x10000730, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7a7a8c | (unique, 0x10000874, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x0, 8)) | (unique, 0x10000874, 8) | (unique, 0x10000730, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7a7a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000874, 8), (const, 0x18, 8) | inferred |
| 249 | 0x7a7a90 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7a7a90 | (unique, 0x10000740, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7a7a90 | (unique, 0x10000884, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x0, 8)) | (unique, 0x10000884, 8) | (unique, 0x10000740, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7a7a90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000884, 8), (const, 0x8, 8) | inferred |
| 253 | 0x7a7a98 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x7a7a9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 255 | 0x7a7aa0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7a7aa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 257 | 0x7a7aa4 | (unique, 0x3b500, 8) = phi((unique, 0x10000a4a, 8), (unique, 0x10000a52, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a4a, 8), (unique, 0x10000a52, 8) | inferred |
| 258 | 0x7a7aa4 | (unique, 0x10000a4a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x7a7aa4 | (unique, 0x10000a52, 8) = copy((unique, 0x10000b39, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000b39, 8) | inferred |
| 260 | 0x7a7aa4 | (unique, 0x10000b39, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b39, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x7a7aa8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000894, 8) | exact |
| 262 | 0x7a7aa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 263 | 0x7a7aa8 | (unique, 0x10000433, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7a7aa8 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7a7aa8 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7a7aa8 | (unique, 0x10000758, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7a7aa8 | (unique, 0x10000894, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000894, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7a7aa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000758, 8), (const, 0x4, 8) | inferred |
| 269 | 0x7a7aac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 270 | 0x7a7aac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 271 | 0x7a7aac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 272 | 0x7a7aac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 273 | 0x7a7ab0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000096c, 8) | exact |
| 274 | 0x7a7ab0 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7a7ab0 | (unique, 0x10000768, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7a7ab0 | (unique, 0x100008a4, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x0, 8)) | (unique, 0x100008a4, 8) | (unique, 0x10000768, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7a7ab0 | (unique, 0x1000096c, 8) = ptrsub((unique, 0x100008a4, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (unique, 0x100008a4, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7a7ab8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x7a7abc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 280 | 0x7a7ac0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x7a7ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 282 | 0x7a7ac4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 283 | 0x7a7ac8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 284 | 0x7a7ac8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x7a7ad0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x7a7ad0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8) | inferred |
| 287 | 0x7a7ad4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 288 | 0x7a7ad4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x7a7ae0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 290 | 0x7a7ae0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 291 | 0x7a7ae0 | (register, 0x4008, 8) = int_zext((unique, 0x100001bb, 4)) | (register, 0x4008, 8) | (unique, 0x100001bb, 4) | inferred |
| 292 | 0x7a7ae0 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 293 | 0x7a7ae0 | (register, 0x4050, 4) = copy((const, 0xd, 4)) | (register, 0x4050, 4) | (const, 0xd, 4) | inferred |
| 294 | 0x7a7ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x7a7ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 296 | 0x7a7aec | (unique, 0x10000a1e, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a1e, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 297 | 0x7a7aec | (unique, 0x10000473, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000473, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 298 | 0x7a7af0 | (unique, 0x10000260, 1) = int_and((unique, 0x10000a1e, 4), (const, 0xf000000, 4)) | (unique, 0x10000260, 1) | (unique, 0x10000a1e, 4), (const, 0xf000000, 4) | inferred |
| 299 | 0x7a7af4 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000260, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000260, 1), (const, 0x0, 4) | inferred |
| 300 | 0x7a7af4 | if ((unique, 0x31300, 1)) goto (ram, 0x7a7b78, 1) |  | (ram, 0x7a7b78, 1), (unique, 0x31300, 1) | inferred |
| 301 | 0x7a7af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x7a7af8 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7a7af8 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7a7af8 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x100008ac, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7a7af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ac, 8), (const, 0x18, 8) | inferred |
| 306 | 0x7a7afc | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7a7afc | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7a7afc | (unique, 0x100008bc, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x100008bc, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7a7afc | (unique, 0x23700, 8) = ptrsub((unique, 0x100008bc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008bc, 8), (const, 0x8, 8) | inferred |
| 310 | 0x7a7b00 | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 311 | 0x7a7b08 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 312 | 0x7a7b0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7a7b10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 314 | 0x7a7b10 | (unique, 0x3b500, 8) = phi((unique, 0x10000a3a, 8), (unique, 0x10000a42, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a3a, 8), (unique, 0x10000a42, 8) | inferred |
| 315 | 0x7a7b10 | (unique, 0x10000a3a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a3a, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x7a7b10 | (unique, 0x10000a42, 8) = copy((unique, 0x10000b31, 8)) | (unique, 0x10000a42, 8) | (unique, 0x10000b31, 8) | inferred |
| 317 | 0x7a7b10 | (unique, 0x10000b31, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b31, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x7a7b14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008cc, 8) | exact |
| 319 | 0x7a7b14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 320 | 0x7a7b14 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7a7b14 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7a7b14 | (unique, 0x10000790, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7a7b14 | (unique, 0x10000798, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 324 | 0x7a7b14 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7a7b14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000798, 8), (const, 0x4, 8) | inferred |
| 326 | 0x7a7b18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 327 | 0x7a7b18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 328 | 0x7a7b18 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 329 | 0x7a7b18 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 330 | 0x7a7b1c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 331 | 0x7a7b1c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 332 | 0x7a7b1c | (unique, 0x100004d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7a7b1c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 334 | 0x7a7b20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000984, 8) | exact |
| 335 | 0x7a7b20 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7a7b20 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7a7b20 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7a7b20 | (unique, 0x10000984, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x100008dc, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7a7b24 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 340 | 0x7a7b28 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x7a7b2c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 342 | 0x7a7b30 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 343 | 0x7a7b34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x7a7b34 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x7a7b38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x7a7b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 347 | 0x7a7b3c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 348 | 0x7a7b3c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x7a7b40 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x7a7b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 351 | 0x7a7b48 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 352 | 0x7a7b48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x7a7b50 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 354 | 0x7a7b50 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x7a7b54 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 356 | 0x7a7b58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x7a7b58 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8) | inferred |
| 358 | 0x7a7b60 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 359 | 0x7a7b64 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 360 | 0x7a7b64 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 361 | 0x7a7b64 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 362 | 0x7a7b64 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 363 | 0x7a7b6c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 364 | 0x7a7b6c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 365 | 0x7a7b6c | (unique, 0x3b200, 4) = phi((unique, 0x10000a2a, 4), (unique, 0x10000a2e, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a2a, 4), (unique, 0x10000a2e, 4) | inferred |
| 366 | 0x7a7b6c | (register, 0x4058, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4058, 4) | (unique, 0x5a00, 1) | inferred |
| 367 | 0x7a7b6c | (unique, 0x10000a2a, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000a2a, 4) | (register, 0x4058, 4) | inferred |
| 368 | 0x7a7b6c | (unique, 0x10000a2e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000a2e, 4) | (unique, 0x3b200, 4) | inferred |
| 369 | 0x7a7b70 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0xd, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0xd, 4) | exact |
| 370 | 0x7a7b74 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 371 | 0x7a7b74 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 372 | 0x7a7b74 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 373 | 0x7a7b74 | (unique, 0x100001bb, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4040, 4)) | (unique, 0x100001bb, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 374 | 0x7a7b74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x554, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x554, 4) | inferred |
| 375 | 0x7a7b74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x554, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x554, 4) | inferred |
| 376 | 0x7a7b74 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x554, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x554, 4) | inferred |
| 377 | 0x7a7b74 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x554, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x554, 4) | inferred |
| 378 | 0x7a7b74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x554, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x554, 4) | inferred |
| 379 | 0x7a7b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 380 | 0x7a7b78 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 381 | 0x7a7b78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 382 | 0x7a7b78 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 383 | 0x7a7b78 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 384 | 0x7a7b78 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 385 | 0x7a7b78 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 386 | 0x7a7b78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fb, 8), (const, 0x6, 8) | inferred |
| 387 | 0x7a7b7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000024e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000024e, 1), (const, 0x0, 1) | inferred |
| 388 | 0x7a7b7c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a7d28, 1) |  | (ram, 0x7a7d28, 1), (unique, 0x30c00, 1) | inferred |
| 389 | 0x7a7b7c | (unique, 0x1000024d, 1) = int_right((unique, 0x10000b41, 1), (const, 0x6, 4)) | (unique, 0x1000024d, 1) | (unique, 0x10000b41, 1), (const, 0x6, 4) | inferred |
| 390 | 0x7a7b7c | (unique, 0x1000024e, 1) = int_and((unique, 0x1000024d, 1), (const, 0x1, 1)) | (unique, 0x1000024e, 1) | (unique, 0x1000024d, 1), (const, 0x1, 1) | inferred |
| 391 | 0x7a7b7c | (unique, 0x10000a76, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000a76, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 392 | 0x7a7b7c | (unique, 0x10000b41, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b41, 1) | (unique, 0x4a100, 1) | inferred |
| 393 | 0x7a7b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x7a7b80 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 395 | 0x7a7b80 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000a76, 8), (unique, 0x10000a7e, 8), (unique, 0x10000a86, 8), (unique, 0x10000a8e, 8), (unique, 0x10000a96, 8), (unique, 0x10000aa6, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000a76, 8), (unique, 0x10000a7e, 8), (unique, 0x10000a... | inferred |
| 396 | 0x7a7b80 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 397 | 0x7a7b80 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 398 | 0x7a7b80 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 399 | 0x7a7b80 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 400 | 0x7a7b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 401 | 0x7a7b84 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 402 | 0x7a7b8c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 403 | 0x7a7b8c | if ((unique, 0x1d00, 1)) goto (ram, 0x7a7bc8, 1) |  | (ram, 0x7a7bc8, 1), (unique, 0x1d00, 1) | inferred |
| 404 | 0x7a7b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x7a7b90 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 406 | 0x7a7b90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | inferred |
| 407 | 0x7a7b94 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000b77, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000b77, 1) | inferred |
| 408 | 0x7a7b94 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a7bc8, 1) |  | (ram, 0x7a7bc8, 1), (unique, 0x30c00, 1) | inferred |
| 409 | 0x7a7b94 | (unique, 0x10000b77, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b77, 1) | (unique, 0x4a100, 1) | inferred |
| 410 | 0x7a7b9c | (unique, 0x1d00, 1) = int_less((const, 0x33, 4), (register, 0x4010, 4)) | (unique, 0x1d00, 1) | (const, 0x33, 4), (register, 0x4010, 4) | inferred |
| 411 | 0x7a7b9c | if ((unique, 0x1d00, 1)) goto (ram, 0x7a7bbc, 1) |  | (ram, 0x7a7bbc, 1), (unique, 0x1d00, 1) | inferred |
| 412 | 0x7a7ba8 | (unique, 0x4f500, 8) = int_and((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 413 | 0x7a7ba8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 414 | 0x7a7bb4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8000000190000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8000000190000, 8) | inferred |
| 415 | 0x7a7bb8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7a7bb8 | if ((unique, 0x31400, 1)) goto (ram, 0x7a7bc8, 1) |  | (ram, 0x7a7bc8, 1), (unique, 0x31400, 1) | inferred |
| 417 | 0x7a7bc4 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3ecccccd, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3ecccccd, 4) | inferred |
| 418 | 0x7a7bc8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x7a7bc8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 420 | 0x7a7bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 421 | 0x7a7bd0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 422 | 0x7a7bd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7e90, 1) |  | (ram, 0x7a7e90, 1), (unique, 0x2b00, 1) | inferred |
| 423 | 0x7a7bd4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 424 | 0x7a7bd4 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 425 | 0x7a7bd4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x219, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x219, 4) | inferred |
| 426 | 0x7a7bd4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x219, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x219, 4) | inferred |
| 427 | 0x7a7bd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x694, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x694, 8) | inferred |
| 428 | 0x7a7bd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7a7bd8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a7bf0, 1) |  | (ram, 0x7a7bf0, 1), (unique, 0x31600, 1) | inferred |
| 430 | 0x7a7bdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x698, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x698, 8) | inferred |
| 431 | 0x7a7be4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 432 | 0x7a7be4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x225, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x225, 4) | inferred |
| 433 | 0x7a7be4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x225, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x225, 4) | inferred |
| 434 | 0x7a7be4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x698, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x698, 8) | inferred |
| 435 | 0x7a7be8 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 436 | 0x7a7be8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x227, 4) | inferred |
| 437 | 0x7a7be8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x227, 4) | inferred |
| 438 | 0x7a7be8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x227, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x227, 4) | inferred |
| 439 | 0x7a7be8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x227, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x227, 4) | inferred |
| 440 | 0x7a7be8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x227, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x227, 4) | inferred |
| 441 | 0x7a7bec | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x7a7bec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 443 | 0x7a7bf0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 444 | 0x7a7bf0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 445 | 0x7a7bf0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 446 | 0x7a7bf0 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 447 | 0x7a7bf0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 448 | 0x7a7bf0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 449 | 0x7a7bf4 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 450 | 0x7a7bf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a7de0, 1) |  | (ram, 0x7a7de0, 1), (unique, 0x2b00, 1) | inferred |
| 451 | 0x7a7bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 452 | 0x7a7bf8 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7a7bf8 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 454 | 0x7a7bf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007c0, 8), (const, 0x5a, 8) | inferred |
| 455 | 0x7a7bfc | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 456 | 0x7a7c00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 457 | 0x7a7c00 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x246, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x246, 4) | inferred |
| 458 | 0x7a7c00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x246, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x246, 4) | inferred |
| 459 | 0x7a7c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 460 | 0x7a7c04 | (unique, 0x10000251, 1) = int_right((unique, 0x10000b78, 1), (const, 0x3, 4)) | (unique, 0x10000251, 1) | (unique, 0x10000b78, 1), (const, 0x3, 4) | inferred |
| 461 | 0x7a7c04 | (unique, 0x10000b78, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b78, 1) | (unique, 0x4a100, 1) | inferred |
| 462 | 0x7a7c0c | (unique, 0x1d00, 1) = int_less((unique, 0x10000251, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000251, 1), (const, 0x4, 1) | inferred |
| 463 | 0x7a7c0c | if ((unique, 0x1d00, 1)) goto (ram, 0x7a7ce8, 1) |  | (ram, 0x7a7ce8, 1), (unique, 0x1d00, 1) | inferred |
| 464 | 0x7a7c10 | (register, 0x108, 1) = int_notequal((unique, 0x10000251, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x10000251, 1), (const, 0x1, 1) | inferred |
| 465 | 0x7a7c14 | if ((register, 0x108, 1)) goto (ram, 0x7a7ce8, 1) |  | (ram, 0x7a7ce8, 1), (register, 0x108, 1) | inferred |
| 466 | 0x7a7c18 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 467 | 0x7a7c18 | if ((unique, 0x31600, 1)) goto (ram, 0x7a7ce8, 1) |  | (ram, 0x7a7ce8, 1), (unique, 0x31600, 1) | inferred |
| 468 | 0x7a7c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 469 | 0x7a7c1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 470 | 0x7a7c20 | (unique, 0x24300, 1) = int_and((unique, 0x10000b79, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b79, 1), (const, 0x7, 1) | inferred |
| 471 | 0x7a7c20 | (unique, 0x10000b79, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b79, 1) | (unique, 0x4a100, 1) | inferred |
| 472 | 0x7a7c24 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 473 | 0x7a7c28 | if ((register, 0x108, 1)) goto (ram, 0x7a7ce8, 1) |  | (ram, 0x7a7ce8, 1), (register, 0x108, 1) | inferred |
| 474 | 0x7a7c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x7a7c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 476 | 0x7a7c30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7a7c30 | if ((unique, 0x31600, 1)) goto (ram, 0x7a7c78, 1) |  | (ram, 0x7a7c78, 1), (unique, 0x31600, 1) | inferred |
| 478 | 0x7a7c44 | (ram, 0x327600, 8)((register, 0x8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4000, 8), (reg... | inferred |
| 479 | 0x7a7c44 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x27d, 4) | inferred |
| 480 | 0x7a7c44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x27d, 4) | inferred |
| 481 | 0x7a7c44 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x27d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x27d, 4) | inferred |
| 482 | 0x7a7c44 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x27d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x27d, 4) | inferred |
| 483 | 0x7a7c44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27d, 4) | inferred |
| 484 | 0x7a7c58 | (unique, 0x10000b7a, 8) = ptrsub((const, 0x0, 8), (const, 0x934368, 8)) | (unique, 0x10000b7a, 8) | (const, 0x0, 8), (const, 0x934368, 8) | inferred |
| 485 | 0x7a7c58 | (unique, 0x23700, 8) = cast((unique, 0x10000b7a, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b7a, 8) | inferred |
| 486 | 0x7a7c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x7a7c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 488 | 0x7a7c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x7a7c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 490 | 0x7a7c68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 491 | 0x7a7c6c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 492 | 0x7a7c6c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x23700, 8), (const, 0x299, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x23700, 8), (const, 0x299, 4) | inferred |
| 493 | 0x7a7c6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x299, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x299, 4) | inferred |
| 494 | 0x7a7c6c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x299, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x299, 4) | inferred |
| 495 | 0x7a7c6c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x299, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x299, 4) | inferred |
| 496 | 0x7a7c6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x299, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x299, 4) | inferred |
| 497 | 0x7a7c74 | (ram, 0x3297a0, 8)((register, 0x8, 8)) |  | (ram, 0x3297a0, 8), (register, 0x8, 8) | inferred |
| 498 | 0x7a7c74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x29c, 4) | inferred |
| 499 | 0x7a7c74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x29c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7848\n0x7a7894"]
    BB1["Block 1\n0x7a7eb8\n0x7a7ed4"]
    BB2["Block 2\n0x7a7898\n0x7a78a0"]
    BB3["Block 3\n0x7a78a4\n0x7a78b0"]
    BB4["Block 4\n0x7a78b4\n0x7a78d0"]
    BB5["Block 5\n0x7a78d0\n0x7a78d0"]
    BB6["Block 6\n0x7a78d4\n0x7a78f4"]
    BB7["Block 7\n0x7a78f8\n0x7a7900"]
    BB8["Block 8\n0x7a7904\n0x7a7910"]
    BB9["Block 9\n0x7a7914\n0x7a7924"]
    BB10["Block 10\n0x7a7928\n0x7a7934"]
    BB11["Block 11\n0x7a7938\n0x7a79a4"]
    BB12["Block 12\n0x7a79a8\n0x7a79a8"]
    BB13["Block 13\n0x7a79ac\n0x7a79b8"]
    BB14["Block 14\n0x7a79bc\n0x7a79c4"]
    BB15["Block 15\n0x7a79c8\n0x7a79c8"]
    BB16["Block 16\n0x7a79cc\n0x7a79ec"]
    BB17["Block 17\n0x7a79f8\n0x7a79fc"]
    BB18["Block 18\n0x7a7a00\n0x7a7a00"]
    BB19["Block 19\n0x7a79f0\n0x7a79f4"]
    BB20["Block 20\n0x7a7a04\n0x7a7a14"]
    BB21["Block 21\n0x7a7a14\n0x7a7a14"]
    BB22["Block 22\n0x7a7a14\n0x7a7a18"]
    BB23["Block 23\n0x7a7a1c\n0x7a7a24"]
    BB24["Block 24\n0x7a7a3c\n0x7a7a44"]
    BB25["Block 25\n0x7a7a48\n0x7a7a4c"]
    BB26["Block 26\n0x7a7a64\n0x7a7a64"]
    BB27["Block 27\n0x7a7a50\n0x7a7a50"]
    BB28["Block 28\n0x7a7a54\n0x7a7a5c"]
    BB29["Block 29\n0x7a7a68\n0x7a7a6c"]
    BB30["Block 30\n0x7a7a28\n0x7a7a28"]
    BB31["Block 31\n0x7a7a2c\n0x7a7a34"]
    BB32["Block 32\n0x7a7a6c\n0x7a7a6c"]
    BB33["Block 33\n0x7a7a70\n0x7a7a7c"]
    BB34["Block 34\n0x7a7a80\n0x7a7a88"]
    BB35["Block 35\n0x7a7ae8\n0x7a7af4"]
    BB36["Block 36\n0x7a7af8\n0x7a7b10"]
    BB37["Block 37\n0x7a7b10\n0x7a7b10"]
    BB38["Block 38\n0x7a7b10\n0x7a7b64"]
    BB39["Block 39\n0x7a7b64\n0x7a7b64"]
    BB40["Block 40\n0x7a7b64\n0x7a7b6c"]
    BB41["Block 41\n0x7a7b6c\n0x7a7b6c"]
    BB42["Block 42\n0x7a7b6c\n0x7a7b70"]
    BB43["Block 43\n0x7a7a8c\n0x7a7aa4"]
    BB44["Block 44\n0x7a7aa4\n0x7a7aa4"]
    BB45["Block 45\n0x7a7aa4\n0x7a7ae0"]
    BB46["Block 46\n0x7a7ae0\n0x7a7ae0"]
    BB47["Block 47\n0x7a7b74\n0x7a7b74"]
    BB48["Block 48\n0x7a7b78\n0x7a7b7c"]
    BB49["Block 49\n0x7a7d28\n0x7a7d28"]
    BB50["Block 50\n0x7a7d2c\n0x7a7d30"]
    BB51["Block 51\n0x7a7d34\n0x7a7d40"]
    BB52["Block 52\n0x7a7d44\n0x7a7d4c"]
    BB53["Block 53\n0x7a7d50\n0x7a7d7c"]
    BB54["Block 54\n0x7a7d80\n0x7a7d88"]
    BB55["Block 55\n0x7a7d8c\n0x7a7d94"]
    BB56["Block 56\n0x7a7d98\n0x7a7dc8"]
    BB57["Block 57\n0x7a7dcc\n0x7a7ddc"]
    BB58["Block 58\n0x7a7b80\n0x7a7b8c"]
    BB59["Block 59\n0x7a7b90\n0x7a7b94"]
    BB60["Block 60\n0x7a7b98\n0x7a7b9c"]
    BB61["Block 61\n0x7a7ba0\n0x7a7bb8"]
    BB62["Block 62\n0x7a7bbc\n0x7a7bc4"]
    BB63["Block 63\n0x7a7bc8\n0x7a7bd0"]
    BB64["Block 64\n0x7a7bd4\n0x7a7bd8"]
    BB65["Block 65\n0x7a7bdc\n0x7a7bec"]
    BB66["Block 66\n0x7a7bf0\n0x7a7bf4"]
    BB67["Block 67\n0x7a7bf8\n0x7a7c0c"]
    BB68["Block 68\n0x7a7c10\n0x7a7c14"]
    BB69["Block 69\n0x7a7c18\n0x7a7c18"]
    BB70["Block 70\n0x7a7c1c\n0x7a7c28"]
    BB71["Block 71\n0x7a7c2c\n0x7a7c30"]
    BB72["Block 72\n0x7a7c34\n0x7a7c74"]
    BB73["Block 73\n0x7a7c78\n0x7a7c7c"]
    BB74["Block 74\n0x7a7c80\n0x7a7c8c"]
    BB75["Block 75\n0x7a7c90\n0x7a7c94"]
    BB76["Block 76\n0x7a7c98\n0x7a7cd0"]
    BB77["Block 77\n0x7a7cd4\n0x7a7ce4"]
    BB78["Block 78\n0x7a7ce8\n0x7a7cf4"]
    BB79["Block 79\n0x7a7cf8\n0x7a7d00"]
    BB80["Block 80\n0x7a7d04\n0x7a7d08"]
    BB81["Block 81\n0x7a7d0c\n0x7a7d1c"]
    BB82["Block 82\n0x7a7d20\n0x7a7d24"]
    BB83["Block 83\n0x7a7de0\n0x7a7df0"]
    BB84["Block 84\n0x7a7e2c\n0x7a7e34"]
    BB85["Block 85\n0x7a7e50\n0x7a7e54"]
    BB86["Block 86\n0x7a7e58\n0x7a7e5c"]
    BB87["Block 87\n0x7a7e38\n0x7a7e3c"]
    BB88["Block 88\n0x7a7e40\n0x7a7e44"]
    BB89["Block 89\n0x7a7e60\n0x7a7e60"]
    BB90["Block 90\n0x7a7e48\n0x7a7e4c"]
    BB91["Block 91\n0x7a7e64\n0x7a7e74"]
    BB92["Block 92\n0x7a7e74\n0x7a7e74"]
    BB93["Block 93\n0x7a7e78\n0x7a7e8c"]
    BB94["Block 94\n0x7a7dfc\n0x7a7e10"]
    BB95["Block 95\n0x7a7e90\n0x7a7e94"]
    BB96["Block 96\n0x7a7e14\n0x7a7e14"]
    BB97["Block 97\n0x7a7e18\n0x7a7e24"]
    BB98["Block 98\n0x7a7e94\n0x7a7e94"]
    BB99["Block 99\n0x7a7e98\n0x7a7ea4"]
    BB100["Block 100\n0x7a7ea8\n0x7a7eb4"]
    BB101["Block 101\n0x7a7eb8\n0x7a7ed4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB101
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB48
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB48
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB48
    BB15 -->|"branch true"| BB16
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB48
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB48
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB48
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB48
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB48
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB47
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB58
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB95
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB83
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB78
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB78
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB78
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB78
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB75
    BB78 -->|"branch false"| BB95
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB95
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB95
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB95
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB97
    BB83 -->|"branch false"| BB92
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB89
    BB86 -->|"fallthrough"| BB91
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB98
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7848 | 0x7a7894 | 0 | 2 |
| 1 | 0x7a7eb8 | 0x7a7ed4 | 1 | 0 |
| 2 | 0x7a7898 | 0x7a78a0 | 1 | 2 |
| 3 | 0x7a78a4 | 0x7a78b0 | 1 | 2 |
| 4 | 0x7a78b4 | 0x7a78d0 | 1 | 2 |
| 5 | 0x7a78d0 | 0x7a78d0 | 1 | 1 |
| 6 | 0x7a78d4 | 0x7a78f4 | 3 | 1 |
| 7 | 0x7a78f8 | 0x7a7900 | 2 | 2 |
| 8 | 0x7a7904 | 0x7a7910 | 1 | 2 |
| 9 | 0x7a7914 | 0x7a7924 | 1 | 2 |
| 10 | 0x7a7928 | 0x7a7934 | 2 | 2 |
| 11 | 0x7a7938 | 0x7a79a4 | 1 | 1 |
| 12 | 0x7a79a8 | 0x7a79a8 | 4 | 2 |
| 13 | 0x7a79ac | 0x7a79b8 | 1 | 2 |
| 14 | 0x7a79bc | 0x7a79c4 | 1 | 2 |
| 15 | 0x7a79c8 | 0x7a79c8 | 1 | 2 |
| 16 | 0x7a79cc | 0x7a79ec | 2 | 4 |
| 17 | 0x7a79f8 | 0x7a79fc | 1 | 1 |
| 18 | 0x7a7a00 | 0x7a7a00 | 1 | 1 |
| 19 | 0x7a79f0 | 0x7a79f4 | 1 | 1 |
| 20 | 0x7a7a04 | 0x7a7a14 | 4 | 2 |
| 21 | 0x7a7a14 | 0x7a7a14 | 1 | 1 |
| 22 | 0x7a7a14 | 0x7a7a18 | 2 | 2 |
| 23 | 0x7a7a1c | 0x7a7a24 | 1 | 2 |
| 24 | 0x7a7a3c | 0x7a7a44 | 2 | 2 |
| 25 | 0x7a7a48 | 0x7a7a4c | 1 | 2 |
| 26 | 0x7a7a64 | 0x7a7a64 | 2 | 2 |
| 27 | 0x7a7a50 | 0x7a7a50 | 1 | 2 |
| 28 | 0x7a7a54 | 0x7a7a5c | 1 | 2 |
| 29 | 0x7a7a68 | 0x7a7a6c | 2 | 1 |
| 30 | 0x7a7a28 | 0x7a7a28 | 1 | 2 |
| 31 | 0x7a7a2c | 0x7a7a34 | 1 | 1 |
| 32 | 0x7a7a6c | 0x7a7a6c | 2 | 2 |
| 33 | 0x7a7a70 | 0x7a7a7c | 1 | 2 |
| 34 | 0x7a7a80 | 0x7a7a88 | 1 | 2 |
| 35 | 0x7a7ae8 | 0x7a7af4 | 1 | 2 |
| 36 | 0x7a7af8 | 0x7a7b10 | 1 | 2 |
| 37 | 0x7a7b10 | 0x7a7b10 | 1 | 1 |
| 38 | 0x7a7b10 | 0x7a7b64 | 2 | 2 |
| 39 | 0x7a7b64 | 0x7a7b64 | 1 | 1 |
| 40 | 0x7a7b64 | 0x7a7b6c | 2 | 2 |
| 41 | 0x7a7b6c | 0x7a7b6c | 1 | 1 |
| 42 | 0x7a7b6c | 0x7a7b70 | 2 | 1 |
| 43 | 0x7a7a8c | 0x7a7aa4 | 1 | 2 |
| 44 | 0x7a7aa4 | 0x7a7aa4 | 1 | 1 |
| 45 | 0x7a7aa4 | 0x7a7ae0 | 2 | 2 |
| 46 | 0x7a7ae0 | 0x7a7ae0 | 1 | 1 |
| 47 | 0x7a7b74 | 0x7a7b74 | 3 | 1 |
| 48 | 0x7a7b78 | 0x7a7b7c | 11 | 2 |
| 49 | 0x7a7d28 | 0x7a7d28 | 1 | 2 |
| 50 | 0x7a7d2c | 0x7a7d30 | 1 | 2 |
| 51 | 0x7a7d34 | 0x7a7d40 | 1 | 2 |
| 52 | 0x7a7d44 | 0x7a7d4c | 1 | 2 |
| 53 | 0x7a7d50 | 0x7a7d7c | 1 | 2 |
| 54 | 0x7a7d80 | 0x7a7d88 | 1 | 2 |
| 55 | 0x7a7d8c | 0x7a7d94 | 1 | 2 |
| 56 | 0x7a7d98 | 0x7a7dc8 | 3 | 2 |
| 57 | 0x7a7dcc | 0x7a7ddc | 1 | 1 |
| 58 | 0x7a7b80 | 0x7a7b8c | 8 | 2 |
| 59 | 0x7a7b90 | 0x7a7b94 | 1 | 2 |
| 60 | 0x7a7b98 | 0x7a7b9c | 1 | 2 |
| 61 | 0x7a7ba0 | 0x7a7bb8 | 1 | 2 |
| 62 | 0x7a7bbc | 0x7a7bc4 | 2 | 1 |
| 63 | 0x7a7bc8 | 0x7a7bd0 | 4 | 2 |
| 64 | 0x7a7bd4 | 0x7a7bd8 | 1 | 2 |
| 65 | 0x7a7bdc | 0x7a7bec | 1 | 1 |
| 66 | 0x7a7bf0 | 0x7a7bf4 | 2 | 2 |
| 67 | 0x7a7bf8 | 0x7a7c0c | 1 | 2 |
| 68 | 0x7a7c10 | 0x7a7c14 | 1 | 2 |
| 69 | 0x7a7c18 | 0x7a7c18 | 1 | 2 |
| 70 | 0x7a7c1c | 0x7a7c28 | 1 | 2 |
| 71 | 0x7a7c2c | 0x7a7c30 | 1 | 2 |
| 72 | 0x7a7c34 | 0x7a7c74 | 1 | 1 |
| 73 | 0x7a7c78 | 0x7a7c7c | 2 | 2 |
| 74 | 0x7a7c80 | 0x7a7c8c | 1 | 1 |
| 75 | 0x7a7c90 | 0x7a7c94 | 2 | 2 |
| 76 | 0x7a7c98 | 0x7a7cd0 | 1 | 1 |
| 77 | 0x7a7cd4 | 0x7a7ce4 | 2 | 2 |
| 78 | 0x7a7ce8 | 0x7a7cf4 | 6 | 2 |
| 79 | 0x7a7cf8 | 0x7a7d00 | 1 | 2 |
| 80 | 0x7a7d04 | 0x7a7d08 | 1 | 2 |
| 81 | 0x7a7d0c | 0x7a7d1c | 1 | 2 |
| 82 | 0x7a7d20 | 0x7a7d24 | 1 | 1 |
| 83 | 0x7a7de0 | 0x7a7df0 | 1 | 2 |
| 84 | 0x7a7e2c | 0x7a7e34 | 1 | 2 |
| 85 | 0x7a7e50 | 0x7a7e54 | 1 | 2 |
| 86 | 0x7a7e58 | 0x7a7e5c | 1 | 1 |
| 87 | 0x7a7e38 | 0x7a7e3c | 1 | 2 |
| 88 | 0x7a7e40 | 0x7a7e44 | 1 | 2 |
| 89 | 0x7a7e60 | 0x7a7e60 | 3 | 1 |
| 90 | 0x7a7e48 | 0x7a7e4c | 1 | 1 |
| 91 | 0x7a7e64 | 0x7a7e74 | 3 | 1 |
| 92 | 0x7a7e74 | 0x7a7e74 | 2 | 2 |
| 93 | 0x7a7e78 | 0x7a7e8c | 1 | 1 |
| 94 | 0x7a7dfc | 0x7a7e10 | 1 | 2 |
| 95 | 0x7a7e90 | 0x7a7e94 | 7 | 1 |
| 96 | 0x7a7e14 | 0x7a7e14 | 1 | 1 |
| 97 | 0x7a7e18 | 0x7a7e24 | 2 | 1 |
| 98 | 0x7a7e94 | 0x7a7e94 | 2 | 2 |
| 99 | 0x7a7e98 | 0x7a7ea4 | 1 | 2 |
| 100 | 0x7a7ea8 | 0x7a7eb4 | 1 | 1 |
| 101 | 0x7a7eb8 | 0x7a7ed4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 92 | **Edges:** 158

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7848\n0x7a7897"]
    BB1["Block 1\n0x7a7898\n0x7a78a3"]
    BB2["Block 2\n0x7a78a4\n0x7a78b3"]
    BB3["Block 3\n0x7a78b4\n0x7a78d3"]
    BB4["Block 4\n0x7a78d4\n0x7a78f7"]
    BB5["Block 5\n0x7a78f8\n0x7a7903"]
    BB6["Block 6\n0x7a7904\n0x7a7913"]
    BB7["Block 7\n0x7a7914\n0x7a7927"]
    BB8["Block 8\n0x7a7928\n0x7a7937"]
    BB9["Block 9\n0x7a7938\n0x7a79a7"]
    BB10["Block 10\n0x7a79a8\n0x7a79ab"]
    BB11["Block 11\n0x7a79ac\n0x7a79bb"]
    BB12["Block 12\n0x7a79bc\n0x7a79c7"]
    BB13["Block 13\n0x7a79c8\n0x7a79cb"]
    BB14["Block 14\n0x7a79cc\n0x7a79db"]
    BB15["Block 15\n0x7a79dc\n0x7a79eb"]
    BB16["Block 16\n0x7a79ec\n0x7a79ef"]
    BB17["Block 17\n0x7a79f0\n0x7a79f7"]
    BB18["Block 18\n0x7a79f8\n0x7a79ff"]
    BB19["Block 19\n0x7a7a00\n0x7a7a03"]
    BB20["Block 20\n0x7a7a04\n0x7a7a1b"]
    BB21["Block 21\n0x7a7a1c\n0x7a7a27"]
    BB22["Block 22\n0x7a7a28\n0x7a7a2b"]
    BB23["Block 23\n0x7a7a2c\n0x7a7a37"]
    BB24["Block 24\n0x7a7a38\n0x7a7a3b"]
    BB25["Block 25\n0x7a7a3c\n0x7a7a47"]
    BB26["Block 26\n0x7a7a48\n0x7a7a4f"]
    BB27["Block 27\n0x7a7a50\n0x7a7a53"]
    BB28["Block 28\n0x7a7a54\n0x7a7a5f"]
    BB29["Block 29\n0x7a7a60\n0x7a7a63"]
    BB30["Block 30\n0x7a7a64\n0x7a7a67"]
    BB31["Block 31\n0x7a7a68\n0x7a7a6f"]
    BB32["Block 32\n0x7a7a70\n0x7a7a7f"]
    BB33["Block 33\n0x7a7a80\n0x7a7a8b"]
    BB34["Block 34\n0x7a7a8c\n0x7a7ae7"]
    BB35["Block 35\n0x7a7ae8\n0x7a7af7"]
    BB36["Block 36\n0x7a7af8\n0x7a7b73"]
    BB37["Block 37\n0x7a7b74\n0x7a7b77"]
    BB38["Block 38\n0x7a7b78\n0x7a7b7f"]
    BB39["Block 39\n0x7a7b80\n0x7a7b8f"]
    BB40["Block 40\n0x7a7b90\n0x7a7b97"]
    BB41["Block 41\n0x7a7b98\n0x7a7b9f"]
    BB42["Block 42\n0x7a7ba0\n0x7a7bbb"]
    BB43["Block 43\n0x7a7bbc\n0x7a7bc7"]
    BB44["Block 44\n0x7a7bc8\n0x7a7bd3"]
    BB45["Block 45\n0x7a7bd4\n0x7a7bdb"]
    BB46["Block 46\n0x7a7bdc\n0x7a7bef"]
    BB47["Block 47\n0x7a7bf0\n0x7a7bf7"]
    BB48["Block 48\n0x7a7bf8\n0x7a7c0f"]
    BB49["Block 49\n0x7a7c10\n0x7a7c17"]
    BB50["Block 50\n0x7a7c18\n0x7a7c1b"]
    BB51["Block 51\n0x7a7c1c\n0x7a7c2b"]
    BB52["Block 52\n0x7a7c2c\n0x7a7c33"]
    BB53["Block 53\n0x7a7c34\n0x7a7c77"]
    BB54["Block 54\n0x7a7c78\n0x7a7c7f"]
    BB55["Block 55\n0x7a7c80\n0x7a7c8f"]
    BB56["Block 56\n0x7a7c90\n0x7a7c97"]
    BB57["Block 57\n0x7a7c98\n0x7a7cd3"]
    BB58["Block 58\n0x7a7cd4\n0x7a7ce7"]
    BB59["Block 59\n0x7a7ce8\n0x7a7cf7"]
    BB60["Block 60\n0x7a7cf8\n0x7a7d03"]
    BB61["Block 61\n0x7a7d04\n0x7a7d0b"]
    BB62["Block 62\n0x7a7d0c\n0x7a7d1f"]
    BB63["Block 63\n0x7a7d20\n0x7a7d27"]
    BB64["Block 64\n0x7a7d28\n0x7a7d2b"]
    BB65["Block 65\n0x7a7d2c\n0x7a7d33"]
    BB66["Block 66\n0x7a7d34\n0x7a7d43"]
    BB67["Block 67\n0x7a7d44\n0x7a7d4f"]
    BB68["Block 68\n0x7a7d50\n0x7a7d7f"]
    BB69["Block 69\n0x7a7d80\n0x7a7d8b"]
    BB70["Block 70\n0x7a7d8c\n0x7a7d97"]
    BB71["Block 71\n0x7a7d98\n0x7a7dcb"]
    BB72["Block 72\n0x7a7dcc\n0x7a7ddf"]
    BB73["Block 73\n0x7a7de0\n0x7a7df3"]
    BB74["Block 74\n0x7a7df4\n0x7a7dfb"]
    BB75["Block 75\n0x7a7dfc\n0x7a7e13"]
    BB76["Block 76\n0x7a7e14\n0x7a7e17"]
    BB77["Block 77\n0x7a7e18\n0x7a7e27"]
    BB78["Block 78\n0x7a7e28\n0x7a7e2b"]
    BB79["Block 79\n0x7a7e2c\n0x7a7e37"]
    BB80["Block 80\n0x7a7e38\n0x7a7e3f"]
    BB81["Block 81\n0x7a7e40\n0x7a7e47"]
    BB82["Block 82\n0x7a7e48\n0x7a7e4f"]
    BB83["Block 83\n0x7a7e50\n0x7a7e57"]
    BB84["Block 84\n0x7a7e58\n0x7a7e5f"]
    BB85["Block 85\n0x7a7e60\n0x7a7e63"]
    BB86["Block 86\n0x7a7e64\n0x7a7e77"]
    BB87["Block 87\n0x7a7e78\n0x7a7e8f"]
    BB88["Block 88\n0x7a7e90\n0x7a7e97"]
    BB89["Block 89\n0x7a7e98\n0x7a7ea7"]
    BB90["Block 90\n0x7a7ea8\n0x7a7eb7"]
    BB91["Block 91\n0x7a7eb8\n0x7a7ed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB91
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB38
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB38
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"COMPUTED JUMP"| BB19
    BB16 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB38
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB38
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB64
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB88
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB73
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB59
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB56
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB88
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB88
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB88
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB88
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB77
    BB64 -->|"CONDITIONAL JUMP"| BB39
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB39
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB39
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB39
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB39
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB39
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB39
    BB73 -->|"CONDITIONAL JUMP"| BB79
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB87
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB88
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB89
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB91
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB85
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB86
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB75
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a7848 | 0x7a7897 | 20 |
| 1 | 0x7a7898 | 0x7a78a3 | 3 |
| 2 | 0x7a78a4 | 0x7a78b3 | 4 |
| 3 | 0x7a78b4 | 0x7a78d3 | 8 |
| 4 | 0x7a78d4 | 0x7a78f7 | 9 |
| 5 | 0x7a78f8 | 0x7a7903 | 3 |
| 6 | 0x7a7904 | 0x7a7913 | 4 |
| 7 | 0x7a7914 | 0x7a7927 | 5 |
| 8 | 0x7a7928 | 0x7a7937 | 4 |
| 9 | 0x7a7938 | 0x7a79a7 | 28 |
| 10 | 0x7a79a8 | 0x7a79ab | 1 |
| 11 | 0x7a79ac | 0x7a79bb | 4 |
| 12 | 0x7a79bc | 0x7a79c7 | 3 |
| 13 | 0x7a79c8 | 0x7a79cb | 1 |
| 14 | 0x7a79cc | 0x7a79db | 4 |
| 15 | 0x7a79dc | 0x7a79eb | 4 |
| 16 | 0x7a79ec | 0x7a79ef | 1 |
| 17 | 0x7a79f0 | 0x7a79f7 | 2 |
| 18 | 0x7a79f8 | 0x7a79ff | 2 |
| 19 | 0x7a7a00 | 0x7a7a03 | 1 |
| 20 | 0x7a7a04 | 0x7a7a1b | 6 |
| 21 | 0x7a7a1c | 0x7a7a27 | 3 |
| 22 | 0x7a7a28 | 0x7a7a2b | 1 |
| 23 | 0x7a7a2c | 0x7a7a37 | 3 |
| 24 | 0x7a7a38 | 0x7a7a3b | 1 |
| 25 | 0x7a7a3c | 0x7a7a47 | 3 |
| 26 | 0x7a7a48 | 0x7a7a4f | 2 |
| 27 | 0x7a7a50 | 0x7a7a53 | 1 |
| 28 | 0x7a7a54 | 0x7a7a5f | 3 |
| 29 | 0x7a7a60 | 0x7a7a63 | 1 |
| 30 | 0x7a7a64 | 0x7a7a67 | 1 |
| 31 | 0x7a7a68 | 0x7a7a6f | 2 |
| 32 | 0x7a7a70 | 0x7a7a7f | 4 |
| 33 | 0x7a7a80 | 0x7a7a8b | 3 |
| 34 | 0x7a7a8c | 0x7a7ae7 | 23 |
| 35 | 0x7a7ae8 | 0x7a7af7 | 4 |
| 36 | 0x7a7af8 | 0x7a7b73 | 31 |
| 37 | 0x7a7b74 | 0x7a7b77 | 1 |
| 38 | 0x7a7b78 | 0x7a7b7f | 2 |
| 39 | 0x7a7b80 | 0x7a7b8f | 4 |
| 40 | 0x7a7b90 | 0x7a7b97 | 2 |
| 41 | 0x7a7b98 | 0x7a7b9f | 2 |
| 42 | 0x7a7ba0 | 0x7a7bbb | 7 |
| 43 | 0x7a7bbc | 0x7a7bc7 | 3 |
| 44 | 0x7a7bc8 | 0x7a7bd3 | 3 |
| 45 | 0x7a7bd4 | 0x7a7bdb | 2 |
| 46 | 0x7a7bdc | 0x7a7bef | 5 |
| 47 | 0x7a7bf0 | 0x7a7bf7 | 2 |
| 48 | 0x7a7bf8 | 0x7a7c0f | 6 |
| 49 | 0x7a7c10 | 0x7a7c17 | 2 |
| 50 | 0x7a7c18 | 0x7a7c1b | 1 |
| 51 | 0x7a7c1c | 0x7a7c2b | 4 |
| 52 | 0x7a7c2c | 0x7a7c33 | 2 |
| 53 | 0x7a7c34 | 0x7a7c77 | 17 |
| 54 | 0x7a7c78 | 0x7a7c7f | 2 |
| 55 | 0x7a7c80 | 0x7a7c8f | 4 |
| 56 | 0x7a7c90 | 0x7a7c97 | 2 |
| 57 | 0x7a7c98 | 0x7a7cd3 | 15 |
| 58 | 0x7a7cd4 | 0x7a7ce7 | 5 |
| 59 | 0x7a7ce8 | 0x7a7cf7 | 4 |
| 60 | 0x7a7cf8 | 0x7a7d03 | 3 |
| 61 | 0x7a7d04 | 0x7a7d0b | 2 |
| 62 | 0x7a7d0c | 0x7a7d1f | 5 |
| 63 | 0x7a7d20 | 0x7a7d27 | 2 |
| 64 | 0x7a7d28 | 0x7a7d2b | 1 |
| 65 | 0x7a7d2c | 0x7a7d33 | 2 |
| 66 | 0x7a7d34 | 0x7a7d43 | 4 |
| 67 | 0x7a7d44 | 0x7a7d4f | 3 |
| 68 | 0x7a7d50 | 0x7a7d7f | 12 |
| 69 | 0x7a7d80 | 0x7a7d8b | 3 |
| 70 | 0x7a7d8c | 0x7a7d97 | 3 |
| 71 | 0x7a7d98 | 0x7a7dcb | 13 |
| 72 | 0x7a7dcc | 0x7a7ddf | 5 |
| 73 | 0x7a7de0 | 0x7a7df3 | 5 |
| 74 | 0x7a7df4 | 0x7a7dfb | 2 |
| 75 | 0x7a7dfc | 0x7a7e13 | 6 |
| 76 | 0x7a7e14 | 0x7a7e17 | 1 |
| 77 | 0x7a7e18 | 0x7a7e27 | 4 |
| 78 | 0x7a7e28 | 0x7a7e2b | 1 |
| 79 | 0x7a7e2c | 0x7a7e37 | 3 |
| 80 | 0x7a7e38 | 0x7a7e3f | 2 |
| 81 | 0x7a7e40 | 0x7a7e47 | 2 |
| 82 | 0x7a7e48 | 0x7a7e4f | 2 |
| 83 | 0x7a7e50 | 0x7a7e57 | 2 |
| 84 | 0x7a7e58 | 0x7a7e5f | 2 |
| 85 | 0x7a7e60 | 0x7a7e63 | 1 |
| 86 | 0x7a7e64 | 0x7a7e77 | 5 |
| 87 | 0x7a7e78 | 0x7a7e8f | 6 |
| 88 | 0x7a7e90 | 0x7a7e97 | 2 |
| 89 | 0x7a7e98 | 0x7a7ea7 | 4 |
| 90 | 0x7a7ea8 | 0x7a7eb7 | 4 |
| 91 | 0x7a7eb8 | 0x7a7ed7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 16 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 27 | 28 |
| 24 | 29 |
| 23 | 30 |
| 30 | 31 |
| 22 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 43 |
| 45 | 46 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 56 | 57 |
| 48 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 58 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 67 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 66 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 87 | 88 |
| 84 | 89 |
| 88 | 90 |
| 84 | 91 |
| 83 | 92 |
| 92 | 93 |
| 92 | 94 |
| 63 | 95 |
| 94 | 96 |
| 66 | 97 |
| 63 | 98 |
| 98 | 99 |
| 99 | 100 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 4 | 0..3 | 19, 18, 20, 17 | out_edges=4 |
| jump_table_candidate | 16 | 0x7a79ec | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponUsed | eWeaponType |
| parameter | pInflictor | CEntity * |
| parameter | Pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | damage | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a7754, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32a2c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x320f40, 8) |
| global_write | addr: (unique, 0x10000ba2, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    InflictDamage["InflictDamage"]
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> InflictDamage
    CanVehicleBeDamaged_callee["CanVehicleBeDamaged"]
    InflictDamage -->|"call"| CanVehicleBeDamaged_callee
    strcmp_callee["strcmp"]
    InflictDamage -->|"call"| strcmp_callee
    GetPercentageProgress_callee["GetPercentageProgress"]
    InflictDamage -->|"call"| GetPercentageProgress_callee
    FindPlayerPed_callee["FindPlayerPed"]
    InflictDamage -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    InflictDamage -->|"call"| FindPlayerVehicle_callee
    rand_callee["rand"]
    InflictDamage -->|"call"| rand_callee
    IncrementStat_callee["IncrementStat"]
    InflictDamage -->|"call"| IncrementStat_callee
    IsPlayer_callee["IsPlayer"]
    InflictDamage -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    InflictDamage -->|"call"| rand_callee
    None_callee[""]
    InflictDamage --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    InflictDamage -->|"call"| RegisterReference_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    InflictDamage -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    InflictDamage -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    InflictDamage -->|"call"| _CEventVehicleDamage_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    InflictDamage -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    InflictDamage -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    InflictDamage -->|"call"| _CEventVehicleDamage_callee
    SetEngineStatus_callee["SetEngineStatus"]
    InflictDamage -->|"call"| SetEngineStatus_callee
    IsPlayer_callee["IsPlayer"]
    InflictDamage -->|"call"| IsPlayer_callee
    operator__callee["operator*"]
    InflictDamage -->|"call"| operator__callee
    None_callee[""]
    InflictDamage -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    InflictDamage -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    InflictDamage -->|"call"| rand_callee
    RegisterReference_callee["RegisterReference"]
    InflictDamage -->|"call"| RegisterReference_callee
    ReportCrime_callee["ReportCrime"]
    InflictDamage -->|"call"| ReportCrime_callee
    None_callee[""]
    InflictDamage --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    InflictDamage -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    InflictDamage -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    InflictDamage -->|"call"| SetWantedLevelNoDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InflictDamage` | `CVehicle` | `0x322d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanVehicleBeDamaged` | `CVehicle` | `0x7a7754` | `0x7a788c` | No | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7a78c0` | No | Yes | strcmp |
| `GetPercentageProgress` | `CStats` | `0x32a2c0` | `0x7a78d4` | No | Yes | GetPercentageProgress |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a7908` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a791c` | No | Yes | FindPlayerVehicle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a7974` | No | Yes | rand |
| `IncrementStat` | `CStats` | `0x324570` | `0x7a79a4` | No | Yes | IncrementStat |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a7a08` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a7a70` | No | Yes | rand |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x7a7b74` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a7be8` | No | Yes | RegisterReference |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x7a7c44` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7a7c6c` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x7a7c74` | No | Yes | ~CEventVehicleDamage |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x7a7ca8` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7a7cc4` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x7a7ccc` | No | Yes | ~CEventVehicleDamage |
| `SetEngineStatus` | `CDamageManager` | `0x320f40` | `0x7a7d14` | No | Yes | SetEngineStatus |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a7d48` | No | Yes | IsPlayer |
| `operator*` | `—` | `0x3272a0` | `0x7a7da0` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a7dd8` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a7de8` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a7dfc` | No | Yes | rand |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a7e1c` | No | Yes | RegisterReference |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x7a7e6c` | No | Yes | ReportCrime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a7e8c` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a7e9c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a7eac` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x7a7eb4` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942770` | — | — | DATA | No | Yes |
| `0x322d8c` | CVehicle::InflictDamage | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885870` | — | — | INDIRECTION | No | Yes |
| `0x906a70` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
