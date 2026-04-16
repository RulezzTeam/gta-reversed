_Part 1 of 2_ | [Next part](CAutomobile_VehicleDamage_0x771888_2.md)

---

# Function: `VehicleDamage`

> **Qualified Name:** `CAutomobile::VehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771888` |
| **Signature** | `void VehicleDamage(CAutomobile * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1004 |
| **Body Range** | `0x771888` .. `0x772837` |

## Function Metadata

**Comment:**

Automobile.cpp:2742
DWARF DIE: 10b9542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VehicleDamage(CAutomobile * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x771888
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void VehicleDamage(CAutomobile * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanVehicleBeDamaged @ 0x32cc10 | CVehicle
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: DamageKnockOffRider @ 0x328060 | CBike
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReduceVehicleDamage @ 0x326660 | CVehicle
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetLightStatus @ 0x32aa70 | CDamageManager
 * CALLEE: dmgDrawCarCollidingParticles @ 0x770f14 | CAutomobile
 * CALLEE: ApplyDamage @ 0x331720 | CDamageManager
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CEventVehicleDamage @ 0x327600 | CEventVehicleDamage
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ReactToVehicleDamage @ 0x32c150 | CVehicle
 * CALLEE: ~CEventVehicleDamage @ 0x3297a0 | CEventVehicleDamage
 * CALLEE: GetVehicleTypeForAudio @ 0x322e30 | CAEVehicleAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: PickRandomPassenger @ 0x31afe0 | CVehicle
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: SetEngineStatus @ 0x320f40 | CDamageManager
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: tComponent | tComponent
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
 * TYPE: /DWARF/Events.h/CEventVehicleDamage
pack()
Structure CEventVehicleDamage {
   0   CEventEditableResp | /DWARF/Events.h/CEventVehicleDamage
pack()
Structure CEventVehicleDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CVehicle *   8   m_pVehicle   ""
   32   CEntity *   8   m_pInflictor   ""
   40   eWeaponType   4   m_eWeaponUsed   ""
}
Length: 48 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CColModel * | CColModel
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Automobile.cpp:2742
   DWARF DIE: 10b9542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VehicleDamage(CAutomobile * this, float fImpulse, uint16
   nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal,
   eWeaponType weaponType) */

void __thiscall
CAutomobile::VehicleDamage
          (CAutomobile *this,float fImpulse,uint16 nPieceType,CEntity *pDamageEntity,
          CVector *pVecDamagePos,CVector *pVecDamageNormal,eWeaponType weaponType)

{
  CDamageManager *this_00;
  CSimpleTransform *pCVar1;
  CAutomobile *pInflictor;
  ushort uVar2;
  byte bVar3;
  CAutomobile *pVehicle;
  Bool8 BVar4;
  bool bVar5;
  Int16 IVar6;
  uint32 uVar7;
  uint32 uVar8;
  uint32 uVar9;
  uint32 uVar10;
  uint32 uVar11;
  CPlayerPed *pCVar12;
  CVehicle *pCVar13;
  CPad *this_01;
  CColModel *pCVar14;
  CPed *pCVar15;
  CVehicle *pCVar16;
  UInt16 UVar17;
  tComponent Component;
  CEntityInfo CVar18;
  uint uVar19;
  CMatrix *pCVar20;
  tHandlingData *ptVar21;
  CAutomobile *pCVar22;
  CVehicleFlags CVar23;
  uint uVar24;
  uint uVar25;
  CEntity *pCVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined8 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  float fVar53;
  CEventVehicleDamage local_d0;
  float local_94;
  
                    /* Unresolved local var: float VEH_DAMAGE_TEMPACT_DOTLIM@[???]
                       Unresolved local var: float VEH_DAMAGE_TEMPACT_IMPLIM@[???]
                       Unresolved local var: float fDamageThreshhold@[???]
                       Unresolved local var: float fAffectHealthMult@[???]
                       Unresolved local var: bool bDamageDone@[???]
                       Unresolved local var: float fPanelDamageMultiplier@[???]
                       Unresolved local var: CVector DamagePosition@[???]
                       Unresolved local var: UInt32[4] LightDamage@[???] */
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x2 >> 5 & 1) == 0) {
    return;
  }
  if (fImpulse == 0.0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fDamageFwd@[???] */
    fVar27 = (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude;
    nPieceType = (this->super_CVehicle).super_CPhysical.m_nDamagedPieceType;
    fVar29 = (this->super_CVehicle).super_CPhysical.m_fMass;
    pDamageEntity = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
    local_94 = fVar27;
    if ((((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz < 0.0)
       && (pCVar22 = (CAutomobile *)FindPlayerVehicle(-1,false), this != pCVar22)) {
      if (((byte)this->m_nAutomobileFlags >> 3 & 1) != 0) {
        return;
      }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      bVar3 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3;
      if (bVar3 == 8) {
        return;
      }
      if (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0) {
        return;
      }
      if (bVar3 != 5) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar28 = (this->super_CVehicle).m_nHealth + CTimer::ms_fTimeStep * -4.0;
        if (fVar28 <= 0.0) {
          fVar28 = 0.0;
        }
        (this->super_CVehicle).m_nHealth = fVar28;
      }
    }
    if (fVar27 == 0.0) {
      return;
    }
    if (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x2 >> 4 & 1) != 0) {
      return;
    }
    pVecDamagePos = &(this->super_CVehicle).super_CPhysical.m_vecDamagePos;
    pVecDamageNormal = &(this->super_CVehicle).super_CPhysical.m_vecDamageNormal;
    if (((this->super_CVehicle).m_vehicleType == 2) &&
       (bVar5 = CBike::DamageKnockOffRider
                          (&this->super_CVehicle,
                           (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude,
                           (this->super_CVehicle).super_CPhysical.m_nDamagedPieceType,
                           (this->super_CVehicle).super_CPhysical.m_pDamageEntity,pVecDamagePos,
                           pVecDamageNormal), bVar5)) {
      return;
    }
    pCVar20 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar31 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.y;
    fVar28 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.x;
    fVar32 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z;
    fVar53 = fVar31 * pCVar20->yy + pCVar20->xy * fVar28 + pCVar20->zy * fVar32;
    if ((((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x18) &&
         (fVar53 < -0.4)) && ((this->super_CVehicle).VehicleCreatedBy != '\x02')) &&
       (0.1 < fVar27 / (this->super_CVehicle).super_CPhysical.m_fMass)) {
      (this->super_CVehicle).AutoPilot.TempAction = '\x13';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->super_CVehicle).AutoPilot.TempActionFinish = CTimer::m_snTimeInMilliseconds + 4000;
    }
    fVar29 = (fVar29 / 1500.0) * 25.0;
                    /* Begin: inline float Abs(float f) */
    if (((CGame::currArea == AREA_MAIN_MAP) || ((CPlayerPed *)pDamageEntity == (CPlayerPed *)0x0))
       || (ABS(fVar53) <= 0.4)) {
      if ((CPlayerPed *)pDamageEntity == (CPlayerPed *)0x0) {
        uVar19 = 0;
        fVar53 = 1.0;
        goto LAB_00771b4c;
      }
      CVar18 = (((CPlayerPed *)pDamageEntity)->super_CPed).super_CPhysical.super_CEntity.m_info;
    }
    else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar18 = (((CPlayerPed *)pDamageEntity)->super_CPed).super_CPhysical.super_CEntity.m_info;
      if (((byte)CVar18 & 7) == 2) {
        fVar27 = fVar27 * 0.333;
        local_94 = fVar27;
      }
    }
    fVar39 = 1.0;
    fVar53 = 1.0;
    if ((((byte)CVar18 & 7) == 3) &&
       (fVar53 = fVar39,
       (undefined1  [16])
       ((undefined1  [16])(((CPlayerPed *)pDamageEntity)->super_CPed).m_nPedFlags &
       (undefined1  [16])0x1) != (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_1_17
                       Unresolved local var: CPed * pHitPed@[???]
                       Unresolved local var: float fPedVelAlongCol@[???] */
      pCVar20 = (((CPlayerPed *)pDamageEntity)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      fVar39 = (((CPlayerPed *)pDamageEntity)->super_CPed).m_extractedVelocity.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar28 = fVar39 * pCVar20->yy * fVar31 + fVar28 * fVar39 * pCVar20->xy +
               fVar32 * fVar39 * pCVar20->zy;
      if ((fVar28 < 0.0) &&
         (local_94 = fVar27 + (((CPlayerPed *)pDamageEntity)->super_CPed).super_CPhysical.m_fMass *
                              fVar28, local_94 <= 0.0)) {
        local_94 = 0.0;
      }
    }
LAB_00771948:
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((((byte)CVar18 & 7) == 1) &&
       (pCVar20 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
       uVar30 = (pVecDamageNormal->super_RwV3d).y, uVar35 = (pVecDamageNormal->super_RwV3d).z,
       uVar38 = pCVar20->yz, uVar42 = pCVar20->zz,
       0.6 < (float)uVar30 * (float)uVar38 + pCVar20->xz * (pVecDamageNormal->super_RwV3d).x +
             (float)uVar35 * (float)uVar42)) {
      return;
    }
    uVar19 = 1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool8 bIgnore@[???] */
    local_d0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)
         ((ulong)local_d0.super_CEventEditableResponse.super_CEvent._vptr_CEvent &
         0xffffffffffffff00);
    local_94 = fImpulse;
    BVar4 = CVehicle::CanVehicleBeDamaged
                      (&this->super_CVehicle,pDamageEntity,weaponType,(Bool8 *)&local_d0);
    if (BVar4 == '\0') {
      return;
    }
    if (pDamageEntity != (CEntity *)0x0) {
      CVar18 = pDamageEntity->m_info;
      fVar29 = 25.0;
      fVar53 = 0.333;
      goto LAB_00771948;
    }
    fVar53 = 0.333;
    uVar19 = 0;
    fVar29 = 25.0;
  }
LAB_00771b4c:
  if ((((7 < (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info) &&
       ((uVar19 & ((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x2 & 0x40)
                  >> 6) == 1)) &&
      (pCVar12 = FindPlayerPed(-1), (CPlayerPed *)pDamageEntity != pCVar12)) &&
     (pCVar12 = (CPlayerPed *)FindPlayerVehicle(-1,false), (CPlayerPed *)pDamageEntity != pCVar12))
  {
    return;
  }
  CVehicle::ReduceVehicleDamage(&this->super_CVehicle,&local_94);
  if (uVar19 != 0) {
    if ((CPlayerPed *)pDamageEntity == (CPlayerPed *)(this->super_CVehicle).m_pTowingVehicle) {
      return;
    }
    if ((CPlayerPed *)pDamageEntity == (CPlayerPed *)(this->super_CVehicle).m_pVehicleBeingTowed) {
      return;
    }
  }
  if ((local_94 <= fVar29) ||
     (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28))
  goto LAB_00772764;
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float speedSqr@[???] */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if ((((((ulong)(this->super_CVehicle).m_nVehicleFlags & 1) != 0) &&
       ((pCVar13 = FindPlayerVehicle(-1,false), pCVar13 != (CVehicle *)0x0 &&
        (pCVar12 = (CPlayerPed *)FindPlayerVehicle(-1,false), (CPlayerPed *)pDamageEntity == pCVar12
        )))) && (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x20)
      ) && ((fVar31 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
            fVar27 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
            fVar39 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
            pCVar13 = FindPlayerVehicle(-1,false),
            fVar32 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
            fVar28 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
            fVar40 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
            SQRT(fVar27 * fVar27 + fVar31 * fVar31 + fVar39 * fVar39) <=
            SQRT(fVar28 * fVar28 + fVar32 * fVar32 + fVar40 * fVar40) &&
            (pCVar13 = FindPlayerVehicle(-1,false),
            fVar28 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
            fVar27 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
            fVar31 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
            0.1 < SQRT(fVar27 * fVar27 + fVar28 * fVar28 + fVar31 * fVar31))))) {
    pCVar12 = FindPlayerPed(-1);
    CPlayerPed::SetWantedLevelNoDrop(pCVar12,1);
  }
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) && (50.0 < local_94))
  {
                    /* Begin: lexical_block_7_5
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
    fVar27 = (float)NEON_fminnm((local_94 * 0.4 * 2000.0) /
                                (this->super_CVehicle).super_CPhysical.m_fMass + 100.0,0x437a0000);
    uVar24 = (uint)fVar27;
    IVar6 = 0;
    if (uVar24 != 0) {
      IVar6 = (Int16)(40000 / uVar24);
    }
    this_01 = CPad::GetPad(0);
    CPad::StartShake(this_01,IVar6,(UInt8)uVar24,2000);
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((uVar19 != 0) &&
     (((byte)(((CPlayerPed *)pDamageEntity)->super_CPed).super_CPhysical.super_CEntity.m_info & 7)
      == 2)) {
    (this->super_CVehicle).LastDamagedWeaponType = '1';
    (this->super_CVehicle).pLastDamageEntity = pDamageEntity;
    CEntity::RegisterReference(pDamageEntity,&(this->super_CVehicle).pLastDamageEntity);
  }
  this_00 = &this->Damage;
                    /* Begin: lexical_block_7_7 - Disjoint
                       Unresolved local var: int32 iLight@[???] */
  uVar7 = CDamageManager::GetLightStatus(this_00,LEFT_HEADLIGHT);
  uVar8 = CDamageManager::GetLightStatus(this_00,RIGHT_HEADLIGHT);
  uVar9 = CDamageManager::GetLightStatus(this_00,LEFT_TAIL_LIGHT);
  uVar10 = CDamageManager::GetLightStatus(this_00,RIGHT_TAIL_LIGHT);
  if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CWorld::Players[CWorld::PlayerInFocus].vehicle_time_counter = CTimer::m_snTimeInMilliseconds;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar27 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar28 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar31 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar27 = fVar28 * fVar28 + fVar27 * fVar27 + fVar31 * fVar31;
  if (0.0004 < fVar27) {
    dmgDrawCarCollidingParticles(this,pVecDamagePos,fVar53 * local_94,weaponType);
  }
  if ((fVar27 <= 0.3) &&
     (((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz <= 0.0))
  goto switchD_00771e48_caseD_b;
                    /* Begin: lexical_block_7_12 - Disjoint
                       Unresolved local var: uint32 nDamageChoices@[???]
                       Unresolved local var: float fSideForce@[???]
                       Unresolved local var: float fSideOffset@[???] */
  uVar19 = 0;
  uVar24 = 0;
  bVar5 = true;
  switch(nPieceType) {
  case 1:
    uVar19 = 0;
    bVar5 = true;
LAB_00771e54:
    CDamageManager::ApplyDamage
              (this_00,this,CT_DOOR_BONNET,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    if (!bVar5) goto LAB_007721ec;
    break;
  case 2:
    uVar24 = 0;
    bVar5 = true;
LAB_007722b0:
    CDamageManager::ApplyDamage
              (this_00,this,CT_DOOR_BOOT,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    if (!bVar5) {
LAB_007722d8:
      bVar5 = uVar24 == 0;
      if (((uVar24 >> 5 & 1) != 0) || (uVar24 == 0)) goto switchD_00771e48_caseD_7;
      if (uVar24 == 0) break;
      goto LAB_00772318;
    }
    break;
  case 3:
    CDamageManager::ApplyDamage
              (this_00,this,CT_PANEL_FRONT_BUMPER,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    pCVar20 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar33 = (pVecDamagePos->super_RwV3d).y;
    uVar36 = (pVecDamagePos->super_RwV3d).z;
    fVar27 = (pVecDamagePos->super_RwV3d).x;
    pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar20->tx;
    }
    uVar45 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar28 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar47 = pCVar20->yx;
    uVar50 = pCVar20->zx;
    fVar39 = pCVar20->xx;
    fVar31 = (pVecDamageNormal->super_RwV3d).x;
    fVar32 = (pVecDamageNormal->super_RwV3d).y;
    fVar40 = (pVecDamageNormal->super_RwV3d).z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar14 = CEntity::GetColModel((CEntity *)this);
    fVar27 = ((float)uVar47 * ((float)uVar33 - (float)uVar45) + (fVar27 - fVar28) * fVar39 +
             (float)uVar50 * ((float)uVar36 - (float)((ulong)uVar45 >> 0x20))) /
             (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    if ((0.7 < fVar27) ||
       (((fVar28 = fVar32 * (float)uVar47 + fVar39 * fVar31 + fVar40 * (float)uVar50, fVar28 < -0.5
         && (0.5 < fVar27)) &&
        (FRONT_DAMAGE_MAG_MIN_WING * (this->super_CVehicle).super_CPhysical.m_fMass < local_94)))) {
      uVar19 = 8;
    }
    else if (fVar27 < -0.7) {
LAB_0077214c:
      uVar19 = 4;
    }
    else {
      uVar19 = 0;
      if ((0.5 < fVar28) && (fVar27 < -0.5)) {
        if (FRONT_DAMAGE_MAG_MIN_WING * (this->super_CVehicle).super_CPhysical.m_fMass < local_94)
        goto LAB_0077214c;
        uVar19 = 0;
      }
    }
    uVar11 = CDamageManager::GetPanelStatus(this_00,5);
    if ((uVar11 != 0) &&
       ((FRONT_DAMAGE_MAG_MIN_BONNET * (this->super_CVehicle).super_CPhysical.m_fMass < local_94 ||
        (((int)weaponType < 0x2f && (uVar24 = rand(), (uVar24 & 3) == 0)))))) {
      uVar19 = uVar19 | 1;
    }
    uVar11 = CDamageManager::GetPanelStatus(this_00,5);
    if ((uVar11 < 2) ||
       (local_94 <= FRONT_DAMAGE_MAG_MIN_WSCREEN * (this->super_CVehicle).super_CPhysical.m_fMass))
    {
      if (uVar19 == 0) break;
    }
    else {
      uVar19 = uVar19 | 2;
    }
    bVar5 = uVar19 == 0;
    if (((uVar19 & 1) != 0) || (uVar19 == 0)) goto LAB_00771e54;
LAB_007721ec:
    bVar5 = uVar19 == 0;
    if (((uVar19 >> 2 & 1) != 0) || (uVar19 == 0)) goto switchD_00771e48_caseD_9;
    if (uVar19 == 0) break;
LAB_0077222c:
    bVar5 = uVar19 == 0;
    if ((uVar19 >> 3 != 0) || (uVar19 == 0)) goto switchD_00771e48_caseD_a;
    if (uVar19 == 0) break;
LAB_0077226c:
    if ((uVar19 == 0) || ((uVar19 >> 1 & 1) != 0)) goto switchD_00771e48_caseD_13;
    break;
  case 4:
    CDamageManager::ApplyDamage
              (this_00,this,CT_PANEL_REAR_BUMPER,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    pCVar20 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar34 = (pVecDamagePos->super_RwV3d).y;
    uVar37 = (pVecDamagePos->super_RwV3d).z;
    fVar27 = (pVecDamagePos->super_RwV3d).x;
    pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar20->tx;
    }
    uVar45 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar28 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar48 = pCVar20->yx;
    uVar51 = pCVar20->zx;
    fVar31 = pCVar20->xx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar14 = CEntity::GetColModel((CEntity *)this);
    fVar27 = ((float)uVar48 * ((float)uVar34 - (float)uVar45) + (fVar27 - fVar28) * fVar31 +
             (float)uVar51 * ((float)uVar37 - (float)((ulong)uVar45 >> 0x20))) /
             (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    uVar19 = SUB84((this->super_CVehicle).m_nVehicleFlags,0);
    if ((((uVar19 >> 8 & 1) == 0) || (fVar27 <= 0.1)) ||
       (local_94 <= FRONT_DAMAGE_MAG_MIN_WING * (this->super_CVehicle).super_CPhysical.m_fMass)) {
      uVar25 = 0;
      if ((fVar27 < -0.1) && ((uVar19 >> 8 & 1) != 0)) {
        if (local_94 <= FRONT_DAMAGE_MAG_MIN_WING * (this->super_CVehicle).super_CPhysical.m_fMass)
        {
          uVar25 = 0;
        }
        else {
          uVar25 = 0x20;
        }
      }
    }
    else {
      uVar25 = 0x40;
    }
    uVar11 = CDamageManager::GetPanelStatus(this_00,6);
    uVar24 = uVar25 | 0x10;
    if (1 < uVar11) {
      uVar24 = uVar25;
    }
    if (uVar24 != 0) {
      if ((uVar24 >> 4 & 1) != 0) {
        bVar5 = false;
        goto LAB_007722b0;
      }
      goto LAB_007722d8;
    }
    break;
  case 5:
    ptVar21 = (this->super_CVehicle).pHandling;
    Component = CT_DOOR_FRONT_LEFT;
    goto LAB_00772330;
  case 6:
    ptVar21 = (this->super_CVehicle).pHandling;
    Component = CT_DOOR_FRONT_RIGHT;
    goto LAB_00772330;
  case 7:
switchD_00771e48_caseD_7:
    CDamageManager::ApplyDamage
              (this_00,this,CT_DOOR_REAR_LEFT,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    if (!bVar5) {
LAB_00772318:
      if ((uVar24 == 0) || (uVar24 >> 6 != 0)) goto switchD_00771e48_caseD_8;
    }
    break;
  case 8:
switchD_00771e48_caseD_8:
    ptVar21 = (this->super_CVehicle).pHandling;
    Component = CT_DOOR_REAR_RIGHT;
    goto LAB_00772330;
  case 9:
switchD_00771e48_caseD_9:
    CDamageManager::ApplyDamage
              (this_00,this,CT_PANEL_FRONT_LEFT,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    if (!bVar5) goto LAB_0077222c;
    break;
  case 10:
switchD_00771e48_caseD_a:
    CDamageManager::ApplyDamage
              (this_00,this,CT_PANEL_FRONT_RIGHT,local_94 * 4.0,
               ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier);
    if (!bVar5) goto LAB_0077226c;
    break;
  case 0x13:
switchD_00771e48_caseD_13:
    ptVar21 = (this->super_CVehicle).pHandling;
    Component = CT_PANEL_WINDSCREEN;
LAB_00772330:
    CDamageManager::ApplyDamage
              (this_00,this,Component,local_94 * 4.0,ptVar21->fCollisionDamageMultiplier);
  }
switchD_00771e48_caseD_b:
  local_94 = fVar53 * (local_94 - fVar29) *
                      ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier * 0.6;
  uVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (uVar2 < 0x1f5) {
    if (uVar2 == 0x1ac) {
      pCVar26 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
      if ((pCVar26 != (CEntity *)0x0) && ((byte)pCVar26->m_info < 8)) {
        fVar27 = 7.0;
        goto LAB_007723a0;
      }
    }
    else if (uVar2 == 0x1d1) goto LAB_0077239c;
  }
  else if ((uVar2 == 0x1f5) || (uVar2 == 0x234)) {
LAB_0077239c:
    fVar27 = 30.0;
LAB_007723a0:
    local_94 = local_94 * fVar27;
  }
  pCVar22 = (CAutomobile *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity;
  if ((pCVar22 != (CAutomobile *)0x0) &&
     ((pCVar22->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b0)) {
    local_94 = local_94 * 15.0;
  }
  if (0.0 < local_94) {
                    /* Begin: lexical_block_7_16 - Disjoint
                       Unresolved local var: Int16 OldHealth@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((pCVar22 != (CAutomobile *)0x0) &&
         (((byte)(pCVar22->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7) == 2)) &&
        ((pCVar22->super_CVehicle).pDriver != (CPed *)0x0)) &&
       ((5.0 < local_94 && ((this->super_CVehicle).pDriver != (CPed *)0x0)))) {
                    /* Begin: lexical_block_7_16_1
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVehicle * pOtherVehicle@[???]
                       Unresolved local var: CEventVehicleDamageCollision event@[???]
                       Unresolved local var: CVector v@[???]
                       Unresolved local var: CVector * n@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar41 = (pCVar22->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      uVar43 = (pCVar22->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      uVar44 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      uVar46 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar49 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.y;
      uVar52 = (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z;
      pInflictor = pCVar22;
      pVehicle = this;
      if (0.0 <= ((float)uVar41 - (float)uVar44) * (float)uVar49 +
                 (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.x *
                 ((pCVar22->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x -
                 (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x) +
                 ((float)uVar43 - (float)uVar46) * (float)uVar52) {
        pInflictor = this;
        pVehicle = pCVar22;
      }
                    /* Begin: inline void CEventVehicleDamageCollision(CEventVehicleDamageCollision
                       * this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
      CEventVehicleDamage::CEventVehicleDamage
                (&local_d0,&pVehicle->super_CVehicle,(CEntity *)pInflictor,WEAPONTYPE_RAMMEDBYCAR);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      local_d0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
           (_func_int **)&PTR__CEventVehicleDamage_0093bda0;
      CEventGroup::Add(&((pVehicle->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                       (CEvent *)&local_d0,false);
      CVehicle::ReactToVehicleDamage(&this->super_CVehicle,(pVehicle->super_CVehicle).pDriver);
      CEventVehicleDamage::~CEventVehicleDamage(&local_d0);
    }
    if (5.0 < local_94) {
                    /* Begin: lexical_block_7_16_2 - Disjoint
                       Unresolved local var: CEntity * pEnt@[???] */
      pCVar26 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((pCVar26 != (CEntity *)0x0) && ((this->super_CVehicle).pDriver != (CPed *)0x0)) &&
         ((((byte)pCVar26->m_info & 7) == 2 &&
          (((pCVar22 = (CAutomobile *)FindPlayerVehicle(-1,false), pCVar22 != this ||
            (*(char *)&pCVar26[0x10].super_CPlaceable.m_transform.m_translate.super_RwV3d.z !=
             '\x02')) && (pCVar26[0xf].super_CPlaceable._vptr_CPlaceable != (_func_int **)0x0))))))
      {
        IVar6 = CAEVehicleAudioEntity::GetVehicleTypeForAudio
                          (&(this->super_CVehicle).m_VehicleAudioEntity);
        if (IVar6 == 1) {
          pCVar15 = (this->super_CVehicle).pDriver;
          UVar17 = 0x42;
        }
        else if (IVar6 == 0) {
          pCVar15 = (this->super_CVehicle).pDriver;
          UVar17 = 0x43;
        }
        else {
          pCVar15 = (this->super_CVehicle).pDriver;
          UVar17 = 0x44;
        }
        CPed::Say(pCVar15,UVar17,0,0.66,'\0','\0','\0');
      }
      pCVar22 = (CAutomobile *)FindPlayerVehicle(-1,false);
                    /* Begin: lexical_block_7_16_2_3
                       Unresolved local var: CPed * pPassenger@[???] */
      if (((pCVar26 != (CEntity *)0x0) && (this == pCVar22)) &&
         (pCVar15 = CVehicle::PickRandomPassenger(&this->super_CVehicle), pCVar15 != (CPed *)0x0)) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)pCVar26->m_info & 7) == 3) {
          UVar17 = 0x24;
        }
        else {
          UVar17 = 0x1d;
        }
        CPed::Say(pCVar15,UVar17,0,1.0,'\0','\0','\0');
      }
      CInterestingEvents::Add(&g_InterestingEvents,ECarCrash,(CEntity *)this);
    }
    fVar27 = (this->super_CVehicle).m_nHealth;
    pCVar22 = (CAutomobile *)FindPlayerVehicle(-1,false);
    CVar23 = (this->super_CVehicle).m_nVehicleFlags;
    if (this == pCVar22) {
      fVar29 = 6.0;
      if (((ulong)CVar23 & 0x8000) == 0) {
        fVar29 = 2.0;
      }
LAB_00772614:
      fVar29 = local_94 / fVar29;
    }
    else {
      if ((CVar23._0_4_ >> 0xf & 1) != 0) {
        fVar29 = 12.0;
        goto LAB_00772614;
      }
      pCVar13 = (CVehicle *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity;
      if ((pCVar13 != (CVehicle *)0x0) &&
         (pCVar16 = FindPlayerVehicle(-1,false), pCVar13 == pCVar16)) {
        fVar29 = 1.5;
        goto LAB_00772614;
      }
      fVar29 = local_94 * 0.25;
    }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    fVar29 = (this->super_CVehicle).m_nHealth - fVar29;
    (this->super_CVehicle).m_nHealth = fVar29;
    if ((CCheat::m_aCheatsActive[0x3c] == '\0') ||
       (pCVar13 = (CVehicle *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity,
       pCVar13 == (CVehicle *)0x0)) {
LAB_00772680:
      if ((0 < (int)fVar27) && (fVar29 <= 0.0)) {
        pCVar26 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
        (this->super_CVehicle).m_nHealth = 1.0;
        if ((pCVar26 != (CEntity *)0x0) &&
           ((pCVar26->m_nModelIndex == 0x1b0 &&
            (pCVar22 = (CAutomobile *)FindPlayerVehicle(-1,false), pCVar22 != this))))
        goto LAB_007726c4;
      }
    }
    else {
      pCVar16 = FindPlayerVehicle(-1,false);
      if (pCVar13 != pCVar16) {
        fVar29 = (this->super_CVehicle).m_nHealth;
        goto LAB_00772680;
      }
LAB_007726c4:
                    /* Begin: inline CEntity * GetDamageEntity(CPhysical * this) */
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a]
      )(this,(this->super_CVehicle).super_CPhysical.m_pDamageEntity,0);
    }
  }
                    /* Begin: lexical_block_7_17
                       Unresolved local var: int32 iLight@[???] */
  if (((((uVar7 != 1) &&
        (uVar7 = CDamageManager::GetLightStatus(this_00,LEFT_HEADLIGHT), uVar7 == 1)) ||
       ((uVar8 != 1 && (uVar7 = CDamageManager::GetLightStatus(this_00,RIGHT_HEADLIGHT), uVar7 == 1)
        ))) || ((uVar9 != 1 &&
                (uVar7 = CDamageManager::GetLightStatus(this_00,LEFT_TAIL_LIGHT), uVar7 == 1)))) ||
     ((uVar10 != 1 && (uVar7 = CDamageManager::GetLightStatus(this_00,RIGHT_TAIL_LIGHT), uVar7 == 1)
      ))) {
    CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x5c,0.0);
  }
LAB_00772764:
  fVar27 = (this->super_CVehicle).m_nHealth;
  if (250.0 <= fVar27) {
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1a8) {
      if (400.0 <= fVar27) {
        if (600.0 <= fVar27) {
          return;
        }
        uVar7 = 100;
      }
      else {
        uVar7 = 200;
      }
      CDamageManager::SetEngineStatus(&this->Damage,uVar7);
    }
  }
  else {
    uVar7 = CDamageManager::GetEngineStatus(&this->Damage);
    if (uVar7 < 0xe1) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CPed * pPassenger@[???] */
      CDamageManager::SetEngineStatus(&this->Damage,0xe1);
      pCVar26 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
      this->m_BlowUpTimer = 0.0;
      this->pEntityThatSetUsOnFire = pCVar26;
      if (pCVar26 != (CEntity *)0x0) {
        CEntity::RegisterReference(pCVar26,&this->pEntityThatSetUsOnFire);
      }
      pCVar15 = CVehicle::PickRandomPassenger(&this->super_CVehicle);
      if (pCVar15 != (CPed *)0x0) {
        CPed::Say(pCVar15,0x21,0x5dc,1.0,'\0','\0','\0');
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7718c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7718c0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7718c0` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000553, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7718c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000563, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7718d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000045d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7718d8` | **CBRANCH** | `` | `(ram, 0x77190c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7718d8` | **INT_RIGHT** | `(unique, 0x1000045c, 1)` | `(unique, 0x10001ed1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7718d8` | **INT_AND** | `(unique, 0x1000045d, 1)` | `(unique, 0x1000045c, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x7718d8` | **CAST** | `(unique, 0x10001ed1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7718dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 19 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 20 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 21 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 22 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 23 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 25 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 26 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 27 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 28 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 29 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 30 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 31 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 32 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 33 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 34 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 36 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 37 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 38 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 39 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 40 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 41 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 42 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 43 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 45 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 46 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 47 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 48 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 49 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 50 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 51 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 52 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 54 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 55 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 56 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 57 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 58 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 59 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 60 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 61 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 63 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 64 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 65 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 66 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 67 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 68 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 69 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 70 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 72 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 73 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 74 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 75 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 76 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 77 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 78 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 79 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 81 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 82 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 83 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 84 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 85 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 86 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 87 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 88 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 90 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 91 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 92 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 93 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 94 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 95 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 96 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 97 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 99 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 100 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 101 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 102 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 103 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 105 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 106 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 108 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 109 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 110 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 111 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 112 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 114 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 115 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 117 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 118 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 119 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 120 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 121 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 122 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 123 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 124 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 126 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 127 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 128 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 129 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 130 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 132 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 133 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x771908` | **COPY** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4)` | Direct copy/assignment of a value |
| 135 | `0x771908` | **COPY** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4)` | Direct copy/assignment of a value |
| 136 | `0x771908` | **COPY** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4)` | Direct copy/assignment of a value |
| 137 | `0x771908` | **COPY** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1)` | Direct copy/assignment of a value |
| 138 | `0x771908` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 139 | `0x771908` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 140 | `0x771908` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 141 | `0x771908` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 142 | `0x771908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x77190c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 144 | `0x771910` | **CBRANCH** | `` | `(ram, 0x771990, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 145 | `0x771914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x771924` | **INT_AND** | `(unique, 0x10001f41, 8)` | `(unique, 0x10001f39, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 147 | `0x771924` | **CAST** | `(unique, 0x10001f39, 8)` | `(stack, 0xffffffffffffff30, 8)` | Type cast without changing bit representation |
| 148 | `0x771924` | **CAST** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10001f41, 8)` | Type cast without changing bit representation |
| 149 | `0x771928` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cc10, 8), (unique, 0x10001f49, 8), (register, 0x4010, 8), (...` | Direct function call |
| 150 | `0x771928` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x771928` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001ec1, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x771928` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x771928` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x771928` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x771928` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x771928` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x771928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x771928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x771928` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x771928` | **COPY** | `(unique, 0x10001ec1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 161 | `0x771928` | **PTRSUB** | `(unique, 0x10001f49, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x771928` | **CAST** | `(unique, 0x10001f51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x771930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x771930` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x771938` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x771938` | **CBRANCH** | `` | `(ram, 0x771b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x77193c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x77193c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x771940` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3eaa7efa, 4)` | Direct copy/assignment of a value |
| 170 | `0x771944` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 171 | `0x771944` | **COPY** | `(unique, 0x10001e95, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 172 | `0x771948` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x771948` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x771948` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x771948` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001e95, 4), (unique, 0x10001e99, 4), (unique, 0x10001e9d...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x771948` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x771948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x771948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x771948` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x771948` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f59, 1), (const, 0x7, 1)` | Bitwise AND |
| 181 | `0x771948` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x771948` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x771948` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x771948` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x771948` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x771948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x771948` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x771948` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x771948` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x4008, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x771948` | **CAST** | `(unique, 0x10001f59, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 191 | `0x77194c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 192 | `0x771950` | **CBRANCH** | `` | `(ram, 0x771988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x771954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x771954` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x771954` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x771954` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x771954` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x771954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x771958` | **PTRSUB** | `(unique, 0x10001ce5, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x771958` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(unique, 0x10001ce5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x771958` | **PTRSUB** | `(unique, 0x10001cf5, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x771958` | **PTRSUB** | `(unique, 0x10001cfd, 8)` | `(unique, 0x10001cf5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x771958` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ced, 8)` | Load value from memory address |
| 204 | `0x771958` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cfd, 8)` | Load value from memory address |
| 205 | `0x77195c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c23, 8)` | Load value from memory address |
| 206 | `0x77195c` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x77195c` | **PTRSUB** | `(unique, 0x10001c23, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x771960` | **PTRSUB** | `(unique, 0x10001d05, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x771960` | **PTRSUB** | `(unique, 0x10001d0d, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x771960` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d05, 8)` | Load value from memory address |
| 211 | `0x771960` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d0d, 8)` | Load value from memory address |
| 212 | `0x771964` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x771964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x771970` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001f5a, 4), (unique, 0x10001f5e, 4)` | Floating-point multiplication |
| 215 | `0x771970` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10001f62, 4), (unique, 0x10001f66, 4)` | Floating-point multiplication |
| 216 | `0x771970` | **CAST** | `(unique, 0x10001f5a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 217 | `0x771970` | **CAST** | `(unique, 0x10001f5e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 218 | `0x771970` | **CAST** | `(unique, 0x10001f62, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 219 | `0x771970` | **CAST** | `(unique, 0x10001f66, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 220 | `0x771974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 221 | `0x771974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x77197c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 223 | `0x771984` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 224 | `0x771984` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 225 | `0x771988` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 226 | `0x77198c` | **BRANCH** | `` | `(ram, 0x771b4c, 1)` | Unconditional jump to target address |
| 227 | `0x771990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x771990` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x771990` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x771990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000613, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x771998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x771998` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x771998` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x771998` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x771998` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x771998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x77199c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 238 | `0x77199c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x77199c` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x77199c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000683, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7719a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x7719a0` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7719a0` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7719a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ab, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7719a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x7719a4` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7719a4` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7719a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d3, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7719a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x7719a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7719ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 252 | `0x7719b0` | **CBRANCH** | `` | `(ram, 0x771a14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7719b0` | **COPY** | `(unique, 0x10001ecd, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 254 | `0x7719bc` | **CALL** | `(unique, 0x10001ed2, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 255 | `0x7719bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7719bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001ecd, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7719bc` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7719bc` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7719bc` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7719bc` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7719bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7719bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7719bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7719bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7719bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ed2, 8)` | Type cast without changing bit representation |
| 266 | `0x7719c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 267 | `0x7719c4` | **CBRANCH** | `` | `(ram, 0x771a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7719c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x7719c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7719cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000045f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 271 | `0x7719cc` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7719cc` | **INT_RIGHT** | `(unique, 0x1000045e, 1)` | `(unique, 0x10001eda, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x7719cc` | **INT_AND** | `(unique, 0x1000045f, 1)` | `(unique, 0x1000045e, 1), (const, 0x1, 1)` | Bitwise AND |
| 274 | `0x7719cc` | **CAST** | `(unique, 0x10001eda, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 275 | `0x7719d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x7719d0` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7719d0` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7719d0` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7719d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7719d4` | **INT_RIGHT** | `(unique, 0x10000460, 1)` | `(unique, 0x10001edb, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x7719d4` | **CAST** | `(unique, 0x10001edb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 282 | `0x7719d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000460, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 283 | `0x7719dc` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7719e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 285 | `0x7719e0` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7719e0` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7719e0` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x10000743, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7719e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000753, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7719e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000461, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x7719e4` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7719e4` | **INT_AND** | `(unique, 0x10000461, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 292 | `0x7719e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000460, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 293 | `0x7719ec` | **CBRANCH** | `` | `(ram, 0x771a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7719f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x7719f4` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7719f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076b, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x771a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 298 | `0x771a04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x771a0c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 300 | `0x771a0c` | **CBRANCH** | `` | `(ram, 0x771a10, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x771a0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x771a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 303 | `0x771a10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x771a10` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x771a10` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x771a10` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x771a10` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x771a10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x771a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x771a10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x771a10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x771a10` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x771a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000783, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x771a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x771a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001ecd, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x771a14` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x771a14` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x771a14` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x771a14` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x771a14` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x771a14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x771a14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x771a14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x771a18` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 325 | `0x771a1c` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 326 | `0x771a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x771a20` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x771a20` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x771a20` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x100007ab, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x771a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007bb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x771a24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000463, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 332 | `0x771a24` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x771a24` | **INT_RIGHT** | `(unique, 0x10000462, 1)` | `(unique, 0x10001edc, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x771a24` | **INT_AND** | `(unique, 0x10000463, 1)` | `(unique, 0x10000462, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x771a24` | **CAST** | `(unique, 0x10001edc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 336 | `0x771a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x771a28` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x771a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d3, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x771a2c` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x771a2c` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x771a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fb, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x771a30` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x771a30` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x771a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000823, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x771a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 346 | `0x771a38` | **CBRANCH** | `` | `(ram, 0x771a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x771a3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x771a3c` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x771a3c` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x771a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084b, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x771a40` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x771a40` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x771a40` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x771a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x771a44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 356 | `0x771a44` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x771a44` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000088b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x771a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000089b, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x771a54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328060, 8), (unique, 0x10001edd, 8), (register, 0x5000, 4), (...` | Direct function call |
| 360 | `0x771a54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x771a54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x771a54` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x771a54` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x771a54` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x771a54` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x771a54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x771a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x771a54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x771a54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x771a54` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x771a58` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 372 | `0x771a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x771a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x771a5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x771a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x771a64` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x771a64` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x771a64` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x771a64` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x771a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x771a68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x771a68` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x771a68` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x100008fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x771a68` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x1000090b, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x771a68` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x771a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x771a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c2b, 8)` | Load value from memory address |
| 395 | `0x771a6c` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x771a6c` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x771a6c` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x771a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095b, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x771a6c` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x771a70` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (const, 0x44bb8000, 4)` | Floating-point division |
| 401 | `0x771a74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 402 | `0x771a74` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 403 | `0x771a74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x771a74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x771a78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x771a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x771a7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 408 | `0x771a7c` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x771a7c` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x771a7c` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x771a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ab, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x771a80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x771a80` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x771a80` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0x100009c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x771a80` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009d3, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x771a80` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x771a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x771a84` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 419 | `0x771a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 420 | `0x771a88` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 421 | `0x771a8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001ee5, 1), (const, 0xf8, 1)` | Bitwise AND |
| 422 | `0x771a8c` | **CAST** | `(unique, 0x10001ee5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 423 | `0x771a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 424 | `0x771a98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 425 | `0x771a98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x771a9c` | **CBRANCH** | `` | `(ram, 0x771af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x771aa8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0xbecccccd, 4)` | Floating-point less-than |
| 428 | `0x771aac` | **CBRANCH** | `` | `(ram, 0x771af0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 429 | `0x771ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 430 | `0x771ab0` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x771ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a0b, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x771ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 433 | `0x771ab8` | **CBRANCH** | `` | `(ram, 0x771af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x771abc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x771abc` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x771abc` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000a23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x771abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a33, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x771ac8` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(unique, 0x48f00, 4), (register, 0x50c0, 4)` | Floating-point division |
| 439 | `0x771ad0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 440 | `0x771ad0` | **CBRANCH** | `` | `(ram, 0x771af0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 441 | `0x771ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x13, 1)` | Store value to memory address |
| 442 | `0x771ad8` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x771ad8` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x771ad8` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x771ad8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x771ad8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x771ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x771ad8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x771ad8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x771ad8` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x771ad8` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000a4b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x771ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5b, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x771ae8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Integer addition |
| 454 | `0x771aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 455 | `0x771aec` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x771aec` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x771aec` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x771aec` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x771aec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x771aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x771aec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x771aec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x771aec` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x771aec` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000a73, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x771aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a83, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x771af0` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x771af0` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x771af0` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x771af0` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x771af0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x771af0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x771af0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x771af0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x771af8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 475 | `0x771b00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 476 | `0x771b00` | **CBRANCH** | `` | `(ram, 0x771e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x771b04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001ee6, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 478 | `0x771b04` | **CBRANCH** | `` | `(ram, 0x771e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 479 | `0x771b04` | **CAST** | `(unique, 0x10001ee6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 480 | `0x771b10` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 481 | `0x771b18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 482 | `0x771b18` | **CBRANCH** | `` | `(ram, 0x771e80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x771b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 484 | `0x771b1c` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10001efe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x771b1c` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x771b1c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x771b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x771b1c` | **CAST** | `(unique, 0x10001efe, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 489 | `0x771b20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f06, 1), (const, 0x7, 1)` | Bitwise AND |
| 490 | `0x771b20` | **CAST** | `(unique, 0x10001f06, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 491 | `0x771b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 492 | `0x771b28` | **CBRANCH** | `` | `(ram, 0x771e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x771b28` | **COPY** | `(unique, 0x10001ec5, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 494 | `0x771b34` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(unique, 0x48f00, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 495 | `0x771b3c` | **BRANCH** | `` | `(ram, 0x771e88, 1)` | Unconditional jump to target address |
| 496 | `0x771b3c` | **COPY** | `(unique, 0x10001ec9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 497 | `0x771b40` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3eaa7efa, 4)` | Direct copy/assignment of a value |
| 498 | `0x771b44` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 499 | `0x771b48` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 500 | `0x771b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 501 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4010, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x771b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x771b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x771b4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x771b4c` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 2), (register, 0x4008, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x771b4c` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x771b4c` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(unique, 0x10000ad3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x771b4c` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x771b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x771b50` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x10001f6a, 1)` | Unsigned integer less-than (<) |
| 523 | `0x771b50` | **CAST** | `(unique, 0x10001f6a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 524 | `0x771b54` | **CBRANCH** | `` | `(ram, 0x771b90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 525 | `0x771b58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 526 | `0x771b58` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x771b58` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x771b58` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x10000b1b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x771b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b2b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x771b5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Bitwise AND |
| 531 | `0x771b5c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10001f6b, 1)` | Zero-extend integer to a larger bit-width |
| 532 | `0x771b5c` | **CAST** | `(unique, 0x10001f6b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 533 | `0x771b60` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 534 | `0x771b60` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40b8, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 535 | `0x771b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 536 | `0x771b68` | **CBRANCH** | `` | `(ram, 0x771b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 537 | `0x771b70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 538 | `0x771b70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x771b70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x771b70` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x771b70` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x771b70` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x771b70` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x771b70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x771b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x771b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x771b70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x771b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001f6c, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 549 | `0x771b74` | **CAST** | `(unique, 0x10001f6c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 550 | `0x771b78` | **CBRANCH** | `` | `(ram, 0x771b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x771b84` | **CALL** | `(unique, 0x10001f74, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 552 | `0x771b84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x771b84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x771b84` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x771b84` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x771b84` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x771b84` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x771b84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x771b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x771b84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x771b84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x771b84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001f74, 8)` | Type cast without changing bit representation |
| 563 | `0x771b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001f7c, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 564 | `0x771b88` | **CAST** | `(unique, 0x10001f7c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 565 | `0x771b8c` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 566 | `0x771b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x771b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x771b90` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x771b90` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x771b90` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x771b90` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x771b90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x771b90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x771b90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x771b90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x771b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x771b98` | **CALL** | `` | `(ram, 0x326660, 8), (unique, 0x10001f84, 8), (unique, 0x23700, 8)` | Direct function call |
| 578 | `0x771b98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x771b98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x771b98` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x771b98` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x771b98` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x771b98` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x771b98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x771b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x771b98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x771b98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x771b98` | **PTRSUB** | `(unique, 0x10001f84, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x771b9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x771b9c` | **CBRANCH** | `` | `(ram, 0x771bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 591 | `0x771ba0` | **LOAD** | `(unique, 0x10001f8c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 592 | `0x771ba0` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x771ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b4b, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x771ba0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001f8c, 8)` | Type cast without changing bit representation |
| 595 | `0x771ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001f94, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 596 | `0x771ba4` | **CAST** | `(unique, 0x10001f94, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 597 | `0x771ba8` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 598 | `0x771bac` | **LOAD** | `(unique, 0x10001f9c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x771bac` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x771bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b63, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x771bac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001f9c, 8)` | Type cast without changing bit representation |
| 602 | `0x771bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001fa4, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 603 | `0x771bb0` | **CAST** | `(unique, 0x10001fa4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 604 | `0x771bb4` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x771bc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 606 | `0x771bc0` | **CBRANCH** | `` | `(ram, 0x772764, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x771bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 608 | `0x771bc4` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x771bc4` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x771bc4` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000b8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x771bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b9b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x771bc8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001fac, 1), (const, 0xf8, 1)` | Bitwise AND |
| 613 | `0x771bc8` | **CAST** | `(unique, 0x10001fac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 614 | `0x771bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 615 | `0x771bd0` | **CBRANCH** | `` | `(ram, 0x772764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x771bd4` | **LOAD** | `(unique, 0x10001d15, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x771bd4` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x771bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x771bd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000464, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x771bd8` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 621 | `0x771bd8` | **INT_AND** | `(unique, 0x10000464, 1)` | `(unique, 0x10001fad, 8), (const, 0x1, 8)` | Bitwise AND |
| 622 | `0x771bd8` | **CAST** | `(unique, 0x10001fad, 8)` | `(unique, 0x10001d15, 8)` | Type cast without changing bit representation |
| 623 | `0x771be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 624 | `0x771be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x771be4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x771be4` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x771be4` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x771be4` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x771be4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x771be4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x771be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x771be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x771be4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x771be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 635 | `0x771be8` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 636 | `0x771bf4` | **CALL** | `(unique, 0x10001fb5, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 637 | `0x771bf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x771bf4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x771bf4` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x771bf4` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x771bf4` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x771bf4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x771bf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x771bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x771bf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x771bf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x771bf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001fb5, 8)` | Type cast without changing bit representation |
| 648 | `0x771bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001fbd, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 649 | `0x771bf8` | **CAST** | `(unique, 0x10001fbd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 650 | `0x771bfc` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x771c00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 652 | `0x771c00` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x771c00` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x771c00` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x771c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000beb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x771c04` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001fc5, 1), (const, 0xf8, 1)` | Bitwise AND |
| 657 | `0x771c04` | **CAST** | `(unique, 0x10001fc5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 658 | `0x771c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 659 | `0x771c0c` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 660 | `0x771c10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c33, 8)` | Load value from memory address |
| 661 | `0x771c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 662 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000c03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000c1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x771c10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c2b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000c3b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x771c10` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000c53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x771c10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x771c10` | **PTRSUB** | `(unique, 0x10001c33, 8)` | `(unique, 0x10000c13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x771c14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x771c14` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x771c14` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x771c14` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000c8b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x771c14` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x771c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x771c20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 679 | `0x771c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 680 | `0x771c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 681 | `0x771c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 682 | `0x771c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 683 | `0x771c2c` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 684 | `0x771c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 685 | `0x771c30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x771c30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x771c30` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x771c30` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x771c30` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x771c30` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x771c30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x771c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x771c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x771c30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x771c34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c3b, 8)` | Load value from memory address |
| 696 | `0x771c34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 697 | `0x771c34` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x771c34` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x771c34` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x771c34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cc3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x771c34` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000cdb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x771c34` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x771c34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x771c34` | **PTRSUB** | `(unique, 0x10001c3b, 8)` | `(unique, 0x10000cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x771c38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x771c38` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x771c38` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000d1b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x771c38` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x771c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x771c3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 711 | `0x771c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 712 | `0x771c40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 713 | `0x771c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 714 | `0x771c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 715 | `0x771c48` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 716 | `0x771c50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 717 | `0x771c50` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 718 | `0x771c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 719 | `0x771c5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x771c5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x771c5c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x771c5c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x771c5c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x771c5c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x771c5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x771c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x771c5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x771c5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x771c60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c43, 8)` | Load value from memory address |
| 730 | `0x771c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 731 | `0x771c60` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x771c60` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x771c60` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x771c60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d53, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x771c60` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x771c60` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000d83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x771c60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x771c60` | **PTRSUB** | `(unique, 0x10001c43, 8)` | `(unique, 0x10000d63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x771c64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 740 | `0x771c64` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x771c64` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000dab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x771c64` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x771c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dcb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x771c70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 745 | `0x771c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 746 | `0x771c74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 747 | `0x771c78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 748 | `0x771c78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 749 | `0x771c7c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 750 | `0x771c84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 751 | `0x771c84` | **CBRANCH** | `` | `(ram, 0x771c98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x771c8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 753 | `0x771c8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x771c8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x771c8c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x771c8c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x771c8c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x771c8c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x771c8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x771c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x771c8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x771c8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x771c94` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 764 | `0x771c94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x771c94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x771c94` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x771c94` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x771c94` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x771c94` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x771c94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x771c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x771c94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x771c94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x771c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 775 | `0x771c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x771c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x771c98` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x771c98` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x771c98` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x771c98` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x771c98` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x771c98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x771c98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x771c98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x771c98` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x771c98` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000de3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x771c98` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x771c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e03, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x771ca0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001fc6, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 790 | `0x771ca0` | **CBRANCH** | `` | `(ram, 0x771d14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 791 | `0x771ca0` | **CAST** | `(unique, 0x10001fc6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 792 | `0x771cb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 793 | `0x771cb4` | **CBRANCH** | `` | `(ram, 0x771d14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 794 | `0x771cc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 795 | `0x771cc8` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x771cc8` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x771cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x771cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 799 | `0x771ce0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 800 | `0x771ce4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 801 | `0x771ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 802 | `0x771cec` | **CALLOTHER** | `(unique, 0x10001fc7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 803 | `0x771cec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001fc7, 4)` | Type cast without changing bit representation |
| 804 | `0x771cf0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 805 | `0x771cfc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 806 | `0x771cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 807 | `0x771cfc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x9c40, 4), (register, 0x40a8, 4)` | Unsigned integer division |
| 808 | `0x771cfc` | **COPY** | `(unique, 0x82b00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 809 | `0x771cfc` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x771cfc` | **MULTIEQUAL** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 2), (unique, 0x82b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x771d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 812 | `0x771d00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x771d00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x771d00` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x771d00` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x771d00` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x771d00` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x771d00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x771d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x771d00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x771d00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x771d10` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (unique, 0x82b00, 2), (reg...` | Direct function call |
| 823 | `0x771d10` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 824 | `0x771d10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x771d10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x771d10` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x771d10` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x771d10` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x771d10` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x771d10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x771d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x771d10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x771d10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x771d14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 835 | `0x771d14` | **CBRANCH** | `` | `(ram, 0x771d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 836 | `0x771d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x771d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x771d14` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x771d14` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x771d14` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x771d14` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x771d14` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x771d14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x771d14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x771d14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x771d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 847 | `0x771d18` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x10001fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x771d18` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0x10000e43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x771d18` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x771d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e63, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x771d18` | **CAST** | `(unique, 0x10001fcb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 852 | `0x771d1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001fd3, 1), (const, 0x7, 1)` | Bitwise AND |
| 853 | `0x771d1c` | **CAST** | `(unique, 0x10001fd3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 854 | `0x771d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 855 | `0x771d24` | **CBRANCH** | `` | `(ram, 0x771d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 856 | `0x771d2c` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x771d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e7b, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x771d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1)` | Store value to memory address |
| 859 | `0x771d34` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x771d34` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x771d34` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x771d34` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x771d34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x771d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x771d34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x771d34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x771d34` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x771d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e93, 8), (const, 0x694, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x771d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 870 | `0x771d38` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x771d38` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x771d38` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x771d38` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x771d38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x771d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x771d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x771d38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x771d38` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x771d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eab, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x771d3c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 881 | `0x771d3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x771d3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x771d3c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x771d3c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x771d3c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x771d3c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x771d3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x771d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x771d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x771d3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x771d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x771d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x771d40` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x771d40` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x771d40` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x771d40` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x771d40` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x771d40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x771d40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x771d40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x771d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x771d4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 903 | `0x771d4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x771d4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x771d4c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x771d4c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x771d4c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x771d4c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x771d4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x771d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x771d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x771d4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x771d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 914 | `0x771d5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x771d5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x771d5c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x771d5c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x771d5c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x771d5c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x771d5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x771d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x771d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x771d5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x771d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 925 | `0x771d6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x771d6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x771d6c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x771d6c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x771d6c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x771d6c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x771d6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x771d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x771d6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x771d6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x771d7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 936 | `0x771d7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x771d7c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x771d7c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x771d7c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x771d7c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x771d7c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x771d7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x771d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x771d7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x771d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x771d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 947 | `0x771d80` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x771d80` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ecb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x771d80` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x771d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eeb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x771d8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001fd4, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 952 | `0x771d8c` | **CBRANCH** | `` | `(ram, 0x771dc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 953 | `0x771d8c` | **CAST** | `(unique, 0x10001fd4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 954 | `0x771dac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 955 | `0x771dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 956 | `0x771dbc` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x771dbc` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x771dbc` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x771dbc` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x771dbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x771dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x771dbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x771dbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x771dbc` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x771dbc` | **PTRADD** | `(unique, 0x10001c13, 8)` | `(unique, 0x1000053b, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x771dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c13, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x771dc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c4b, 8)` | Load value from memory address |
| 968 | `0x771dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 969 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x771dc0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000f0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f43, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x771dc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f33, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(unique, 0x10000f43, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x771dc0` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000f5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x771dc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x771dc0` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(unique, 0x10000f1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x771dc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 988 | `0x771dc4` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x771dc4` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x771dc4` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f93, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x771dc4` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x771dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x771dd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 994 | `0x771dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 995 | `0x771dd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 996 | `0x771dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 997 | `0x771dd8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 998 | `0x771de0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x39d1b717, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 999 | `0x771de0` | **CBRANCH** | `` | `(ram, 0x771dfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x771df4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| 1001 | `0x771df8` | **CALL** | `` | `(ram, 0x770f14, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 1002 | `0x771df8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x771df8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x771df8` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x771df8` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x771df8` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x771df8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x771df8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x771df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x771df8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x771df8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x771dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x771dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x771dfc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x771e08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 1023 | `0x771e08` | **CBRANCH** | `` | `(ram, 0x771e1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x771e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1025 | `0x771e0c` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x771e0c` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x771e0c` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000fdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x771e0c` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10000feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x771e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x771e10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1031 | `0x771e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x771e18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1033 | `0x771e18` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x771e38` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1035 | `0x771e3c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1036 | `0x771e40` | **COPY** | `(unique, 0x100004f7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1037 | `0x771e48` | **BRANCHIND** | `` | `(register, 0x40e0, 2)` | Indirect (computed) branch; target from register/memory |
| 1038 | `0x771e4c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1039 | `0x771e50` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1040 | `0x771e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x771e54` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x771e54` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x771e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x771e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x771e54` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x771e54` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x771e54` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x771e54` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x771e54` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x771e54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x771e54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x771e54` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x771e54` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x771e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000101b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x771e64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1056 | `0x771e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x771e68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1058 | `0x771e74` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1059 | `0x771e74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x771e74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x771e74` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x771e74` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x771e74` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x771e74` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x771e74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x771e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x771e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x771e74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x771e78` | **CBRANCH** | `` | `(ram, 0x7721ec, 1), (unique, 0x1000031e, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x771e78` | **BOOL_NEGATE** | `(unique, 0x1000031e, 1)` | `(register, 0x40a8, 1)` | Boolean NOT (logical negation) |
| 1071 | `0x771e80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001eee, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1072 | `0x771e80` | **CBRANCH** | `` | `(ram, 0x771ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x771e80` | **CAST** | `(unique, 0x10001eee, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1074 | `0x771e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1075 | `0x771e84` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(unique, 0x10001ef6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x771e84` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(unique, 0x1000103b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x771e84` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0x1000104b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x771e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000105b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x771e84` | **CAST** | `(unique, 0x10001ef6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1080 | `0x771e88` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x48f00, 4), (register, 0x5140, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x771e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001ec5, 4), (unique, 0x10001ec9, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x771e88` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x771e88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f07, 1), (const, 0x7, 1)` | Bitwise AND |
| 1084 | `0x771e88` | **CAST** | `(unique, 0x10001f07, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 1085 | `0x771e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1086 | `0x771e90` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1087 | `0x771e90` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1088 | `0x771e94` | **CBRANCH** | `` | `(ram, 0x771948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x771e94` | **COPY** | `(unique, 0x10001e99, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1090 | `0x771e98` | **LOAD** | `(unique, 0x10001d1d, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1091 | `0x771e98` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(unique, 0x10001f08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x771e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001073, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x771e98` | **CAST** | `(unique, 0x10001f08, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1094 | `0x771e9c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001f20, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 1095 | `0x771e9c` | **CBRANCH** | `` | `(ram, 0x771948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x771e9c` | **INT_AND** | `(unique, 0x10000465, 1)` | `(unique, 0x10001f10, 16), (const, 0x1, 16)` | Bitwise AND |
| 1097 | `0x771e9c` | **COPY** | `(unique, 0x10001e9d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1098 | `0x771e9c` | **CAST** | `(unique, 0x10001f10, 16)` | `(unique, 0x10001d1d, 16)` | Type cast without changing bit representation |
| 1099 | `0x771e9c` | **CAST** | `(unique, 0x10001f20, 1)` | `(unique, 0x10000465, 1)` | Type cast without changing bit representation |
| 1100 | `0x771ea0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x771ea0` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0x10001f21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x771ea0` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0x1000108b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x771ea0` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0x1000109b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x771ea0` | **PTRSUB** | `(unique, 0x100010bb, 8)` | `(unique, 0x100010ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x771ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x771ea0` | **CAST** | `(unique, 0x10001f21, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1107 | `0x771ea4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1108 | `0x771ea4` | **PTRSUB** | `(unique, 0x100010d3, 8)` | `(unique, 0x10001f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x771ea4` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0x100010d3, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x771ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x771ea4` | **CAST** | `(unique, 0x10001f29, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1112 | `0x771ea8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1113 | `0x771ea8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1114 | `0x771ea8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x771ea8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x771eac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1117 | `0x771eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x771eb0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1119 | `0x771eb4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1120 | `0x771eb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1121 | `0x771ebc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1122 | `0x771ec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1123 | `0x771ec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1124 | `0x771ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1125 | `0x771ec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1126 | `0x771ec8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1127 | `0x771ecc` | **CBRANCH** | `` | `(ram, 0x771948, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x771ed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1129 | `0x771ed0` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(unique, 0x10001f31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x771ed0` | **PTRSUB** | `(unique, 0x10001123, 8)` | `(unique, 0x10001113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x771ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001123, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x771ed0` | **CAST** | `(unique, 0x10001f31, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1133 | `0x771ed4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1134 | `0x771ed4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1135 | `0x771edc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1136 | `0x771edc` | **CBRANCH** | `` | `(ram, 0x771ee0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x771edc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1138 | `0x771ee8` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1139 | `0x771eec` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1140 | `0x771ef0` | **BRANCH** | `` | `(ram, 0x771b4c, 1)` | Unconditional jump to target address |
| 1141 | `0x771ef4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1142 | `0x771ef8` | **COPY** | `(unique, 0x10000500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1143 | `0x771efc` | **BRANCH** | `` | `(ram, 0x7722b0, 1)` | Unconditional jump to target address |
| 1144 | `0x771f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1145 | `0x771f00` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x771f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000113b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x771f10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1148 | `0x771f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x771f14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1150 | `0x771f20` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1151 | `0x771f20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x771f20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x771f20` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x771f20` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x771f20` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x771f20` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x771f20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x771f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x771f20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x771f20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x771f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1162 | `0x771f24` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x771f24` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x1000115b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x771f24` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(unique, 0x1000116b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x771f24` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(unique, 0x1000117b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x771f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000118b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x771f28` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x771f28` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x771f28` | **PTRSUB** | `(unique, 0x100011c3, 8)` | `(unique, 0x100011b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x771f28` | **PTRSUB** | `(unique, 0x100011d3, 8)` | `(unique, 0x100011c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x771f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x771f2c` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x771f2c` | **PTRSUB** | `(unique, 0x10001d35, 8)` | `(unique, 0x10001d2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x771f2c` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x771f2c` | **PTRSUB** | `(unique, 0x10001d45, 8)` | `(unique, 0x10001d3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x771f2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d35, 8)` | Load value from memory address |
| 1177 | `0x771f2c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d45, 8)` | Load value from memory address |
| 1178 | `0x771f30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c53, 8)` | Load value from memory address |
| 1179 | `0x771f30` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x771f30` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(unique, 0x10001203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x771f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x771f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1183 | `0x771f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x771f3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e85, 8), (unique, 0x10001e8d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x771f3c` | **COPY** | `(unique, 0x10001e85, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1186 | `0x771f3c` | **COPY** | `(unique, 0x10001e8d, 8)` | `(unique, 0x10002005, 8)` | Direct copy/assignment of a value |
| 1187 | `0x771f3c` | **CAST** | `(unique, 0x10002005, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1188 | `0x771f40` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000200d, 8)` | Load value from memory address |
| 1189 | `0x771f40` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x771f40` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0x10001213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x771f40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x771f40` | **CAST** | `(unique, 0x1000200d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1193 | `0x771f44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cb5, 8)` | Load value from memory address |
| 1194 | `0x771f44` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x771f44` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(unique, 0x1000123b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x771f44` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(unique, 0x10001c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x771f48` | **PTRSUB** | `(unique, 0x10001d4d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x771f48` | **PTRSUB** | `(unique, 0x10001d55, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x771f48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d4d, 8)` | Load value from memory address |
| 1200 | `0x771f48` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d55, 8)` | Load value from memory address |
| 1201 | `0x771f4c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1000124b, 8)` | Load value from memory address |
| 1202 | `0x771f4c` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x771f50` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c63, 8)` | Load value from memory address |
| 1204 | `0x771f50` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1205 | `0x771f50` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x771f50` | **PTRSUB** | `(unique, 0x1000125b, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x771f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000125b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x771f50` | **PTRSUB** | `(unique, 0x10001c63, 8)` | `(unique, 0x10001253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x771f54` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1210 | `0x771f54` | **PTRSUB** | `(unique, 0x10001273, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x771f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x771f58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10002015, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1213 | `0x771f58` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10002021, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1214 | `0x771f58` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1215 | `0x771f58` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001d5d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1216 | `0x771f58` | **INT_RIGHT** | `(unique, 0x10001d5d, 8)` | `(unique, 0x10002019, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1217 | `0x771f58` | **CAST** | `(unique, 0x10002015, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1218 | `0x771f58` | **CAST** | `(unique, 0x10002019, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1219 | `0x771f58` | **CAST** | `(unique, 0x10002021, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1220 | `0x771f5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1221 | `0x771f60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002025, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1222 | `0x771f60` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002029, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1223 | `0x771f60` | **CAST** | `(unique, 0x10002025, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1224 | `0x771f60` | **CAST** | `(unique, 0x10002029, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1225 | `0x771f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1226 | `0x771f64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1227 | `0x771f74` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1228 | `0x771f78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000202d, 8)` | Direct function call |
| 1229 | `0x771f78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x771f78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x771f78` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x771f78` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x771f78` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x771f78` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x771f78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x771f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x771f78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x771f78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xda0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x771f78` | **CAST** | `(unique, 0x1000202d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1240 | `0x771f7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c6b, 8)` | Load value from memory address |
| 1241 | `0x771f7c` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x771f7c` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x771f7c` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(unique, 0x1000128b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x771f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x771f7c` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(unique, 0x1000129b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x771f88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1247 | `0x771f90` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f333333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1248 | `0x771f90` | **CBRANCH** | `` | `(ram, 0x7720bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x771f94` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1250 | `0x771f98` | **BRANCH** | `` | `(ram, 0x772150, 1)` | Unconditional jump to target address |
| 1251 | `0x771f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1252 | `0x771f9c` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x771f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012bb, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x771fac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1255 | `0x771fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x771fb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1257 | `0x771fbc` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1258 | `0x771fbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x771fbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x771fbc` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x771fbc` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x771fbc` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x771fbc` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x771fbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x771fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x771fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x771fbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x771fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1269 | `0x771fc0` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x771fc0` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(unique, 0x100012db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x771fc0` | **PTRSUB** | `(unique, 0x100012fb, 8)` | `(unique, 0x100012eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x771fc0` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x100012fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x771fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000130b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x771fc4` | **PTRSUB** | `(unique, 0x10001323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x771fc4` | **PTRSUB** | `(unique, 0x10001333, 8)` | `(unique, 0x10001323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x771fc4` | **PTRSUB** | `(unique, 0x10001343, 8)` | `(unique, 0x10001333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x771fc4` | **PTRSUB** | `(unique, 0x10001353, 8)` | `(unique, 0x10001343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x771fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001353, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x771fc8` | **PTRSUB** | `(unique, 0x10001d65, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x771fc8` | **PTRSUB** | `(unique, 0x10001d6d, 8)` | `(unique, 0x10001d65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x771fc8` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x771fc8` | **PTRSUB** | `(unique, 0x10001d7d, 8)` | `(unique, 0x10001d75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x771fc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d6d, 8)` | Load value from memory address |
| 1284 | `0x771fc8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d7d, 8)` | Load value from memory address |
| 1285 | `0x771fcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c73, 8)` | Load value from memory address |
| 1286 | `0x771fcc` | **PTRSUB** | `(unique, 0x10001383, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x771fcc` | **PTRSUB** | `(unique, 0x10001c73, 8)` | `(unique, 0x10001383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x771fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x771fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1290 | `0x771fd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1291 | `0x771fd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e75, 8), (unique, 0x10001e7d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x771fd8` | **COPY** | `(unique, 0x10001e75, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1293 | `0x771fd8` | **COPY** | `(unique, 0x10001e7d, 8)` | `(unique, 0x10001fd5, 8)` | Direct copy/assignment of a value |
| 1294 | `0x771fd8` | **CAST** | `(unique, 0x10001fd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1295 | `0x771fdc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001fdd, 8)` | Load value from memory address |
| 1296 | `0x771fdc` | **PTRSUB** | `(unique, 0x10001393, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x771fdc` | **PTRSUB** | `(unique, 0x100013a3, 8)` | `(unique, 0x10001393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x771fdc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100013a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x771fdc` | **CAST** | `(unique, 0x10001fdd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1300 | `0x771fe0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cbd, 8)` | Load value from memory address |
| 1301 | `0x771fe0` | **PTRSUB** | `(unique, 0x100013bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x771fe0` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(unique, 0x100013bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x771fe0` | **PTRSUB** | `(unique, 0x10001cbd, 8)` | `(unique, 0x10001c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x771fe4` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x771fe4` | **PTRSUB** | `(unique, 0x10001d8d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x771fe4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d85, 8)` | Load value from memory address |
| 1307 | `0x771fe4` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d8d, 8)` | Load value from memory address |
| 1308 | `0x771fe8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cb, 8)` | Load value from memory address |
| 1309 | `0x771fe8` | **PTRSUB** | `(unique, 0x100013cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x771fec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001fe5, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1311 | `0x771fec` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10001ff1, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1312 | `0x771fec` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1313 | `0x771fec` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001d95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1314 | `0x771fec` | **INT_RIGHT** | `(unique, 0x10001d95, 8)` | `(unique, 0x10001fe9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1315 | `0x771fec` | **CAST** | `(unique, 0x10001fe5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1316 | `0x771fec` | **CAST** | `(unique, 0x10001fe9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1317 | `0x771fec` | **CAST** | `(unique, 0x10001ff1, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1318 | `0x771ff0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1319 | `0x771ff4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001ff5, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1320 | `0x771ff4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10001ff9, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1321 | `0x771ff4` | **CAST** | `(unique, 0x10001ff5, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1322 | `0x771ff4` | **CAST** | `(unique, 0x10001ff9, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1323 | `0x771ff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1324 | `0x771ff8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1325 | `0x772004` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1326 | `0x772008` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001ffd, 8)` | Direct function call |
| 1327 | `0x772008` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x772008` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x772008` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x772008` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x772008` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x772008` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x772008` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x772008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x772008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x772008` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x772008` | **CAST** | `(unique, 0x10001ffd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1338 | `0x77200c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c83, 8)` | Load value from memory address |
| 1339 | `0x77200c` | **PTRSUB** | `(unique, 0x100013d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x77200c` | **PTRSUB** | `(unique, 0x100013e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x77200c` | **PTRSUB** | `(unique, 0x100013eb, 8)` | `(unique, 0x100013d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x77200c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x77200c` | **PTRSUB** | `(unique, 0x10001c83, 8)` | `(unique, 0x100013e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x772010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1345 | `0x772010` | **PTRSUB** | `(unique, 0x10001403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x772010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001403, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x772014` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1348 | `0x772018` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1349 | `0x772018` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1350 | `0x772018` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1351 | `0x772018` | **CBRANCH** | `` | `(ram, 0x77207c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x772018` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1353 | `0x772028` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 1354 | `0x772028` | **CBRANCH** | `` | `(ram, 0x77207c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x772034` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1356 | `0x772034` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x772034` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(unique, 0x1000141b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x772034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000142b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x772040` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98cf20, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1360 | `0x772048` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1361 | `0x772048` | **CBRANCH** | `` | `(ram, 0x77207c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x77204c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 1363 | `0x772050` | **BRANCH** | `` | `(ram, 0x77228c, 1)` | Unconditional jump to target address |
| 1364 | `0x772054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1365 | `0x772054` | **PTRSUB** | `(unique, 0x10001443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x772054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001443, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x772060` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1368 | `0x772064` | **BRANCH** | `` | `(ram, 0x772330, 1)` | Unconditional jump to target address |
| 1369 | `0x772068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1370 | `0x772068` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x772068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000145b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x772074` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1373 | `0x772078` | **BRANCH** | `` | `(ram, 0x772330, 1)` | Unconditional jump to target address |
| 1374 | `0x772084` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1375 | `0x772088` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 1376 | `0x77208c` | **CBRANCH** | `` | `(ram, 0x77228c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x772090` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1378 | `0x772090` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1379 | `0x772090` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1380 | `0x772090` | **CBRANCH** | `` | `(ram, 0x77228c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x77209c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1382 | `0x77209c` | **PTRSUB** | `(unique, 0x10001473, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x77209c` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(unique, 0x10001473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x77209c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001483, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x7720a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cf20, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1386 | `0x7720b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1387 | `0x7720b0` | **CBRANCH** | `` | `(ram, 0x772288, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x7720b4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 1389 | `0x7720b8` | **BRANCH** | `` | `(ram, 0x77228c, 1)` | Unconditional jump to target address |
| 1390 | `0x7720c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x10002035, 4)` | Floating-point multiplication |
| 1391 | `0x7720c0` | **CAST** | `(unique, 0x10002035, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1392 | `0x7720c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1393 | `0x7720c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1394 | `0x7720c8` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x51a0, 4), (unique, 0x10002039, 4)` | Floating-point multiplication |
| 1395 | `0x7720c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1396 | `0x7720c8` | **CAST** | `(unique, 0x10002039, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1397 | `0x7720d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 1398 | `0x7720d4` | **CBRANCH** | `` | `(ram, 0x772104, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x7720e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1400 | `0x7720e0` | **CBRANCH** | `` | `(ram, 0x772104, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x7720ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1402 | `0x7720ec` | **PTRSUB** | `(unique, 0x1000149b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7720ec` | **PTRSUB** | `(unique, 0x100014ab, 8)` | `(unique, 0x1000149b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x7720ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014ab, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x7720f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x98cf20, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1406 | `0x772100` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 1407 | `0x772100` | **CBRANCH** | `` | `(ram, 0x771f94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x77210c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point less-than |
| 1409 | `0x772110` | **CBRANCH** | `` | `(ram, 0x77214c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x77211c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1411 | `0x772120` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1412 | `0x772120` | **CBRANCH** | `` | `(ram, 0x772150, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x772124` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 1414 | `0x772128` | **CBRANCH** | `` | `(ram, 0x772150, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x772134` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1416 | `0x772134` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x772134` | **PTRSUB** | `(unique, 0x100014d3, 8)` | `(unique, 0x100014c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x772134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014d3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x772140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cf20, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1420 | `0x772148` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 1421 | `0x772148` | **CBRANCH** | `` | `(ram, 0x772830, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x77214c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1423 | `0x772150` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x772158` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 1425 | `0x772158` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x772158` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x772158` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x772158` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x772158` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x772158` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x772158` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x772158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x772158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x772158` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x77215c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1436 | `0x77215c` | **CBRANCH** | `` | `(ram, 0x77219c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x772168` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1438 | `0x772168` | **PTRSUB** | `(unique, 0x100014eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x772168` | **PTRSUB** | `(unique, 0x100014fb, 8)` | `(unique, 0x100014eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x772168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014fb, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x772174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cf18, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1442 | `0x77217c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 1443 | `0x77217c` | **CBRANCH** | `` | `(ram, 0x772188, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1444 | `0x772180` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Bitwise OR |
| 1445 | `0x772180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x772180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x772180` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x772180` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x772180` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x772180` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x772180` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x772180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x772180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x772180` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x772184` | **BRANCH** | `` | `(ram, 0x77219c, 1)` | Unconditional jump to target address |
| 1456 | `0x77218c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000203d, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 1457 | `0x77218c` | **CBRANCH** | `` | `(ram, 0x77219c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x77218c` | **CAST** | `(unique, 0x1000203d, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 1459 | `0x772190` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1460 | `0x772190` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x772190` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x772190` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x772190` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x772190` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x772190` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x772190` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x772190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x772190` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x772190` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x772194` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1471 | `0x772198` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1472 | `0x772198` | **CBRANCH** | `` | `(ram, 0x772180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x77219c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x59b00, 4), (register, 0x40e0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x77219c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x77219c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x77219c` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x77219c` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x77219c` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x77219c` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x77219c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x77219c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x77219c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x77219c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x7721a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 1485 | `0x7721a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7721a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7721a4` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7721a4` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7721a4` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7721a4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7721a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7721a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7721a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7721a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7721a8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1496 | `0x7721ac` | **CBRANCH** | `` | `(ram, 0x7721d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x7721b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1498 | `0x7721b8` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x7721b8` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(unique, 0x10001513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x7721b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001523, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x7721c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cf1c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1502 | `0x7721cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1503 | `0x7721cc` | **CBRANCH** | `` | `(ram, 0x7721d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x7721d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Bitwise OR |
| 1505 | `0x7721d4` | **BRANCH** | `` | `(ram, 0x7721dc, 1)` | Unconditional jump to target address |
| 1506 | `0x7721d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1507 | `0x7721d8` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x7721dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1509 | `0x7721dc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x59b00, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x7721e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Bitwise AND |
| 1511 | `0x7721e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1512 | `0x7721e4` | **CBRANCH** | `` | `(ram, 0x771e54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x7721e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1514 | `0x7721e8` | **CBRANCH** | `` | `(ram, 0x771e54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1515 | `0x7721ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1516 | `0x7721ec` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x7721ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x7721ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x7721ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x7721f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1528 | `0x7721f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1529 | `0x7721f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1530 | `0x7721f4` | **CBRANCH** | `` | `(ram, 0x772204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1531 | `0x7721f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1532 | `0x7721f8` | **CBRANCH** | `` | `(ram, 0x772204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x7721fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1534 | `0x7721fc` | **CBRANCH** | `` | `(ram, 0x77222c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x772204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1536 | `0x772204` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x772204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x772204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x772204` | **MULTIEQUAL** | `(unique, 0x100004f8, 1)` | `(unique, 0x100004f7, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x772204` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x772204` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x772204` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x772204` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x772204` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x772204` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x772204` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x772204` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x772204` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x772204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000153b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x772214` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1551 | `0x772214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x772218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1553 | `0x772224` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1554 | `0x772224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x772224` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x772224` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x772224` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x772224` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x772224` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x772224` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x772224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x772224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x772224` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x772228` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x100004f4, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x772228` | **BOOL_NEGATE** | `(unique, 0x100004f4, 1)` | `(unique, 0x100004f8, 1)` | Boolean NOT (logical negation) |
| 1566 | `0x77222c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1567 | `0x77222c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x77222c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x77222c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x77222c` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x77222c` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x77222c` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x77222c` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x77222c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x77222c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x77222c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x77222c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x772234` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1579 | `0x772234` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1580 | `0x772234` | **CBRANCH** | `` | `(ram, 0x772244, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x772238` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1582 | `0x772238` | **CBRANCH** | `` | `(ram, 0x772244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x77223c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1584 | `0x77223c` | **CBRANCH** | `` | `(ram, 0x77226c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x772244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1586 | `0x772244` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x772244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x772244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x772244` | **MULTIEQUAL** | `(unique, 0x100004f6, 1)` | `(unique, 0x100004f7, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x772244` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x772244` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x772244` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x772244` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x772244` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x772244` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x772244` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x772244` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x772244` | **PTRSUB** | `(unique, 0x1000155b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x772244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000155b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x772254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1601 | `0x772254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x772258` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1603 | `0x772264` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1604 | `0x772264` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x772264` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x772264` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x772264` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x772264` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x772264` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x772264` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x772264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x772264` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x772264` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x772268` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x100004fa, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x772268` | **BOOL_NEGATE** | `(unique, 0x100004fa, 1)` | `(unique, 0x100004f6, 1)` | Boolean NOT (logical negation) |
| 1616 | `0x77226c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1617 | `0x77226c` | **CBRANCH** | `` | `(ram, 0x772274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1618 | `0x77226c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x77226c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x77226c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x77226c` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x77226c` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x77226c` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x77226c` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x77226c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x77226c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x77226c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x77226c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x772270` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1630 | `0x772270` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1631 | `0x772270` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1632 | `0x772270` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x772274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1634 | `0x772274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x772274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x772274` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x772274` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x772274` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x772274` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x772274` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x772274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x772274` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x772274` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x772274` | **PTRSUB** | `(unique, 0x1000157b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x772274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000157b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x772280` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 1647 | `0x772284` | **BRANCH** | `` | `(ram, 0x772330, 1)` | Unconditional jump to target address |
| 1648 | `0x772288` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1649 | `0x77228c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x772294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 1651 | `0x772294` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x772294` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x772294` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x772294` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x772294` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x772294` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x772294` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x772294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x772294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x772294` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x772298` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Bitwise OR |
| 1662 | `0x77229c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 1663 | `0x7722a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1664 | `0x7722a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001e5d, 4), (unique, 0x10001e61, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x7722a0` | **COPY** | `(unique, 0x10001e5d, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 1666 | `0x7722a0` | **COPY** | `(unique, 0x10001e61, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1667 | `0x7722a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1668 | `0x7722a4` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1669 | `0x7722a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1670 | `0x7722a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1671 | `0x7722a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1672 | `0x7722a8` | **CBRANCH** | `` | `(ram, 0x7722d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x7722ac` | **COPY** | `(unique, 0x10000501, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1674 | `0x7722b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1675 | `0x7722b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x3b200, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x7722b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x7722b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7722b0` | **MULTIEQUAL** | `(unique, 0x100004ff, 1)` | `(unique, 0x10000501, 1), (unique, 0x10000500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x7722b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x7722b0` | **PTRSUB** | `(unique, 0x10001593, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x7722b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001593, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x7722c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1690 | `0x7722c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x7722c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1692 | `0x7722d0` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1693 | `0x7722d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7722d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7722d0` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7722d0` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7722d0` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7722d0` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7722d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7722d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7722d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7722d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7722d4` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x10000502, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x7722d4` | **BOOL_NEGATE** | `(unique, 0x10000502, 1)` | `(unique, 0x100004ff, 1)` | Boolean NOT (logical negation) |
| 1705 | `0x7722d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1706 | `0x7722d8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x3b200, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7722d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7722d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x7722d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7722e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40a8, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1718 | `0x7722e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1719 | `0x7722e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1720 | `0x7722e0` | **CBRANCH** | `` | `(ram, 0x7722f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1721 | `0x7722e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1722 | `0x7722e4` | **CBRANCH** | `` | `(ram, 0x7722f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1723 | `0x7722e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1724 | `0x7722e8` | **CBRANCH** | `` | `(ram, 0x772318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1725 | `0x7722f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1726 | `0x7722f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7722f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x7722f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7722f0` | **MULTIEQUAL** | `(unique, 0x100004f9, 1)` | `(unique, 0x100004f7, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x7722f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x7722f0` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x7722f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015b3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x772300` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1741 | `0x772300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x772304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1743 | `0x772310` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1744 | `0x772310` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x772310` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x772310` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x772310` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x772310` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x772310` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x772310` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x772310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x772310` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x772310` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x772314` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x10000504, 1)` | Conditional branch based on boolean condition |
| 1755 | `0x772314` | **BOOL_NEGATE** | `(unique, 0x10000504, 1)` | `(unique, 0x100004f9, 1)` | Boolean NOT (logical negation) |
| 1756 | `0x772318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1757 | `0x772318` | **CBRANCH** | `` | `(ram, 0x772320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x772318` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x772318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x772318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x772318` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x772318` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x772318` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x772318` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x772318` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x772318` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x772318` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x772318` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x77231c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40a8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1770 | `0x77231c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1771 | `0x77231c` | **CBRANCH** | `` | `(ram, 0x772344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1772 | `0x772320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1773 | `0x772320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x772320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x772320` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x772320` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x772320` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x772320` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x772320` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x772320` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x772320` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x772320` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x772320` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x772320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015d3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x77232c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1786 | `0x772330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1787 | `0x772330` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x772330` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x772330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x772330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x772330` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x772330` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x772330` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x772330` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x772330` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x772330` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x772330` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x772330` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x772330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x772334` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1801 | `0x772340` | **CALL** | `` | `(ram, 0x331720, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1802 | `0x772340` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x772340` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x772340` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x772340` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x772340` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x772340` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x772340` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x772340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x772340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x772340` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x772344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1813 | `0x772344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x772344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x772344` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x772344` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x772344` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x772344` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x772344` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x772344` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x772344` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x772344` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x772344` | **PTRSUB** | `(unique, 0x100015f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x772344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015f3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x77234c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1826 | `0x77234c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x772358` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1828 | `0x77235c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1829 | `0x772360` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1830 | `0x772364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1831 | `0x77236c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1832 | `0x77236c` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x77236c` | **PTRSUB** | `(unique, 0x10001623, 8)` | `(unique, 0x10001613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x77236c` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(unique, 0x10001623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x77236c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001633, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x772374` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x4a500, 2), (const, 0x1f5, 2)` | Unsigned integer less-than (<) |
| 1837 | `0x772374` | **CBRANCH** | `` | `(ram, 0x77238c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1838 | `0x772378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ac, 2)` | Integer equality comparison (==) |
| 1839 | `0x77237c` | **CBRANCH** | `` | `(ram, 0x772514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x772380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 1841 | `0x772384` | **CBRANCH** | `` | `(ram, 0x77239c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1842 | `0x77238c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 1843 | `0x772390` | **CBRANCH** | `` | `(ram, 0x77239c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x772394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| 1845 | `0x772398` | **CBRANCH** | `` | `(ram, 0x7723a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1846 | `0x77239c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1847 | `0x7723a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1848 | `0x7723a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7723a8` | **LOAD** | `(unique, 0x10002042, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1850 | `0x7723a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7723a8` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x7723a8` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(unique, 0x1000164b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x7723a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000165b, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x7723a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002042, 8)` | Type cast without changing bit representation |
| 1855 | `0x7723ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1856 | `0x7723ac` | **CBRANCH** | `` | `(ram, 0x7723c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1857 | `0x7723b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1858 | `0x7723b0` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x7723b0` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(unique, 0x10001673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x7723b0` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(unique, 0x10001683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x7723b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001693, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x7723b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 1863 | `0x7723b8` | **CBRANCH** | `` | `(ram, 0x7723c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x7723c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 1865 | `0x7723c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x7723cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 1867 | `0x7723cc` | **CBRANCH** | `` | `(ram, 0x7726dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1868 | `0x7723d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1869 | `0x7723d0` | **CBRANCH** | `` | `(ram, 0x772490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1870 | `0x7723d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1871 | `0x7723d4` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x7723d4` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(unique, 0x100016ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x7723d4` | **PTRSUB** | `(unique, 0x100016cb, 8)` | `(unique, 0x100016bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x7723d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100016cb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x7723d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000204a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1876 | `0x7723d8` | **CAST** | `(unique, 0x1000204a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1877 | `0x7723dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1878 | `0x7723e0` | **CBRANCH** | `` | `(ram, 0x772490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x7723e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1880 | `0x7723e4` | **PTRSUB** | `(unique, 0x100016e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x7723e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016e3, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x7723e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1883 | `0x7723e8` | **CBRANCH** | `` | `(ram, 0x772490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1884 | `0x7723f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 1885 | `0x7723f4` | **CBRANCH** | `` | `(ram, 0x772490, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1886 | `0x7723f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1887 | `0x7723f8` | **PTRSUB** | `(unique, 0x10001703, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x7723f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001703, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x7723fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1890 | `0x7723fc` | **CBRANCH** | `` | `(ram, 0x772490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x772400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c8b, 8)` | Load value from memory address |
| 1892 | `0x772400` | **PTRSUB** | `(unique, 0x1000171b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x772400` | **PTRSUB** | `(unique, 0x1000172b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x772400` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(unique, 0x1000171b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x772400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001733, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x772400` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(unique, 0x1000172b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x772404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c93, 8)` | Load value from memory address |
| 1898 | `0x772404` | **PTRSUB** | `(unique, 0x1000174b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x772404` | **PTRSUB** | `(unique, 0x1000175b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x772404` | **PTRSUB** | `(unique, 0x10001763, 8)` | `(unique, 0x1000174b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x772404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001763, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x772404` | **PTRSUB** | `(unique, 0x10001c93, 8)` | `(unique, 0x1000175b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x772408` | **PTRSUB** | `(unique, 0x1000177b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x772408` | **PTRSUB** | `(unique, 0x10001d9d, 8)` | `(unique, 0x1000177b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x772408` | **PTRSUB** | `(unique, 0x10001da5, 8)` | `(unique, 0x10001d9d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x772408` | **PTRSUB** | `(unique, 0x10001dad, 8)` | `(unique, 0x10001da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x772408` | **PTRSUB** | `(unique, 0x10001db5, 8)` | `(unique, 0x10001dad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x772408` | **PTRSUB** | `(unique, 0x10001dbd, 8)` | `(unique, 0x1000177b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x772408` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(unique, 0x10001dbd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x772408` | **PTRSUB** | `(unique, 0x10001dcd, 8)` | `(unique, 0x10001dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x772408` | **PTRSUB** | `(unique, 0x10001dd5, 8)` | `(unique, 0x10001dcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x772408` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001db5, 8)` | Load value from memory address |
| 1913 | `0x772408` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dd5, 8)` | Load value from memory address |
| 1914 | `0x77240c` | **PTRSUB** | `(unique, 0x100017c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x77240c` | **PTRSUB** | `(unique, 0x10001ddd, 8)` | `(unique, 0x100017c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x77240c` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(unique, 0x10001ddd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x77240c` | **PTRSUB** | `(unique, 0x10001ded, 8)` | `(unique, 0x10001de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x77240c` | **PTRSUB** | `(unique, 0x10001df5, 8)` | `(unique, 0x10001ded, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x77240c` | **PTRSUB** | `(unique, 0x10001dfd, 8)` | `(unique, 0x100017c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x77240c` | **PTRSUB** | `(unique, 0x10001e05, 8)` | `(unique, 0x10001dfd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x77240c` | **PTRSUB** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10001e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x77240c` | **PTRSUB** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001e0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x77240c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001df5, 8)` | Load value from memory address |
| 1924 | `0x77240c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e15, 8)` | Load value from memory address |
| 1925 | `0x772410` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x772414` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(unique, 0x1000180b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x772414` | **PTRSUB** | `(unique, 0x10001e25, 8)` | `(unique, 0x10001e1d, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x772414` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(unique, 0x10001e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x772414` | **PTRSUB** | `(unique, 0x10001e35, 8)` | `(unique, 0x10001e2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x772414` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(unique, 0x1000180b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x772414` | **PTRSUB** | `(unique, 0x10001e45, 8)` | `(unique, 0x10001e3d, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x772414` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10001e45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x772414` | **PTRSUB** | `(unique, 0x10001e55, 8)` | `(unique, 0x10001e4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x772414` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e35, 8)` | Load value from memory address |
| 1935 | `0x772414` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e55, 8)` | Load value from memory address |
| 1936 | `0x772418` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c9b, 8)` | Load value from memory address |
| 1937 | `0x772418` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x772418` | **PTRSUB** | `(unique, 0x10001863, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x772418` | **PTRSUB** | `(unique, 0x1000186b, 8)` | `(unique, 0x10001853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x772418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000186b, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x772418` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(unique, 0x10001863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x77241c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1943 | `0x772420` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000204b, 4), (unique, 0x1000204f, 4)` | Floating-point subtraction |
| 1944 | `0x772420` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10002053, 4), (unique, 0x10002057, 4)` | Floating-point subtraction |
| 1945 | `0x772420` | **CAST** | `(unique, 0x1000204b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1946 | `0x772420` | **CAST** | `(unique, 0x1000204f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1947 | `0x772420` | **CAST** | `(unique, 0x10002053, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1948 | `0x772420` | **CAST** | `(unique, 0x10002057, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1949 | `0x772424` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000205b, 4)` | Floating-point multiplication |
| 1950 | `0x772424` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000205f, 4)` | Floating-point multiplication |
| 1951 | `0x772424` | **CAST** | `(unique, 0x1000205b, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1952 | `0x772424` | **CAST** | `(unique, 0x1000205f, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1953 | `0x772428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1954 | `0x772428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1955 | `0x772430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1956 | `0x772434` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1957 | `0x772438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1958 | `0x772438` | **COPY** | `(unique, 0x10001e65, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1959 | `0x772438` | **COPY** | `(unique, 0x10001ead, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1960 | `0x77243c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e65, 8), (unique, 0x10001e6d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x77243c` | **MULTIEQUAL** | `(unique, 0x10000466, 8)` | `(unique, 0x10001ead, 8), (unique, 0x10001eb5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x77243c` | **COPY** | `(unique, 0x10001e6d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1963 | `0x77243c` | **COPY** | `(unique, 0x10001eb5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1964 | `0x772440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x77244c` | **CALL** | `` | `(ram, 0x327600, 8), (unique, 0x23700, 8), (unique, 0x10002063, 8), (u...` | Direct function call |
| 1966 | `0x77244c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x77244c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x77244c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x77244c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x77244c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x77244c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x77244c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x77244c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x77244c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x77244c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x77244c` | **PTRSUB** | `(unique, 0x10002063, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1977 | `0x77244c` | **CAST** | `(unique, 0x1000206b, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1978 | `0x772458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x772460` | **PTRSUB** | `(unique, 0x10002073, 8)` | `(const, 0x0, 8), (const, 0x93bda0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x772460` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002073, 8)` | Type cast without changing bit representation |
| 1981 | `0x772468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1982 | `0x772468` | **PTRSUB** | `(unique, 0x10001893, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x772468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001893, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x77246c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1985 | `0x77246c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x772470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x772474` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000207b, 8), (c...` | Direct function call |
| 1988 | `0x772474` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x23700, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x772474` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x772474` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x772474` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x772474` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x772474` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x772474` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x772474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x772474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x772474` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x772474` | **CAST** | `(unique, 0x1000207b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1999 | `0x772478` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2000 | `0x772478` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x772478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018bb, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x772480` | **CALL** | `` | `(ram, 0x32c150, 8), (unique, 0x10002083, 8), (register, 0x4008, 8)` | Direct function call |
| 2003 | `0x772480` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x772480` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x772480` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x772480` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x772480` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x772480` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x772480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x772480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x772480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x772480` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x772480` | **PTRSUB** | `(unique, 0x10002083, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2014 | `0x772484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x772488` | **CALL** | `` | `(ram, 0x3297a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2016 | `0x772488` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x772488` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x772488` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x772488` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x772488` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x772488` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x772488` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x772488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x772488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x772488` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x772490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x772490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x772490` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x772490` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x772490` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x772490` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x772490` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x772490` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x772490` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x772490` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x772498` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 2037 | `0x772498` | **CBRANCH** | `` | `(ram, 0x7725d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2038 | `0x77249c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2039 | `0x77249c` | **PTRSUB** | `(unique, 0x100018db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x77249c` | **PTRSUB** | `(unique, 0x100018eb, 8)` | `(unique, 0x100018db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x77249c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018eb, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x7724a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2043 | `0x7724a0` | **CBRANCH** | `` | `(ram, 0x772568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2044 | `0x7724a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2045 | `0x7724a4` | **PTRSUB** | `(unique, 0x10001903, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x7724a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001903, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x7724a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2048 | `0x7724a8` | **CBRANCH** | `` | `(ram, 0x772568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x7724ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2050 | `0x7724ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x7724b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000208b, 1), (const, 0x7, 1)` | Bitwise AND |
| 2052 | `0x7724b0` | **CAST** | `(unique, 0x1000208b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2053 | `0x7724b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2054 | `0x7724b8` | **CBRANCH** | `` | `(ram, 0x772568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x7724c4` | **CALL** | `(unique, 0x1000208c, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2056 | `0x7724c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7724c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7724c4` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7724c4` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7724c4` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7724c4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7724c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7724c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7724c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7724c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7724c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000208c, 8)` | Type cast without changing bit representation |
| 2067 | `0x7724c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2068 | `0x7724cc` | **CBRANCH** | `` | `(ram, 0x7724dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x7724d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002094, 8)` | Load value from memory address |
| 2070 | `0x7724d0` | **PTRADD** | `(unique, 0x10001923, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2071 | `0x7724d0` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(unique, 0x10001923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x7724d0` | **PTRSUB** | `(unique, 0x1000193b, 8)` | `(unique, 0x1000192b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x7724d0` | **PTRSUB** | `(unique, 0x1000194b, 8)` | `(unique, 0x1000193b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x7724d0` | **PTRSUB** | `(unique, 0x1000195b, 8)` | `(unique, 0x1000194b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x7724d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000195b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x7724d0` | **CAST** | `(unique, 0x10002094, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2077 | `0x7724d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2078 | `0x7724d8` | **CBRANCH** | `` | `(ram, 0x772568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2079 | `0x7724dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ca3, 8)` | Load value from memory address |
| 2080 | `0x7724dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2081 | `0x7724dc` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x7724dc` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(unique, 0x1000197b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x7724e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2084 | `0x7724e0` | **CBRANCH** | `` | `(ram, 0x772568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x7724e4` | **PTRSUB** | `(unique, 0x10001983, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x7724e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001983, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x7724e8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2088 | `0x7724e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7724e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7724e8` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7724e8` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7724e8` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7724e8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7724e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7724e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x7724e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7724e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7724f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 2099 | `0x7724f4` | **CBRANCH** | `` | `(ram, 0x772530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x7724fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2101 | `0x7724fc` | **CBRANCH** | `` | `(ram, 0x772544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2102 | `0x772504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2103 | `0x772504` | **PTRSUB** | `(unique, 0x1000199b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x772504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000199b, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x77250c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x43, 2)` | Direct copy/assignment of a value |
| 2106 | `0x772510` | **BRANCH** | `` | `(ram, 0x772554, 1)` | Unconditional jump to target address |
| 2107 | `0x772514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2108 | `0x772514` | **PTRSUB** | `(unique, 0x100019b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x772514` | **PTRSUB** | `(unique, 0x100019c3, 8)` | `(unique, 0x100019b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x772514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019c3, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x772518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2112 | `0x772518` | **CBRANCH** | `` | `(ram, 0x7723a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2113 | `0x77251c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2114 | `0x77251c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x772524` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002041, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 2116 | `0x772524` | **CBRANCH** | `` | `(ram, 0x7723a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2117 | `0x772524` | **CAST** | `(unique, 0x10002041, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2118 | `0x772528` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 2119 | `0x77252c` | **BRANCH** | `` | `(ram, 0x7723a0, 1)` | Unconditional jump to target address |
| 2120 | `0x772534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2121 | `0x772534` | **PTRSUB** | `(unique, 0x100019e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x772534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019e3, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x77253c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x42, 2)` | Direct copy/assignment of a value |
| 2124 | `0x772540` | **BRANCH** | `` | `(ram, 0x772554, 1)` | Unconditional jump to target address |
| 2125 | `0x772548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2126 | `0x772548` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x772548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019fb, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x772550` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x44, 2)` | Direct copy/assignment of a value |
| 2129 | `0x772554` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x772554` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x772564` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 2132 | `0x772564` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x772564` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x772564` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x772564` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x772564` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x772564` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x772564` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x772564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x772564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x772564` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x772568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x772568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x772568` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x772568` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x772568` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x772568` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x772568` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x772568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x772568` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x772568` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x772570` | **CALL** | `(unique, 0x1000209c, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2153 | `0x772570` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x772570` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x772570` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x772570` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x772570` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x772570` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x772570` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x772570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x772570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x772570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x772570` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000209c, 8)` | Type cast without changing bit representation |
| 2164 | `0x772574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2165 | `0x772574` | **CBRANCH** | `` | `(ram, 0x7725c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x772578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2167 | `0x77257c` | **CBRANCH** | `` | `(ram, 0x7725c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2168 | `0x772584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31afe0, 8), (unique, 0x100020a4, 8)` | Direct function call |
| 2169 | `0x772584` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x772584` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x772584` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x772584` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x772584` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x772584` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x772584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x772584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x772584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x772584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x772584` | **PTRSUB** | `(unique, 0x100020a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2180 | `0x772588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2181 | `0x772588` | **CBRANCH** | `` | `(ram, 0x7725c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x77258c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2183 | `0x77258c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x772594` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100020ac, 1), (const, 0x7, 1)` | Bitwise AND |
| 2185 | `0x772594` | **CAST** | `(unique, 0x100020ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2186 | `0x772598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2187 | `0x77259c` | **CBRANCH** | `` | `(ram, 0x7725a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2188 | `0x7725a0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x24, 2)` | Direct copy/assignment of a value |
| 2189 | `0x7725a4` | **BRANCH** | `` | `(ram, 0x7725ac, 1)` | Unconditional jump to target address |
| 2190 | `0x7725a8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 2191 | `0x7725ac` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x7725bc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 2193 | `0x7725bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7725bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7725bc` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7725bc` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7725bc` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7725bc` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7725bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7725bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7725bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7725bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7725c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x7725c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x7725c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x7725d0` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000054b, 8), (const, 0x11, 4), (uniqu...` | Direct function call |
| 2214 | `0x7725d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7725d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7725d0` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7725d0` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7725d0` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7725d0` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7725d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7725d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7725d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7725d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7725d0` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x7725d0` | **CAST** | `(unique, 0x100020ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2226 | `0x7725d4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2227 | `0x7725d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x7725d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x7725d4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x7725d4` | **PTRSUB** | `(unique, 0x10001a1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x7725d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a1b, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x7725e0` | **CALL** | `(unique, 0x100020b5, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2240 | `0x7725e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7725e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7725e0` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7725e0` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7725e0` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7725e0` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7725e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7725e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7725e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7725e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7725e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100020b5, 8)` | Type cast without changing bit representation |
| 2251 | `0x7725e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2252 | `0x7725e4` | **PTRSUB** | `(unique, 0x10001a33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x7725e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a33, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x7725e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2255 | `0x7725ec` | **CBRANCH** | `` | `(ram, 0x772600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2256 | `0x7725f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 2257 | `0x7725f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2258 | `0x7725f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2259 | `0x7725f0` | **CBRANCH** | `` | `(ram, 0x77261c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2260 | `0x7725f0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2261 | `0x7725f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 2262 | `0x7725fc` | **BRANCH** | `` | `(ram, 0x772614, 1)` | Unconditional jump to target address |
| 2263 | `0x772604` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100020bd, 8), (const, 0x8000, 8)` | Bitwise AND |
| 2264 | `0x772604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2265 | `0x772604` | **CAST** | `(unique, 0x100020bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2266 | `0x772610` | **CBRANCH** | `` | `(ram, 0x772614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2267 | `0x772610` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 2268 | `0x772610` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 2269 | `0x772614` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5020, 4)` | Floating-point division |
| 2270 | `0x772614` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x772614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x772614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x772614` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x772614` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x772614` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x772614` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x772614` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x772614` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x772614` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x772614` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x772618` | **BRANCH** | `` | `(ram, 0x772644, 1)` | Unconditional jump to target address |
| 2282 | `0x77261c` | **LOAD** | `(unique, 0x100020c5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2283 | `0x77261c` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x77261c` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(unique, 0x10001a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x77261c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a5b, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x77261c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100020c5, 8)` | Type cast without changing bit representation |
| 2287 | `0x772620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2288 | `0x772620` | **CBRANCH** | `` | `(ram, 0x772638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2289 | `0x77262c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2290 | `0x77262c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x77262c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x77262c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x77262c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x77262c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x77262c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x77262c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x77262c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x77262c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x77262c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x772630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2301 | `0x772634` | **CBRANCH** | `` | `(ram, 0x772824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2302 | `0x772638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x772638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x772638` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x772638` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x772638` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x772638` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x772638` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x772638` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x772638` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x772638` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x772640` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2313 | `0x772644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2314 | `0x772644` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x772644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x772644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x772644` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x772644` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x772644` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x772644` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x772644` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x772644` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x772644` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x772644` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x772644` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x772644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a73, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x77264c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2328 | `0x772650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2329 | `0x772650` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x772650` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x772650` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x772650` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x772650` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x772650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x772650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x772650` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x772650` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x772650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a8b, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x77265c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7691c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2340 | `0x77265c` | **CBRANCH** | `` | `(ram, 0x772680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2341 | `0x772660` | **LOAD** | `(unique, 0x100020cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2342 | `0x772660` | **PTRSUB** | `(unique, 0x10001aa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x772660` | **PTRSUB** | `(unique, 0x10001ab3, 8)` | `(unique, 0x10001aa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x772660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ab3, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x772660` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100020cd, 8)` | Type cast without changing bit representation |
| 2346 | `0x772664` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2347 | `0x772664` | **CBRANCH** | `` | `(ram, 0x772680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2348 | `0x772670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2349 | `0x772670` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x772670` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x772670` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x772670` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x772670` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x772670` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x772670` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x772670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x772670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x772670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x772674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2360 | `0x772678` | **CBRANCH** | `` | `(ram, 0x7726c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2361 | `0x77267c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2362 | `0x77267c` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x77267c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001acb, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x772680` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 2365 | `0x772680` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x772680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x772680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x772680` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x772680` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x772680` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x772680` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x772680` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x772680` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x772680` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x772680` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x772688` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 2377 | `0x772688` | **CBRANCH** | `` | `(ram, 0x7726dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2378 | `0x772690` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2379 | `0x772690` | **CBRANCH** | `` | `(ram, 0x7726dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x772694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2381 | `0x772694` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x772694` | **PTRSUB** | `(unique, 0x10001af3, 8)` | `(unique, 0x10001ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x772694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001af3, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x77269c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2385 | `0x77269c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x77269c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x77269c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x77269c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x77269c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x77269c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x77269c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x77269c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x77269c` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x77269c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b0b, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2395 | `0x7726a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2396 | `0x7726a0` | **CBRANCH** | `` | `(ram, 0x7726dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2397 | `0x7726a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2398 | `0x7726a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x7726a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 2400 | `0x7726ac` | **CBRANCH** | `` | `(ram, 0x7726dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2401 | `0x7726b8` | **CALL** | `(unique, 0x100020d5, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2402 | `0x7726b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7726b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7726b8` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7726b8` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7726b8` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7726b8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7726b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7726b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7726b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7726b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7726b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100020d5, 8)` | Type cast without changing bit representation |
| 2413 | `0x7726bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2414 | `0x7726c0` | **CBRANCH** | `` | `(ram, 0x7726dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2415 | `0x7726c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cd5, 8)` | Load value from memory address |
| 2416 | `0x7726c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x7726c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x7726c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x7726c4` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x7726c4` | **PTRSUB** | `(unique, 0x10001cab, 8)` | `(unique, 0x10001b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x7726c4` | **PTRSUB** | `(unique, 0x10001cc5, 8)` | `(unique, 0x10001cab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x7726c4` | **PTRSUB** | `(unique, 0x10001ccd, 8)` | `(unique, 0x10001cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x7726c4` | **PTRSUB** | `(unique, 0x10001cd5, 8)` | `(unique, 0x10001ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x7726c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2432 | `0x7726c8` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x7726c8` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(unique, 0x10001b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x7726c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b43, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x7726d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2436 | `0x7726d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2437 | `0x7726d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 2438 | `0x7726d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7726d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x7726d8` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x7726d8` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x7726d8` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7726d8` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x7726d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7726d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x7726d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7726d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x7726dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2449 | `0x7726dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x7726dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x7726dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x7726e0` | **CBRANCH** | `` | `(ram, 0x7726f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2460 | `0x7726ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 2461 | `0x7726ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7726ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7726ec` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7726ec` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7726ec` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7726ec` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7726ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7726ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7726ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7726ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7726f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2472 | `0x7726f4` | **CBRANCH** | `` | `(ram, 0x772754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2473 | `0x7726f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2474 | `0x7726f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x7726f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x7726f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x7726fc` | **CBRANCH** | `` | `(ram, 0x772714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2485 | `0x772708` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 2486 | `0x772708` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x772708` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x772708` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x772708` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x772708` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x772708` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x772708` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x772708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x772708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x772708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x77270c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2497 | `0x772710` | **CBRANCH** | `` | `(ram, 0x772754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2498 | `0x772714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x772714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x772714` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x772714` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x772714` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x772714` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x772714` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x772714` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x772714` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x772714` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x772718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2509 | `0x77271c` | **CBRANCH** | `` | `(ram, 0x772734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2510 | `0x772728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 2511 | `0x772728` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x772728` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x772728` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x772728` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x772728` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x772728` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x772728` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x772728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x772728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x772728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x77272c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2522 | `0x772730` | **CBRANCH** | `` | `(ram, 0x772754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2523 | `0x772734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x772734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x772734` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x772734` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x772734` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x772734` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x772734` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x772734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x772734` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x772734` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x772738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2534 | `0x77273c` | **CBRANCH** | `` | `(ram, 0x772764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2535 | `0x772748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa70, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 2536 | `0x772748` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x772748` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x772748` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x772748` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x772748` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x772748` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x772748` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x772748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x772748` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x772748` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x77274c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2547 | `0x772750` | **CBRANCH** | `` | `(ram, 0x772764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2548 | `0x772754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x772754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x772754` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x772754` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x772754` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x772754` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x772754` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x772754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x772754` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x772754` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x772754` | **PTRSUB** | `(unique, 0x10001b5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x772754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b5b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x772760` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5c, 4), (const, 0...` | Direct function call |
| 2561 | `0x772760` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x772760` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x772760` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x772760` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x772760` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x772760` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x772760` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x772760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x772760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x772760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x772764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x772764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x772764` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x772764` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x772764` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x772764` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x772764` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x772764` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x772764` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x772764` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x772768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2582 | `0x772768` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x772768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b73, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x772770` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2585 | `0x772774` | **CBRANCH** | `` | `(ram, 0x7727dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2586 | `0x772778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2587 | `0x772780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x23700, 8)` | Direct function call |
| 2588 | `0x772780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x772780` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x772780` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x772780` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x772780` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x772780` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x772780` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x772780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x772780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x772780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x772788` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0xe1, 4)` | Unsigned integer less-than (<) |
| 2599 | `0x772788` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2600 | `0x772794` | **CALL** | `` | `(ram, 0x320f40, 8), (unique, 0x23700, 8), (const, 0xe1, 4)` | Direct function call |
| 2601 | `0x772794` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x772794` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x772794` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x772794` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x772794` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x772794` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x772794` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x772794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x772794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x772794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x772798` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2612 | `0x772798` | **PTRSUB** | `(unique, 0x10001b93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2613 | `0x772798` | **PTRSUB** | `(unique, 0x10001ba3, 8)` | `(unique, 0x10001b93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x772798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ba3, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x77279c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2616 | `0x77279c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x77279c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x77279c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x77279c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x77279c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x77279c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x77279c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x77279c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x77279c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x7727a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2626 | `0x7727a0` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x7727a0` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x7727a0` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x7727a0` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x7727a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x7727a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x7727a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x7727a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x7727a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x7727a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2636 | `0x7727a4` | **CBRANCH** | `` | `(ram, 0x7727b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2637 | `0x7727a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x7727ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2639 | `0x7727ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x7727ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x7727ac` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x7727ac` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x7727ac` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x7727ac` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x7727ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x7727ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x7727ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x7727ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x7727b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x7727b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (ram, 0x98cf18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (ram, 0x98cf20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (ram, 0xa7691c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x7727b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x7727b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31afe0, 8), (unique, 0x100020dd, 8)` | Direct function call |
| 2660 | `0x7727b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x7727b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x7727b4` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x7727b4` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x7727b4` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x7727b4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x7727b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x7727b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x7727b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x7727b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x7727b4` | **PTRSUB** | `(unique, 0x100020dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2671 | `0x7727b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2672 | `0x7727b8` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2673 | `0x7727d4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x21, 2), (const, ...` | Direct function call |
| 2674 | `0x7727d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x7727d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x7727d4` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x7727d4` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x7727d4` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x7727d4` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x7727d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x7727d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x7727d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x7727d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x7727d8` | **BRANCH** | `` | `(ram, 0x7718dc, 1)` | Unconditional jump to target address |
| 2685 | `0x7727dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2686 | `0x7727dc` | **PTRSUB** | `(unique, 0x10001bd3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x7727dc` | **PTRSUB** | `(unique, 0x10001be3, 8)` | `(unique, 0x10001bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x7727dc` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(unique, 0x10001be3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x7727dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001bf3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2690 | `0x7727e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a8, 2)` | Integer equality comparison (==) |
| 2691 | `0x7727e4` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2692 | `0x7727f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2693 | `0x7727f4` | **CBRANCH** | `` | `(ram, 0x772804, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2694 | `0x7727f8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x7727fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 2696 | `0x772800` | **BRANCH** | `` | `(ram, 0x77281c, 1)` | Unconditional jump to target address |
| 2697 | `0x77280c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44160000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2698 | `0x772810` | **CBRANCH** | `` | `(ram, 0x7718dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2699 | `0x772818` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 2700 | `0x77281c` | **CALL** | `` | `(ram, 0x320f40, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 2701 | `0x77281c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x77281c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x77281c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x77281c` | **INDIRECT** | `(ram, 0x98cf18, 4)` | `(ram, 0x98cf18, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x77281c` | **INDIRECT** | `(ram, 0x98cf1c, 4)` | `(ram, 0x98cf1c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x77281c` | **INDIRECT** | `(ram, 0x98cf20, 4)` | `(ram, 0x98cf20, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x77281c` | **INDIRECT** | `(ram, 0xa7691c, 1)` | `(ram, 0xa7691c, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x77281c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x77281c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x77281c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x77281c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x772820` | **BRANCH** | `` | `(ram, 0x7718dc, 1)` | Unconditional jump to target address |
| 2713 | `0x772828` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 2714 | `0x77282c` | **BRANCH** | `` | `(ram, 0x772614, 1)` | Unconditional jump to target address |
| 2715 | `0x772830` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2716 | `0x772834` | **BRANCH** | `` | `(ram, 0x772150, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 902 | 20667 | 19765 |
| fImpulse | (register, 0x5000, 4) | ? | — | 15018 | 20570 | 5552 |
| pDamageEntity | (register, 0x4010, 8) | ? | — | 183 | 19511 | 19328 |
| pDamageEntity | (register, 0x40a0, 8) | ? | — | 767 | 20619 | 19852 |
| pDamageEntity | (register, 0x40a0, 8) | ? | — | 7859 | 7860 | 1 |
| pDamageEntity | (register, 0x40a0, 8) | ? | — | 2188 | 20592 | 18404 |
| nPieceType | (unique, 0x4a500, 2) | ? | — | 2179 | 19500 | 17321 |
| nPieceType | (register, 0x4008, 2) | ? | — | 19499 | 19500 | 1 |
| nPieceType | (register, 0x40e0, 2) | ? | — | 994 | 19499 | 18505 |
| nPieceType | (register, 0x40e0, 2) | ? | — | 19499 | 19500 | 1 |
| pVecDamageNormal | (unique, 0x23700, 8) | ? | — | 2381 | 19597 | 17216 |
| pVecDamageNormal | (register, 0x4020, 8) | ? | — | 7956 | 7957 | 1 |
| pVecDamageNormal | (register, 0x40d8, 8) | ? | — | 7957 | 19925 | 11968 |
| pVecDamageNormal | (register, 0x40d8, 8) | ? | — | 7956 | 20484 | 12528 |
| uVar11 | (register, 0x4000, 4) | ? | — | 3190 | 3194 | 4 |
| uVar11 | (register, 0x4000, 4) | ? | — | 3527 | 3528 | 1 |
| uVar11 | (register, 0x4000, 4) | ? | — | 3577 | 3579 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 322 | 327 | 5 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 342 | 20605 | 20263 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 446 | 20614 | 20168 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 615 | 618 | 3 |
| pVecDamagePos | (unique, 0x23700, 8) | ? | — | 2381 | 19592 | 17211 |
| pVecDamagePos | (register, 0x4018, 8) | ? | — | 7953 | 7954 | 1 |
| pVecDamagePos | (register, 0x40d0, 8) | ? | — | 902 | 20509 | 19607 |
| pVecDamagePos | (register, 0x40d0, 8) | ? | — | 7953 | 7954 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 791 | 1753 | 962 |
| uVar10 | (register, 0x4000, 4) | ? | — | 799 | 1782 | 983 |
| weaponType | (register, 0x4028, 4) | ? | — | 183 | 20640 | 20457 |
| uVar7 | (register, 0x4000, 4) | ? | — | 781 | 1697 | 916 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1707 | 1713 | 6 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1733 | 1739 | 6 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1762 | 1768 | 6 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1793 | 1799 | 6 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1858 | 1870 | 12 |
| uVar7 | (register, 0x4008, 4) | ? | — | 1961 | 15757 | 13796 |
| uVar7 | (register, 0x4008, 4) | ? | — | 15755 | 15757 | 2 |
| uVar7 | (register, 0x4008, 4) | ? | — | 15756 | 15757 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 786 | 1724 | 938 |
| bVar5 | (unique, 0x100004f6, 1) | ? | — | 18494 | 18498 | 4 |
| bVar5 | (unique, 0x100004f7, 1) | ? | — | 18494 | 18497 | 3 |
| bVar5 | (unique, 0x100004f8, 1) | ? | — | 18492 | 18496 | 4 |
| bVar5 | (unique, 0x100004f9, 1) | ? | — | 18497 | 18508 | 11 |
| bVar5 | (unique, 0x100004ff, 1) | ? | — | 18503 | 18506 | 3 |
| bVar5 | (unique, 0x10000500, 1) | ? | — | 18503 | 18504 | 1 |
| bVar5 | (unique, 0x10000501, 1) | ? | — | 18503 | 18505 | 2 |
| bVar5 | (register, 0x108, 1) | ? | — | 2877 | 18494 | 15617 |
| bVar5 | (register, 0x108, 1) | ? | — | 3657 | 18496 | 14839 |
| bVar5 | (register, 0x108, 1) | ? | — | 3258 | 18497 | 15239 |
| bVar5 | (register, 0x108, 1) | ? | — | 3639 | 15313 | 11674 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2381 | 2386 | 5 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 15312 | 15313 | 1 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 15313 | 15314 | 1 |
| IVar6 | (unique, 0x82b00, 2) | ? | — | 734 | 15770 | 15036 |
| IVar6 | (unique, 0x82b00, 2) | ? | — | 15768 | 15770 | 2 |
| IVar6 | (unique, 0x82b00, 2) | ? | — | 15769 | 15770 | 1 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1414 | 1431 | 17 |
| Component | (register, 0x4010, 4) | ? | — | 2794 | 15417 | 12623 |
| Component | (register, 0x4010, 4) | ? | — | 15417 | 15420 | 3 |
| Component | (register, 0x4010, 4) | ? | — | 15417 | 15419 | 2 |
| Component | (register, 0x4010, 4) | ? | — | 15417 | 15418 | 1 |
| Component | (register, 0x4010, 4) | ? | — | 15416 | 15417 | 1 |
| CVar18 | (unique, 0x4a100, 1) | ? | — | 192 | 18359 | 18167 |
| CVar18 | (unique, 0x4a100, 1) | ? | — | 2598 | 20585 | 17987 |
| CVar18 | (unique, 0x4a100, 1) | ? | — | 2753 | 18361 | 15608 |
| CVar18 | (register, 0x4040, 1) | ? | — | 18359 | 20597 | 2238 |
| CVar18 | (register, 0x4040, 1) | ? | — | 18359 | 20586 | 2227 |
| local_d0 | (unique, 0x23700, 8) | ? | — | 16120 | 20652 | 4532 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16085 | 20593 | 4508 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16087 | 20594 | 4507 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16087 | 16185 | 98 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16184 | 16185 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16085 | 16187 | 102 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16086 | 16187 | 101 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16086 | 16183 | 97 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16183 | 16185 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16088 | 16186 | 98 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16088 | 16186 | 98 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16089 | 16186 | 97 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16090 | 16186 | 96 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16090 | 16177 | 87 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16091 | 16177 | 86 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16092 | 16177 | 85 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16093 | 16177 | 84 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16094 | 16177 | 83 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16095 | 16096 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16096 | 16177 | 81 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16097 | 16179 | 82 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16097 | 16098 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16098 | 16179 | 81 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16099 | 16181 | 82 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16099 | 16181 | 82 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16100 | 16181 | 81 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16100 | 16101 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16101 | 16102 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16102 | 16103 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16103 | 16178 | 75 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16104 | 16178 | 74 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16105 | 16178 | 73 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16115 | 16163 | 48 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16115 | 16164 | 49 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16108 | 16109 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16109 | 16110 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16105 | 16106 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16106 | 16107 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16110 | 16157 | 47 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16156 | 16157 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16111 | 16157 | 46 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16112 | 16156 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16112 | 16164 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16162 | 16173 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16116 | 16172 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16116 | 16173 | 57 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16162 | 16175 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16117 | 16174 | 57 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16117 | 16175 | 58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16162 | 16176 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16171 | 16176 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16107 | 16167 | 60 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16113 | 16166 | 53 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16113 | 16167 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16162 | 16169 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16114 | 16168 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16114 | 16169 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16162 | 16170 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16170 | 16171 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16118 | 16171 | 53 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16118 | 16162 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16119 | 16162 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16119 | 16119 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16120 | 16121 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16121 | 16122 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16122 | 16150 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16123 | 16155 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16123 | 16148 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16124 | 16125 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16125 | 16148 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16126 | 16148 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16126 | 16149 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16127 | 16149 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16128 | 16149 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16129 | 16149 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16129 | 16155 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16130 | 16155 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16130 | 16153 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16153 | 16154 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16131 | 16153 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16152 | 16154 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16132 | 16154 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16132 | 16151 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16133 | 16151 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16133 | 16147 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16134 | 16147 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16134 | 16146 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16135 | 16165 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16135 | 16165 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16136 | 16165 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16136 | 16161 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16137 | 16161 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16137 | 16160 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16138 | 16160 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16138 | 16159 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16139 | 16159 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16139 | 16158 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16140 | 16158 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16141 | 16142 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16142 | 16182 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16143 | 16182 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16144 | 16182 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16144 | 16145 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16145 | 16145 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 16140 | 16140 | 0 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 2000 | 2005 | 5 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1593 | 1598 | 5 |
| UVar17 | (register, 0x4008, 2) | ? | — | 1453 | 15663 | 14210 |
| UVar17 | (register, 0x4008, 2) | ? | — | 15660 | 15663 | 3 |
| UVar17 | (register, 0x4008, 2) | ? | — | 15661 | 15663 | 2 |
| UVar17 | (register, 0x4008, 2) | ? | — | 15662 | 15663 | 1 |
| UVar17 | (register, 0x4008, 2) | ? | — | 1510 | 15674 | 14164 |
| UVar17 | (register, 0x4008, 2) | ? | — | 15672 | 15674 | 2 |
| UVar17 | (register, 0x4008, 2) | ? | — | 15673 | 15674 | 1 |
| local_94 | (unique, 0x10001ec1, 4) | ? | — | 16396 | 20570 | 4174 |
| local_94 | (unique, 0x10001ec5, 4) | ? | — | 16490 | 20571 | 4081 |
| local_94 | (unique, 0x10001ec9, 4) | ? | — | 16490 | 20572 | 4082 |
| local_94 | (unique, 0x10001ecd, 4) | ? | — | 16394 | 20573 | 4179 |
| local_94 | (register, 0x5000, 4) | ? | — | 1102 | 16477 | 15375 |
| local_94 | (register, 0x5000, 4) | ? | — | 2102 | 16487 | 14385 |
| local_94 | (register, 0x5000, 4) | ? | — | 1031 | 16487 | 15456 |
| local_94 | (register, 0x5000, 4) | ? | — | 2728 | 16489 | 13761 |
| local_94 | (register, 0x5000, 4) | ? | — | 2742 | 16489 | 13747 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16396 | 16497 | 101 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16489 | 16497 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16394 | 16499 | 105 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16395 | 16499 | 104 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16395 | 16496 | 101 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16490 | 20571 | 4081 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16397 | 16498 | 101 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16397 | 16498 | 101 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16398 | 16498 | 100 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16399 | 16498 | 99 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 404 | 16488 | 16084 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16400 | 16488 | 88 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16401 | 16488 | 87 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16402 | 16488 | 86 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16403 | 16488 | 85 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16404 | 16405 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16405 | 16488 | 83 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 661 | 16492 | 15831 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16406 | 16407 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16407 | 16492 | 85 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16408 | 16494 | 86 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16408 | 16494 | 86 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16409 | 16494 | 85 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16409 | 16410 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16410 | 16411 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16411 | 16412 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 896 | 16491 | 15595 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16413 | 16491 | 78 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3000 | 16491 | 13491 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3693 | 16472 | 12779 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16424 | 16473 | 49 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16489 | 16490 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16417 | 16418 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3826 | 16419 | 12593 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16414 | 16415 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3181 | 16416 | 13235 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3569 | 16466 | 12897 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16465 | 16466 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16420 | 16466 | 46 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16421 | 16465 | 44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3629 | 16473 | 12844 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16471 | 16483 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2858 | 16482 | 13624 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16425 | 16483 | 58 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16471 | 16485 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2817 | 16484 | 13667 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16426 | 16485 | 59 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16471 | 16486 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16481 | 16486 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16416 | 16476 | 60 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3239 | 16475 | 13236 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16422 | 16476 | 54 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16471 | 16479 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2927 | 16478 | 13551 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16423 | 16479 | 56 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16471 | 16480 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16480 | 16481 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2786 | 16481 | 13695 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16427 | 16471 | 44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1016 | 16471 | 15455 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1102 | 16487 | 15385 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1123 | 16477 | 15354 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16428 | 16429 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16429 | 16430 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16430 | 16431 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16431 | 16459 | 28 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1345 | 16464 | 15119 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16432 | 16457 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16433 | 16434 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16434 | 16457 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16435 | 16457 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16435 | 16458 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16436 | 16458 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16437 | 16458 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16438 | 16458 | 20 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16438 | 16464 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16439 | 16464 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16439 | 16462 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1558 | 16463 | 14905 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16440 | 16462 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2022 | 16463 | 14441 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16441 | 16463 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16441 | 16460 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16442 | 16460 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16442 | 16456 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16443 | 16456 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16443 | 16455 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16444 | 16474 | 30 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16444 | 16474 | 30 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16445 | 16474 | 29 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16445 | 16470 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16446 | 16470 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16446 | 16469 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16447 | 16469 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16447 | 16468 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16448 | 16468 | 20 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16448 | 16467 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16449 | 16467 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16450 | 16451 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16451 | 16495 | 44 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16452 | 16495 | 43 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16453 | 16495 | 42 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16453 | 16454 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16454 | 16454 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 16449 | 16449 | 0 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 3101 | 19969 | 16868 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 3488 | 19928 | 16440 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1453 | 6655 | 5202 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1435 | 6655 | 5220 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2078 | 6655 | 4577 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2088 | 6655 | 4567 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1474 | 1510 | 36 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1896 | 1913 | 17 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 434 | 435 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 505 | 19754 | 19249 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 558 | 19772 | 19214 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1994 | 20664 | 18670 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1587 | 20665 | 19078 |
| this_01 | (register, 0x4000, 8) | ? | — | 729 | 734 | 5 |
| pVehicle | (unique, 0x10000466, 8) | ? | — | 15773 | 20650 | 4877 |
| pVehicle | (unique, 0x10001ead, 8) | ? | — | 15773 | 20567 | 4794 |
| pVehicle | (unique, 0x10001eb5, 8) | ? | — | 15773 | 20568 | 4795 |
| BVar4 | (register, 0x4000, 1) | ? | — | 183 | 186 | 3 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 1039 | 2151 | 1112 |
| bVar3 | (unique, 0x10000460, 1) | ? | — | 2243 | 15762 | 13519 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 5087 | 19966 | 14879 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 5091 | 19918 | 14827 |
| pCVar1 | (unique, 0x10001e75, 8) | ? | — | 5087 | 20557 | 15470 |
| pCVar1 | (unique, 0x10001e7d, 8) | ? | — | 5087 | 20558 | 15471 |
| pCVar1 | (unique, 0x10001e85, 8) | ? | — | 5091 | 20559 | 15468 |
| pCVar1 | (unique, 0x10001e8d, 8) | ? | — | 5091 | 20560 | 15469 |
| pInflictor | (unique, 0x3b500, 8) | ? | — | 5082 | 20651 | 15569 |
| pInflictor | (unique, 0x10001e65, 8) | ? | — | 5082 | 20555 | 15473 |
| pInflictor | (unique, 0x10001e6d, 8) | ? | — | 5082 | 20556 | 15474 |
| this_00 | (unique, 0x23700, 8) | ? | — | 781 | 19807 | 19026 |
| uVar41 | (register, 0x5040, 4) | ? | — | 20529 | 20644 | 115 |
| uVar42 | (register, 0x5044, 4) | ? | — | 20493 | 20601 | 108 |
| fVar39 | (register, 0x5040, 4) | ? | — | 482 | 497 | 15 |
| fVar39 | (register, 0x5060, 4) | ? | — | 2659 | 2697 | 38 |
| fVar39 | (register, 0x5120, 4) | ? | — | 15027 | 20563 | 5536 |
| fVar39 | (register, 0x5180, 4) | ? | — | 3434 | 3739 | 305 |
| fVar40 | (register, 0x5040, 4) | ? | — | 519 | 531 | 12 |
| fVar40 | (register, 0x51a0, 4) | ? | — | 3452 | 3741 | 289 |
| uVar37 | (register, 0x5024, 4) | ? | — | 20513 | 20626 | 113 |
| uVar38 | (register, 0x5040, 4) | ? | — | 20492 | 20599 | 107 |
| uVar35 | (register, 0x5024, 4) | ? | — | 20488 | 20600 | 112 |
| uVar36 | (register, 0x5024, 4) | ? | — | 20500 | 20634 | 134 |
| uVar49 | (register, 0x5080, 4) | ? | — | 20551 | 20648 | 97 |
| uVar50 | (register, 0x5084, 4) | ? | — | 20505 | 20639 | 134 |
| uVar47 | (register, 0x5080, 4) | ? | — | 20504 | 20638 | 134 |
| uVar48 | (register, 0x5080, 4) | ? | — | 20517 | 20627 | 110 |
| uVar45 | (register, 0x5060, 8) | ? | — | 3051 | 20625 | 17574 |
| uVar45 | (register, 0x5060, 8) | ? | — | 3418 | 20633 | 17215 |
| uVar46 | (register, 0x5064, 4) | ? | — | 20541 | 20647 | 106 |
| uVar43 | (register, 0x5044, 4) | ? | — | 20530 | 20646 | 116 |
| uVar44 | (register, 0x5060, 4) | ? | — | 20540 | 20645 | 105 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 3191 | 20554 | 17363 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 15424 | 15427 | 3 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 15423 | 15424 | 1 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 15424 | 15426 | 2 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 15424 | 15425 | 1 |
| pCVar26 | (register, 0x4000, 8) | ? | — | 1877 | 1893 | 16 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 2110 | 20162 | 18052 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 1642 | 20203 | 18561 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 1348 | 20169 | 18821 |
| CVar23 | (register, 0x4040, 8) | ? | — | 1530 | 20663 | 19133 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 3208 | 15303 | 12095 |
| uVar24 | (unique, 0x10001e5d, 4) | ? | — | 5072 | 20553 | 15481 |
| uVar24 | (unique, 0x10001e61, 4) | ? | — | 5072 | 20554 | 15482 |
| uVar24 | (register, 0x4000, 4) | ? | — | 3725 | 3726 | 1 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 718 | 6838 | 6120 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 2941 | 15301 | 12360 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 15300 | 15301 | 1 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 15299 | 15300 | 1 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 3258 | 15302 | 12044 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 15302 | 15303 | 1 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 15303 | 15304 | 1 |
| ptVar21 | (register, 0x4040, 8) | ? | — | 7505 | 20036 | 12531 |
| ptVar21 | (register, 0x4040, 8) | ? | — | 2764 | 7505 | 4741 |
| ptVar21 | (register, 0x4040, 8) | ? | — | 2894 | 7505 | 4611 |
| ptVar21 | (register, 0x4040, 8) | ? | — | 2949 | 7505 | 4556 |
| ptVar21 | (register, 0x4040, 8) | ? | — | 2964 | 7505 | 4541 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 2219 | 20575 | 18356 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1381 | 20656 | 19275 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1465 | 20658 | 19193 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1535 | 20662 | 19127 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1674 | 20666 | 18992 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1080 | 20642 | 19562 |
| uVar19 | (unique, 0x0, 4) | ? | — | 2755 | 15136 | 12381 |
| uVar19 | (unique, 0x0, 4) | ? | — | 3927 | 15293 | 11366 |
| uVar19 | (unique, 0x59b00, 4) | ? | — | 3631 | 15290 | 11659 |
| uVar19 | (unique, 0x59b00, 4) | ? | — | 3571 | 15291 | 11720 |
| uVar19 | (register, 0x4040, 4) | ? | — | 3115 | 7395 | 4280 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 306 | 15136 | 14830 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 15136 | 15138 | 2 |
| uVar19 | (register, 0x40b8, 4) | ? | — | 15135 | 15136 | 1 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 2831 | 15285 | 12454 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15284 | 15285 | 1 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15283 | 15286 | 3 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15282 | 15284 | 2 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 3657 | 15287 | 11630 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 2877 | 15286 | 12409 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 3639 | 15290 | 11651 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15287 | 15288 | 1 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15288 | 15289 | 1 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 3631 | 15291 | 11660 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 3571 | 15293 | 11722 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15293 | 15297 | 4 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15293 | 15296 | 3 |
| uVar19 | (register, 0x40e0, 4) | ? | — | 15293 | 15295 | 2 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2395 | 19639 | 17244 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 220 | 20490 | 20270 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 3010 | 20515 | 17505 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 3377 | 20502 | 17125 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 2657 | 19880 | 17223 |
| uVar33 | (register, 0x5020, 4) | ? | — | 20499 | 20632 | 133 |
| uVar34 | (register, 0x5020, 4) | ? | — | 20512 | 20624 | 112 |
| fVar31 | (register, 0x5020, 4) | ? | — | 2397 | 2692 | 295 |
| fVar31 | (register, 0x5020, 4) | ? | — | 470 | 495 | 25 |
| fVar31 | (register, 0x5040, 4) | ? | — | 572 | 591 | 19 |
| fVar31 | (register, 0x5040, 4) | ? | — | 851 | 870 | 19 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 3067 | 3087 | 20 |
| fVar31 | (register, 0x5140, 4) | ? | — | 3440 | 3739 | 299 |
| fVar32 | (register, 0x5020, 4) | ? | — | 507 | 529 | 22 |
| fVar32 | (register, 0x5040, 4) | ? | — | 2435 | 2704 | 269 |
| fVar32 | (register, 0x5160, 4) | ? | — | 3446 | 3734 | 288 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1639 | 8110 | 6471 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1571 | 8110 | 6539 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1605 | 8110 | 6505 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1571 | 8112 | 6541 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1558 | 8112 | 6554 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2022 | 8112 | 6090 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1558 | 15680 | 14122 |
| fVar29 | (register, 0x5020, 4) | ? | — | 8951 | 15680 | 6729 |
| fVar29 | (register, 0x5020, 4) | ? | — | 8969 | 15680 | 6711 |
| fVar29 | (register, 0x5020, 4) | ? | — | 15680 | 15682 | 2 |
| fVar29 | (register, 0x5020, 4) | ? | — | 15680 | 15681 | 1 |
| fVar29 | (register, 0x5100, 4) | ? | — | 2182 | 2408 | 226 |
| fVar29 | (register, 0x5100, 4) | ? | — | 404 | 15030 | 14626 |
| fVar29 | (register, 0x5100, 4) | ? | — | 15029 | 15030 | 1 |
| fVar29 | (register, 0x5100, 4) | ? | — | 12684 | 15029 | 2345 |
| fVar29 | (register, 0x5100, 4) | ? | — | 2558 | 15030 | 12472 |
| fVar29 | (register, 0x5100, 4) | ? | — | 12690 | 15030 | 2340 |
| uVar30 | (register, 0x5020, 4) | ? | — | 20487 | 20598 | 111 |
| fVar27 | (unique, 0x48f00, 4) | ? | — | 2172 | 20573 | 18401 |
| fVar27 | (register, 0x5000, 4) | ? | — | 476 | 490 | 14 |
| fVar27 | (register, 0x5000, 4) | ? | — | 566 | 584 | 18 |
| fVar27 | (register, 0x5000, 4) | ? | — | 718 | 20618 | 19900 |
| fVar27 | (register, 0x5000, 4) | ? | — | 839 | 868 | 29 |
| fVar27 | (register, 0x5000, 4) | ? | — | 3024 | 3077 | 53 |
| fVar27 | (register, 0x5000, 4) | ? | — | 3110 | 15429 | 12319 |
| fVar27 | (register, 0x5000, 4) | ? | — | 3391 | 3462 | 71 |
| fVar27 | (register, 0x5000, 4) | ? | — | 3502 | 15496 | 11994 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1824 | 15752 | 13928 |
| fVar27 | (register, 0x5020, 4) | ? | — | 2102 | 15601 | 13499 |
| fVar27 | (register, 0x5020, 4) | ? | — | 8933 | 15601 | 6668 |
| fVar27 | (register, 0x5020, 4) | ? | — | 8949 | 15601 | 6652 |
| fVar27 | (register, 0x5100, 4) | ? | — | 1519 | 1610 | 91 |
| fVar27 | (register, 0x5140, 4) | ? | — | 2728 | 15073 | 12345 |
| fVar27 | (register, 0x5140, 4) | ? | — | 2621 | 20572 | 17951 |
| fVar27 | (register, 0x5140, 4) | ? | — | 871 | 924 | 53 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2309 | 8149 | 5840 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2289 | 8149 | 5860 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2303 | 8149 | 5846 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2403 | 2702 | 299 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2705 | 15337 | 12632 |
| fVar28 | (register, 0x5000, 4) | ? | — | 513 | 524 | 11 |
| fVar28 | (register, 0x5020, 4) | ? | — | 560 | 589 | 29 |
| fVar28 | (register, 0x5020, 4) | ? | — | 845 | 863 | 18 |
| fVar28 | (register, 0x5020, 4) | ? | — | 3742 | 15452 | 11710 |
| fVar28 | (register, 0x5040, 4) | ? | — | 3056 | 3077 | 21 |
| fVar28 | (register, 0x5040, 4) | ? | — | 3423 | 3462 | 39 |
| fVar53 | (unique, 0x10001e95, 4) | ? | — | 15023 | 20561 | 5538 |
| fVar53 | (unique, 0x10001e99, 4) | ? | — | 15023 | 20562 | 5539 |
| fVar53 | (unique, 0x10001e9d, 4) | ? | — | 15023 | 20563 | 5540 |
| fVar53 | (register, 0x5060, 4) | ? | — | 2465 | 15096 | 12631 |
| fVar53 | (register, 0x5120, 4) | ? | — | 896 | 15024 | 14128 |
| fVar53 | (register, 0x5120, 4) | ? | — | 15023 | 15024 | 1 |
| fVar53 | (register, 0x5120, 4) | ? | — | 2159 | 15024 | 12865 |
| fVar53 | (register, 0x5120, 4) | ? | — | 13024 | 15024 | 2000 |
| uVar51 | (register, 0x5084, 4) | ? | — | 20518 | 20628 | 110 |
| uVar52 | (register, 0x5084, 4) | ? | — | 20552 | 20649 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| fImpulse | float | 1 |
| pDamageEntity | CEntity * | 4 |
| nPieceType | typedef uint16 word | 4 |
| pVecDamageNormal | CVector * | 4 |
| pVecDamagePos | CVector * | 4 |
| weaponType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDamageEntity | (register, 0x40a0, 8) | 0x771b4c | CAST@0x771b74, CAST@0x771b88, CAST@0x771ba4, CAST@0x771bb0, CAST@0x771bf8, CAST@0x771d1... |
| pDamageEntity | (register, 0x40a0, 8) | 0x771948 | MULTIEQUAL@0x771b4c |
| nPieceType | (register, 0x40e0, 2) | 0x771b4c | BRANCHIND@0x771e48 |
| nPieceType | (register, 0x40e0, 2) | 0x771948 | MULTIEQUAL@0x771b4c |
| pVecDamageNormal | (register, 0x40d8, 8) | 0x771b4c | PTRSUB@0x771f50, PTRSUB@0x771f50, PTRSUB@0x771f54 |
| pVecDamageNormal | (register, 0x40d8, 8) | 0x771948 | PTRSUB@0x771958, PTRSUB@0x771958, PTRSUB@0x77195c, MULTIEQUAL@0x771b4c |
| pVecDamagePos | (register, 0x40d0, 8) | 0x771b4c | CALL@0x771df8, PTRSUB@0x771fc8, PTRSUB@0x771fc8, PTRSUB@0x771fcc, PTRSUB@0x771f2c, PTRS... |
| pVecDamagePos | (register, 0x40d0, 8) | 0x771948 | MULTIEQUAL@0x771b4c |
| uVar7 | (register, 0x4008, 4) | 0x77281c | CALL@0x77281c |
| bVar5 | (unique, 0x100004f6, 1) | 0x772244 | BOOL_NEGATE@0x772268 |
| bVar5 | (unique, 0x100004f8, 1) | 0x772204 | BOOL_NEGATE@0x772228 |
| bVar5 | (unique, 0x100004f9, 1) | 0x7722f0 | BOOL_NEGATE@0x772314 |
| bVar5 | (unique, 0x100004ff, 1) | 0x7722b0 | BOOL_NEGATE@0x7722d4 |
| bVar5 | (register, 0x40a8, 1) | 0x771e54 | BOOL_NEGATE@0x771e78 |
| IVar6 | (unique, 0x82b00, 2) | 0x771cfc | CALL@0x771d10 |
| Component | (register, 0x4010, 4) | 0x772330 | CALL@0x772340 |
| CVar18 | (register, 0x4040, 1) | 0x771948 | CAST@0x771948 |
| CVar18 | (register, 0x4040, 1) | 0x771e88 | CAST@0x771e88, MULTIEQUAL@0x771948, MULTIEQUAL@0x771948, MULTIEQUAL@0x771948, MULTIEQUA... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771948 | MULTIEQUAL@0x771b4c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771a14 | INDIRECT@0x771a54, MULTIEQUAL@0x771a5c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771a5c | MULTIEQUAL@0x771948, MULTIEQUAL@0x771948, MULTIEQUAL@0x771948, MULTIEQUAL@0x771948, MUL... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771b4c | INDIRECT@0x771b70, MULTIEQUAL@0x771b90, MULTIEQUAL@0x771b90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771b90 | INDIRECT@0x771b98 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771c98 | INDIRECT@0x771d00, MULTIEQUAL@0x771d14, MULTIEQUAL@0x771d14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771d14 | INDIRECT@0x771d3c, MULTIEQUAL@0x771d40, MULTIEQUAL@0x771d40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771d40 | INDIRECT@0x771d4c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771dfc | INDIRECT@0x771fbc, INDIRECT@0x771f20, MULTIEQUAL@0x7722b0, MULTIEQUAL@0x7722f0, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x771e54 | INDIRECT@0x771e74 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772180 | MULTIEQUAL@0x77219c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77219c | INDIRECT@0x7721a4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7721ec | MULTIEQUAL@0x772204, MULTIEQUAL@0x772204, MULTIEQUAL@0x77222c, MULTIEQUAL@0x772344 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772204 | INDIRECT@0x772224 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77222c | MULTIEQUAL@0x772244, MULTIEQUAL@0x772244, MULTIEQUAL@0x77226c, MULTIEQUAL@0x772344 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772244 | INDIRECT@0x772264 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x77226c | MULTIEQUAL@0x772274, MULTIEQUAL@0x772274, MULTIEQUAL@0x772344 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772274 | MULTIEQUAL@0x772330 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7722b0 | INDIRECT@0x7722d0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7722d8 | MULTIEQUAL@0x7722f0, MULTIEQUAL@0x7722f0, MULTIEQUAL@0x772318, MULTIEQUAL@0x772344 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7722f0 | INDIRECT@0x772310 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772318 | MULTIEQUAL@0x772320, MULTIEQUAL@0x772320, MULTIEQUAL@0x772344 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772320 | MULTIEQUAL@0x772330 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772330 | INDIRECT@0x772340 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772344 | INDIRECT@0x77244c, MULTIEQUAL@0x772490, MULTIEQUAL@0x772490, MULTIEQUAL@0x772490, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772490 | INDIRECT@0x7724c4, MULTIEQUAL@0x772568, MULTIEQUAL@0x772568, MULTIEQUAL@0x772568, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772568 | INDIRECT@0x772570 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7725c0 | INDIRECT@0x7725d0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7725d4 | INDIRECT@0x7725e0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772614 | MULTIEQUAL@0x772644 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772638 | MULTIEQUAL@0x772644 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772644 | INDIRECT@0x772670, MULTIEQUAL@0x772680, MULTIEQUAL@0x772680 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772680 | INDIRECT@0x7726b8, MULTIEQUAL@0x7726dc, MULTIEQUAL@0x7726dc, MULTIEQUAL@0x7726dc, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7726c4 | INDIRECT@0x7726d8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7726dc | INDIRECT@0x7726ec, MULTIEQUAL@0x7726f8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7726f8 | INDIRECT@0x772708, MULTIEQUAL@0x772714 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772714 | INDIRECT@0x772728, MULTIEQUAL@0x772734 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772734 | INDIRECT@0x772748, MULTIEQUAL@0x772764 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772754 | INDIRECT@0x772760 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x772764 | INDIRECT@0x77281c, INDIRECT@0x772780 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7727b0 | INDIRECT@0x7727b4 |
| UVar17 | (register, 0x4008, 2) | 0x772554 | CALL@0x772564 |
| UVar17 | (register, 0x4008, 2) | 0x7725ac | CALL@0x7725bc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771948 | MULTIEQUAL@0x771b4c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771a14 | INDIRECT@0x771a54, MULTIEQUAL@0x771a5c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771a5c | COPY@0x771b28, MULTIEQUAL@0x771e88, MULTIEQUAL@0x771b4c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771b4c | INDIRECT@0x771b70, MULTIEQUAL@0x771b90, MULTIEQUAL@0x771b90 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771b90 | INDIRECT@0x771b98 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771c98 | FLOAT_LESS@0x771cb4, FLOAT_MULT@0x771cd8, INDIRECT@0x771d00, MULTIEQUAL@0x771d14, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771d14 | INDIRECT@0x771d3c, MULTIEQUAL@0x771d40, MULTIEQUAL@0x771d40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771d40 | INDIRECT@0x771d4c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771dfc | FLOAT_MULT@0x771fb0, INDIRECT@0x771fbc, FLOAT_MULT@0x771f14, INDIRECT@0x771f20, MULTIEQ... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771e54 | FLOAT_MULT@0x771e68, INDIRECT@0x771e74 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771e88 | MULTIEQUAL@0x771948, MULTIEQUAL@0x771948, MULTIEQUAL@0x771948 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772180 | MULTIEQUAL@0x77219c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77219c | INDIRECT@0x7721a4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7721ec | MULTIEQUAL@0x772204, MULTIEQUAL@0x772204, MULTIEQUAL@0x77222c, MULTIEQUAL@0x772344 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772204 | FLOAT_MULT@0x772218, INDIRECT@0x772224 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77222c | MULTIEQUAL@0x772244, MULTIEQUAL@0x772244, MULTIEQUAL@0x77226c, MULTIEQUAL@0x772344 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772244 | FLOAT_MULT@0x772258, INDIRECT@0x772264 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x77226c | MULTIEQUAL@0x772274, MULTIEQUAL@0x772274, MULTIEQUAL@0x772344 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772274 | MULTIEQUAL@0x772330 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7722b0 | FLOAT_MULT@0x7722c4, INDIRECT@0x7722d0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7722d8 | MULTIEQUAL@0x7722f0, MULTIEQUAL@0x7722f0, MULTIEQUAL@0x772318, MULTIEQUAL@0x772344 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7722f0 | FLOAT_MULT@0x772304, INDIRECT@0x772310 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772318 | MULTIEQUAL@0x772320, MULTIEQUAL@0x772320, MULTIEQUAL@0x772344 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772320 | MULTIEQUAL@0x772330 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772330 | FLOAT_MULT@0x772334, INDIRECT@0x772340 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772344 | FLOAT_SUB@0x772358 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7723a8 | FLOAT_MULT@0x7723c0, MULTIEQUAL@0x7723c8, MULTIEQUAL@0x7723c8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7723c8 | FLOAT_LESS@0x7723cc, FLOAT_LESS@0x7723f4, INDIRECT@0x77244c, MULTIEQUAL@0x772490, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772490 | FLOAT_LESS@0x772498, INDIRECT@0x7724c4, MULTIEQUAL@0x772568, MULTIEQUAL@0x772568, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772568 | INDIRECT@0x772570 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7725c0 | INDIRECT@0x7725d0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7725d4 | INDIRECT@0x7725e0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772614 | FLOAT_DIV@0x772614, MULTIEQUAL@0x772644 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772638 | FLOAT_MULT@0x772640, MULTIEQUAL@0x772644 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772644 | INDIRECT@0x772670, MULTIEQUAL@0x772680, MULTIEQUAL@0x772680 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772680 | INDIRECT@0x7726b8, MULTIEQUAL@0x7726dc, MULTIEQUAL@0x7726dc, MULTIEQUAL@0x7726dc, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7726c4 | INDIRECT@0x7726d8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7726dc | INDIRECT@0x7726ec, MULTIEQUAL@0x7726f8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7726f8 | INDIRECT@0x772708, MULTIEQUAL@0x772714 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772714 | INDIRECT@0x772728, MULTIEQUAL@0x772734 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772734 | INDIRECT@0x772748, MULTIEQUAL@0x772764 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772754 | INDIRECT@0x772760 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x772764 | INDIRECT@0x77281c, INDIRECT@0x772780 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7727b0 | INDIRECT@0x7727b4 |
| pCVar15 | (register, 0x4000, 8) | 0x772554 | CALL@0x772564 |
| pVehicle | (unique, 0x10000466, 8) | 0x77243c | PTRSUB@0x77244c, PTRSUB@0x772468, PTRSUB@0x772478 |
| pCVar1 | (unique, 0x3b500, 8) | 0x771fd8 | PTRSUB@0x771fdc, PTRSUB@0x771fe0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x771f3c | PTRSUB@0x771f40, PTRSUB@0x771f44 |
| pInflictor | (unique, 0x3b500, 8) | 0x77243c | CAST@0x77244c |
| uVar25 | (register, 0x40a8, 4) | 0x77228c | INT_OR@0x772298, COPY@0x7722a0 |
| uVar24 | (unique, 0x3b200, 4) | 0x7722a0 | INT_NOTEQUAL@0x7722a4, INT_RIGHT@0x7722a8, MULTIEQUAL@0x7722b0, MULTIEQUAL@0x7722d8 |
| uVar24 | (register, 0x40a8, 4) | 0x772318 | INT_EQUAL@0x772318, INT_RIGHT@0x77231c |
| uVar24 | (register, 0x40a8, 4) | 0x7722f0 | MULTIEQUAL@0x772318 |
| uVar24 | (register, 0x40a8, 4) | 0x7722d8 | INT_EQUAL@0x7722d8, INT_RIGHT@0x7722e0, INT_EQUAL@0x7722e4, MULTIEQUAL@0x7722f0, MULTIE... |
| uVar24 | (register, 0x40a8, 4) | 0x7722b0 | MULTIEQUAL@0x7722d8 |
| ptVar21 | (register, 0x4040, 8) | 0x772330 | PTRSUB@0x772330 |
| uVar19 | (register, 0x40b8, 4) | 0x771b4c | INT_AND@0x771b60, INT_NOTEQUAL@0x771b9c, INT_NOTEQUAL@0x771d14 |
| uVar19 | (register, 0x40e0, 4) | 0x77226c | INT_EQUAL@0x77226c, INT_RIGHT@0x772270 |
| uVar19 | (register, 0x40e0, 4) | 0x772244 | MULTIEQUAL@0x77226c |
| uVar19 | (register, 0x40e0, 4) | 0x772204 | MULTIEQUAL@0x77222c |
| uVar19 | (register, 0x40e0, 4) | 0x7721ec | INT_EQUAL@0x7721ec, INT_RIGHT@0x7721f4, INT_EQUAL@0x7721f8, MULTIEQUAL@0x772204, MULTIE... |
| uVar19 | (register, 0x40e0, 4) | 0x77222c | INT_EQUAL@0x77222c, INT_RIGHT@0x772234, INT_EQUAL@0x772238, MULTIEQUAL@0x772244, MULTIE... |
| uVar19 | (register, 0x40e0, 4) | 0x7721dc | INT_EQUAL@0x7721dc, INT_AND@0x7721e4, INT_EQUAL@0x7721e8, MULTIEQUAL@0x771e54, MULTIEQU... |
| uVar19 | (register, 0x40e0, 4) | 0x771e54 | MULTIEQUAL@0x7721ec |
| uVar19 | (register, 0x40e0, 4) | 0x77219c | INT_EQUAL@0x7721d8, INT_OR@0x7721d0, MULTIEQUAL@0x7721dc |
| uVar19 | (register, 0x40e0, 4) | 0x772150 | INT_OR@0x772180, MULTIEQUAL@0x77219c, MULTIEQUAL@0x77219c, MULTIEQUAL@0x77219c |
| fVar29 | (register, 0x5000, 4) | 0x772680 | FLOAT_LESSEQUAL@0x772690 |
| fVar29 | (register, 0x5000, 4) | 0x772644 | FLOAT_SUB@0x77264c |
| fVar29 | (register, 0x5020, 4) | 0x772614 | FLOAT_DIV@0x772614 |
| fVar29 | (register, 0x5100, 4) | 0x771b4c | FLOAT_LESSEQUAL@0x771bc0, FLOAT_SUB@0x772358 |
| fVar29 | (register, 0x5100, 4) | 0x771948 | MULTIEQUAL@0x771b4c |
| fVar27 | (register, 0x5020, 4) | 0x7723a0 | FLOAT_MULT@0x7723a0 |
| fVar27 | (register, 0x5140, 4) | 0x771e88 | FLOAT_ADD@0x771ed4 |
| fVar28 | (register, 0x5000, 4) | 0x771a10 | STORE@0x771a10 |
| fVar53 | (register, 0x5120, 4) | 0x771b4c | FLOAT_MULT@0x771df4, FLOAT_MULT@0x772364 |
| fVar53 | (register, 0x5120, 4) | 0x771948 | MULTIEQUAL@0x771b4c |

### SSA Def-Use Graph

Nodes: 471 | Edges: 1528

## Decompiler AST

Nodes: 5669 | Edges: 5668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x771888 | — |
| block_1 | BlockNode | B1 | 0x7718dc | — |
| block_2 | BlockNode | B2 | 0x77190c | — |
| block_3 | BlockNode | B3 | 0x771990 | — |
| block_4 | BlockNode | B4 | 0x7719b4 | — |
| block_5 | BlockNode | B5 | 0x7719c8 | — |
| block_6 | BlockNode | B6 | 0x7718dc | — |
| block_7 | BlockNode | B7 | 0x7719d0 | — |
| block_8 | BlockNode | B8 | 0x7718dc | — |
| block_9 | BlockNode | B9 | 0x7719e0 | — |
| block_10 | BlockNode | B10 | 0x7718dc | — |
| block_11 | BlockNode | B11 | 0x7719e8 | — |
| block_12 | BlockNode | B12 | 0x7719f0 | — |
| block_13 | BlockNode | B13 | 0x771a0c | — |
| block_14 | BlockNode | B14 | 0x771a10 | — |
| block_15 | BlockNode | B15 | 0x771a14 | — |
| block_16 | BlockNode | B16 | 0x7718dc | — |
| block_17 | BlockNode | B17 | 0x771a20 | — |
| block_18 | BlockNode | B18 | 0x7718dc | — |
| block_19 | BlockNode | B19 | 0x771a28 | — |
| block_20 | BlockNode | B20 | 0x771a3c | — |
| block_21 | BlockNode | B21 | 0x7718dc | — |
| block_22 | BlockNode | B22 | 0x771a5c | — |
| block_23 | BlockNode | B23 | 0x771aa0 | — |
| block_24 | BlockNode | B24 | 0x771ab0 | — |
| block_25 | BlockNode | B25 | 0x771abc | — |
| block_26 | BlockNode | B26 | 0x771ad4 | — |
| block_27 | BlockNode | B27 | 0x771af0 | — |
| block_28 | BlockNode | B28 | 0x771b04 | — |
| block_29 | BlockNode | B29 | 0x771b08 | — |
| block_30 | BlockNode | B30 | 0x771e80 | — |
| block_31 | BlockNode | B31 | 0x771ee8 | — |
| block_32 | BlockNode | B32 | 0x771e84 | — |
| block_33 | BlockNode | B33 | 0x771b1c | — |
| block_34 | BlockNode | B34 | 0x771b2c | — |
| block_35 | BlockNode | B35 | 0x771e88 | — |
| block_36 | BlockNode | B36 | 0x771e98 | — |
| block_37 | BlockNode | B37 | 0x771ea0 | — |
| block_38 | BlockNode | B38 | 0x771ed0 | — |
| block_39 | BlockNode | B39 | 0x771edc | — |
| block_40 | BlockNode | B40 | 0x771914 | — |
| block_41 | BlockNode | B41 | 0x7718dc | — |
| block_42 | BlockNode | B42 | 0x771934 | — |
| block_43 | BlockNode | B43 | 0x77193c | — |
| block_44 | BlockNode | B44 | 0x771948 | — |
| block_45 | BlockNode | B45 | 0x771954 | — |
| block_46 | BlockNode | B46 | 0x7718dc | — |
| block_47 | BlockNode | B47 | 0x771988 | — |
| block_48 | BlockNode | B48 | 0x771b40 | — |
| block_49 | BlockNode | B49 | 0x771b4c | — |
| block_50 | BlockNode | B50 | 0x771b58 | — |
| block_51 | BlockNode | B51 | 0x771b6c | — |
| block_52 | BlockNode | B52 | 0x771b7c | — |
| block_53 | BlockNode | B53 | 0x7718dc | — |
| block_54 | BlockNode | B54 | 0x771b90 | — |
| block_55 | BlockNode | B55 | 0x771ba0 | — |
| block_56 | BlockNode | B56 | 0x7718dc | — |
| block_57 | BlockNode | B57 | 0x771bac | — |
| block_58 | BlockNode | B58 | 0x7718dc | — |
| block_59 | BlockNode | B59 | 0x771bb8 | — |
| block_60 | BlockNode | B60 | 0x771bc4 | — |
| block_61 | BlockNode | B61 | 0x771bd4 | — |
| block_62 | BlockNode | B62 | 0x771bdc | — |
| block_63 | BlockNode | B63 | 0x771bec | — |
| block_64 | BlockNode | B64 | 0x771c00 | — |
| block_65 | BlockNode | B65 | 0x771c10 | — |
| block_66 | BlockNode | B66 | 0x771c54 | — |
| block_67 | BlockNode | B67 | 0x771c88 | — |
| block_68 | BlockNode | B68 | 0x771c98 | — |
| block_69 | BlockNode | B69 | 0x771ca4 | — |
| block_70 | BlockNode | B70 | 0x771cb8 | — |
| block_71 | BlockNode | B71 | 0x771cfc | — |
| block_72 | BlockNode | B72 | 0x771cfc | — |
| block_73 | BlockNode | B73 | 0x771d14 | — |
| block_74 | BlockNode | B74 | 0x771d18 | — |
| block_75 | BlockNode | B75 | 0x771d28 | — |
| block_76 | BlockNode | B76 | 0x771d40 | — |
| block_77 | BlockNode | B77 | 0x771d90 | — |
| block_78 | BlockNode | B78 | 0x771dc0 | — |
| block_79 | BlockNode | B79 | 0x771de4 | — |
| block_80 | BlockNode | B80 | 0x771dfc | — |
| block_81 | BlockNode | B81 | 0x771e0c | — |
| block_82 | BlockNode | B82 | 0x771e1c | — |
| block_83 | BlockNode | B83 | 0x772068 | — |
| block_84 | BlockNode | B84 | 0x772054 | — |
| block_85 | BlockNode | B85 | 0x771f9c | — |
| block_86 | BlockNode | B86 | 0x771fd8 | — |
| block_87 | BlockNode | B87 | 0x771fd8 | — |
| block_88 | BlockNode | B88 | 0x77201c | — |
| block_89 | BlockNode | B89 | 0x77202c | — |
| block_90 | BlockNode | B90 | 0x77207c | — |
| block_91 | BlockNode | B91 | 0x772090 | — |
| block_92 | BlockNode | B92 | 0x772094 | — |
| block_93 | BlockNode | B93 | 0x772288 | — |
| block_94 | BlockNode | B94 | 0x7720b4 | — |
| block_95 | BlockNode | B95 | 0x77204c | — |
| block_96 | BlockNode | B96 | 0x77228c | — |
| block_97 | BlockNode | B97 | 0x7722a0 | — |
| block_98 | BlockNode | B98 | 0x7722a0 | — |
| block_99 | BlockNode | B99 | 0x7722a8 | — |
| block_100 | BlockNode | B100 | 0x7722ac | — |
| block_101 | BlockNode | B101 | 0x771f00 | — |
| block_102 | BlockNode | B102 | 0x771f3c | — |
| block_103 | BlockNode | B103 | 0x771f3c | — |
| block_104 | BlockNode | B104 | 0x7720bc | — |
| block_105 | BlockNode | B105 | 0x7720d8 | — |
| block_106 | BlockNode | B106 | 0x7720e4 | — |
| block_107 | BlockNode | B107 | 0x771f94 | — |
| block_108 | BlockNode | B108 | 0x772104 | — |
| block_109 | BlockNode | B109 | 0x772114 | — |
| block_110 | BlockNode | B110 | 0x772124 | — |
| block_111 | BlockNode | B111 | 0x77212c | — |
| block_112 | BlockNode | B112 | 0x77214c | — |
| block_113 | BlockNode | B113 | 0x772830 | — |
| block_114 | BlockNode | B114 | 0x772150 | — |
| block_115 | BlockNode | B115 | 0x772160 | — |
| block_116 | BlockNode | B116 | 0x772188 | — |
| block_117 | BlockNode | B117 | 0x772190 | — |
| block_118 | BlockNode | B118 | 0x772180 | — |
| block_119 | BlockNode | B119 | 0x77219c | — |
| block_120 | BlockNode | B120 | 0x7721b0 | — |
| block_121 | BlockNode | B121 | 0x7721d8 | — |
| block_122 | BlockNode | B122 | 0x7721d0 | — |
| block_123 | BlockNode | B123 | 0x7721dc | — |
| block_124 | BlockNode | B124 | 0x7721e8 | — |
| block_125 | BlockNode | B125 | 0x771ef4 | — |
| block_126 | BlockNode | B126 | 0x7722b0 | — |
| block_127 | BlockNode | B127 | 0x7722d8 | — |
| block_128 | BlockNode | B128 | 0x7722e4 | — |
| block_129 | BlockNode | B129 | 0x7722f0 | — |
| block_130 | BlockNode | B130 | 0x7722e8 | — |
| block_131 | BlockNode | B131 | 0x772318 | — |
| block_132 | BlockNode | B132 | 0x77231c | — |
| block_133 | BlockNode | B133 | 0x772320 | — |
| block_134 | BlockNode | B134 | 0x771e4c | — |
| block_135 | BlockNode | B135 | 0x771e54 | — |
| block_136 | BlockNode | B136 | 0x7721ec | — |
| block_137 | BlockNode | B137 | 0x7721f8 | — |
| block_138 | BlockNode | B138 | 0x772204 | — |
| block_139 | BlockNode | B139 | 0x7721fc | — |
| block_140 | BlockNode | B140 | 0x77222c | — |
| block_141 | BlockNode | B141 | 0x772238 | — |
| block_142 | BlockNode | B142 | 0x772244 | — |
| block_143 | BlockNode | B143 | 0x77223c | — |
| block_144 | BlockNode | B144 | 0x77226c | — |
| block_145 | BlockNode | B145 | 0x772270 | — |
| block_146 | BlockNode | B146 | 0x772274 | — |
| block_147 | BlockNode | B147 | 0x772330 | — |
| block_148 | BlockNode | B148 | 0x772344 | — |
| block_149 | BlockNode | B149 | 0x77238c | — |
| block_150 | BlockNode | B150 | 0x772394 | — |
| block_151 | BlockNode | B151 | 0x772378 | — |
| block_152 | BlockNode | B152 | 0x772514 | — |
| block_153 | BlockNode | B153 | 0x77251c | — |
| block_154 | BlockNode | B154 | 0x772528 | — |
| block_155 | BlockNode | B155 | 0x772380 | — |
| block_156 | BlockNode | B156 | 0x77239c | — |
| block_157 | BlockNode | B157 | 0x7723a0 | — |
| block_158 | BlockNode | B158 | 0x7723a8 | — |
| block_159 | BlockNode | B159 | 0x7723b0 | — |
| block_160 | BlockNode | B160 | 0x7723bc | — |
| block_161 | BlockNode | B161 | 0x7723c8 | — |
| block_162 | BlockNode | B162 | 0x7723d0 | — |
| block_163 | BlockNode | B163 | 0x7723d4 | — |
| block_164 | BlockNode | B164 | 0x7723e4 | — |
| block_165 | BlockNode | B165 | 0x7723ec | — |
| block_166 | BlockNode | B166 | 0x7723f8 | — |
| block_167 | BlockNode | B167 | 0x772400 | — |
| block_168 | BlockNode | B168 | 0x772438 | — |
| block_169 | BlockNode | B169 | 0x77243c | — |
| block_170 | BlockNode | B170 | 0x772490 | — |
| block_171 | BlockNode | B171 | 0x77249c | — |
| block_172 | BlockNode | B172 | 0x7724a4 | — |
| block_173 | BlockNode | B173 | 0x7724ac | — |
| block_174 | BlockNode | B174 | 0x7724bc | — |
| block_175 | BlockNode | B175 | 0x7724d0 | — |
| block_176 | BlockNode | B176 | 0x7724dc | — |
| block_177 | BlockNode | B177 | 0x7724e4 | — |
| block_178 | BlockNode | B178 | 0x772530 | — |
| block_179 | BlockNode | B179 | 0x7724f8 | — |
| block_180 | BlockNode | B180 | 0x772544 | — |
| block_181 | BlockNode | B181 | 0x772500 | — |
| block_182 | BlockNode | B182 | 0x772554 | — |
| block_183 | BlockNode | B183 | 0x772568 | — |
| block_184 | BlockNode | B184 | 0x772578 | — |
| block_185 | BlockNode | B185 | 0x772580 | — |
| block_186 | BlockNode | B186 | 0x77258c | — |
| block_187 | BlockNode | B187 | 0x7725a8 | — |
| block_188 | BlockNode | B188 | 0x7725a0 | — |
| block_189 | BlockNode | B189 | 0x7725ac | — |
| block_190 | BlockNode | B190 | 0x7725c0 | — |
| block_191 | BlockNode | B191 | 0x7725d4 | — |
| block_192 | BlockNode | B192 | 0x772600 | — |
| block_193 | BlockNode | B193 | 0x772610 | — |
| block_194 | BlockNode | B194 | 0x7725f0 | — |
| block_195 | BlockNode | B195 | 0x7725f4 | — |
| block_196 | BlockNode | B196 | 0x77261c | — |
| block_197 | BlockNode | B197 | 0x772624 | — |
| block_198 | BlockNode | B198 | 0x772824 | — |
| block_199 | BlockNode | B199 | 0x772614 | — |
| block_200 | BlockNode | B200 | 0x772638 | — |
| block_201 | BlockNode | B201 | 0x772644 | — |
| block_202 | BlockNode | B202 | 0x772660 | — |
| block_203 | BlockNode | B203 | 0x772668 | — |
| block_204 | BlockNode | B204 | 0x77267c | — |
| block_205 | BlockNode | B205 | 0x772680 | — |
| block_206 | BlockNode | B206 | 0x77268c | — |
| block_207 | BlockNode | B207 | 0x772694 | — |
| block_208 | BlockNode | B208 | 0x7726a4 | — |
| block_209 | BlockNode | B209 | 0x7726b0 | — |
| block_210 | BlockNode | B210 | 0x7726c4 | — |
| block_211 | BlockNode | B211 | 0x7726dc | — |
| block_212 | BlockNode | B212 | 0x7726e4 | — |
| block_213 | BlockNode | B213 | 0x7726f8 | — |
| block_214 | BlockNode | B214 | 0x772700 | — |
| block_215 | BlockNode | B215 | 0x772714 | — |
| block_216 | BlockNode | B216 | 0x772720 | — |
| block_217 | BlockNode | B217 | 0x772734 | — |
| block_218 | BlockNode | B218 | 0x772740 | — |
| block_219 | BlockNode | B219 | 0x772754 | — |
| block_220 | BlockNode | B220 | 0x772764 | — |
| block_221 | BlockNode | B221 | 0x7727dc | — |
| block_222 | BlockNode | B222 | 0x7727e8 | — |
| block_223 | BlockNode | B223 | 0x772804 | — |
| block_224 | BlockNode | B224 | 0x7718dc | — |
| block_225 | BlockNode | B225 | 0x772814 | — |
| block_226 | BlockNode | B226 | 0x7727f8 | — |
| block_227 | BlockNode | B227 | 0x77281c | — |
| block_228 | BlockNode | B228 | 0x772778 | — |
| block_229 | BlockNode | B229 | 0x77278c | — |
| block_230 | BlockNode | B230 | 0x7727a8 | — |
| block_231 | BlockNode | B231 | 0x7727b0 | — |
| block_232 | BlockNode | B232 | 0x7727bc | — |
| block_233 | BlockNode | B233 | 0x7718dc | — |
| stmt_0 | StmtNode | load | 0x7718c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7718c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000553, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7718c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000553, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7718c0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000563, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7718d8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000045d, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7718d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x77190c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7718d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000045c, 1) (unique, 0x10001ed1, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7718d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000045d, 1) (unique, 0x1000045c, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7718d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10001ed1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7718dc | 9 |
| expr_19 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)... | — | — |
| stmt_20 | StmtNode | assignment | 0x7718dc | 10 |
| expr_21 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)... | — | — |
| stmt_22 | StmtNode | assignment | 0x7718dc | 11 |
| expr_23 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)... | — | — |
| stmt_24 | StmtNode | assignment | 0x7718dc | 12 |
| expr_25 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)... | — | — |
| stmt_26 | StmtNode | assignment | 0x7718dc | 13 |
| expr_27 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_28 | StmtNode | assignment | 0x7718dc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_30 | StmtNode | assignment | 0x7718dc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_32 | StmtNode | assignment | 0x7718dc | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_34 | StmtNode | return | 0x771908 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x771908 | 18 |
| expr_37 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x771908 | 19 |
| expr_39 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x771908 | 20 |
| expr_41 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x771908 | 21 |
| expr_43 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x771908 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x771908 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x771908 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x771908 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x771908 | 26 |
| expr_53 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x771908 | 27 |
| expr_55 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x771908 | 28 |
| expr_57 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x771908 | 29 |
| expr_59 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x771908 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x771908 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x771908 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x771908 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_68 | StmtNode | return | 0x771908 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x771908 | 35 |
| expr_71 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x771908 | 36 |
| expr_73 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x771908 | 37 |
| expr_75 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x771908 | 38 |
| expr_77 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x771908 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x771908 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x771908 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x771908 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_86 | StmtNode | return | 0x771908 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x771908 | 44 |
| expr_89 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x771908 | 45 |
| expr_91 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x771908 | 46 |
| expr_93 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x771908 | 47 |
| expr_95 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x771908 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x771908 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x771908 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x771908 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_104 | StmtNode | return | 0x771908 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x771908 | 53 |
| expr_107 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x771908 | 54 |
| expr_109 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x771908 | 55 |
| expr_111 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x771908 | 56 |
| expr_113 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x771908 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x771908 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x771908 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x771908 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_122 | StmtNode | return | 0x771908 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x771908 | 62 |
| expr_125 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x771908 | 63 |
| expr_127 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x771908 | 64 |
| expr_129 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x771908 | 65 |
| expr_131 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x771908 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x771908 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x771908 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x771908 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_140 | StmtNode | return | 0x771908 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x771908 | 71 |
| expr_143 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x771908 | 72 |
| expr_145 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x771908 | 73 |
| expr_147 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x771908 | 74 |
| expr_149 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x771908 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x771908 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x771908 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x771908 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_158 | StmtNode | return | 0x771908 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x771908 | 80 |
| expr_161 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x771908 | 81 |
| expr_163 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x771908 | 82 |
| expr_165 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x771908 | 83 |
| expr_167 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x771908 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x771908 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x771908 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x771908 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | return | 0x771908 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x771908 | 89 |
| expr_179 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x771908 | 90 |
| expr_181 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x771908 | 91 |
| expr_183 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x771908 | 92 |
| expr_185 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x771908 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x771908 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x771908 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x771908 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_194 | StmtNode | return | 0x771908 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x771908 | 98 |
| expr_197 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x771908 | 99 |
| expr_199 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x771908 | 100 |
| expr_201 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x771908 | 101 |
| expr_203 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x771908 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x771908 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x771908 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x771908 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_212 | StmtNode | return | 0x771908 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x771908 | 107 |
| expr_215 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x771908 | 108 |
| expr_217 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x771908 | 109 |
| expr_219 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x771908 | 110 |
| expr_221 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x771908 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x771908 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x771908 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x771908 | 114 |
| expr_229 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_230 | StmtNode | return | 0x771908 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x771908 | 116 |
| expr_233 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x771908 | 117 |
| expr_235 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x771908 | 118 |
| expr_237 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x771908 | 119 |
| expr_239 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x771908 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x771908 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x771908 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x771908 | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_248 | StmtNode | return | 0x771908 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x771908 | 125 |
| expr_251 | ExprNode | (ram, 0x98cf18, 4) (ram, 0x98cf18, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x771908 | 126 |
| expr_253 | ExprNode | (ram, 0x98cf1c, 4) (ram, 0x98cf1c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x771908 | 127 |
| expr_255 | ExprNode | (ram, 0x98cf20, 4) (ram, 0x98cf20, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x771908 | 128 |
| expr_257 | ExprNode | (ram, 0xa7691c, 1) (ram, 0xa7691c, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x771908 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x771908 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x771908 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x771908 | 132 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7718c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7718c0 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7718c0 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x568, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000553, 8), (const, 0x568, 8) | inferred |
| 3 | 0x7718c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000563, 8), (const, 0x2, 8) | inferred |
| 4 | 0x7718d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000045d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000045d, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7718d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x77190c, 1) |  | (ram, 0x77190c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7718d8 | (unique, 0x1000045c, 1) = int_right((unique, 0x10001ed1, 1), (const, 0x5, 4)) | (unique, 0x1000045c, 1) | (unique, 0x10001ed1, 1), (const, 0x5, 4) | inferred |
| 7 | 0x7718d8 | (unique, 0x1000045d, 1) = int_and((unique, 0x1000045c, 1), (const, 0x1, 1)) | (unique, 0x1000045d, 1) | (unique, 0x1000045c, 1), (const, 0x1, 1) | inferred |
| 8 | 0x7718d8 | (unique, 0x10001ed1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001ed1, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x7718dc | (ram, 0x98cf18, 4) = phi((ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0... | inferred |
| 10 | 0x7718dc | (ram, 0x98cf1c, 4) = phi((ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0... | inferred |
| 11 | 0x7718dc | (ram, 0x98cf20, 4) = phi((ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0... | inferred |
| 12 | 0x7718dc | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0... | inferred |
| 13 | 0x7718dc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 14 | 0x7718dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 15 | 0x7718dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 16 | 0x7718dc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 17 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 19 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 20 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 21 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 22 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 23 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 25 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 26 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 27 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 28 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 29 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 30 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 31 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 32 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 33 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 34 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 36 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 37 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 38 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 39 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 40 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 41 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 42 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 43 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 45 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 46 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 47 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 48 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 49 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 50 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 51 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 52 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 54 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 55 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 56 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 57 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 58 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 59 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 60 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 61 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 63 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 64 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 65 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 66 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 67 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 68 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 69 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 70 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 72 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 73 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 74 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 75 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 76 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 77 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 78 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 79 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 81 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 82 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 83 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 84 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 85 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 86 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 87 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 90 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 91 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 92 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 93 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 94 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 95 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 96 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 97 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 99 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 100 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 101 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 102 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 103 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 105 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 106 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 108 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 109 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 110 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 111 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 112 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 114 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 115 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 117 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 118 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 119 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 120 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 121 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 122 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 123 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 124 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 126 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 127 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 128 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 129 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 130 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 132 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 133 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x771908 | (ram, 0x98cf18, 4) = copy((ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4) | inferred |
| 135 | 0x771908 | (ram, 0x98cf1c, 4) = copy((ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4) | inferred |
| 136 | 0x771908 | (ram, 0x98cf20, 4) = copy((ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4) | inferred |
| 137 | 0x771908 | (ram, 0xa7691c, 1) = copy((ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1) | inferred |
| 138 | 0x771908 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 139 | 0x771908 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 140 | 0x771908 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 141 | 0x771908 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 142 | 0x771908 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x77190c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 144 | 0x771910 | if ((register, 0x101, 1)) goto (ram, 0x771990, 1) |  | (ram, 0x771990, 1), (register, 0x101, 1) | inferred |
| 145 | 0x771914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 146 | 0x771924 | (unique, 0x10001f41, 8) = int_and((unique, 0x10001f39, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x10001f41, 8) | (unique, 0x10001f39, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 147 | 0x771924 | (unique, 0x10001f39, 8) = cast((stack, 0xffffffffffffff30, 8)) | (unique, 0x10001f39, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 148 | 0x771924 | (stack, 0xffffffffffffff30, 8) = cast((unique, 0x10001f41, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x10001f41, 8) | inferred |
| 149 | 0x771928 | (register, 0x4000, 1) = (ram, 0x32cc10, 8)((unique, 0x10001f49, 8), (register, 0x4010, 8), (register, 0x4028, 4), (unique, 0x10001f51, 8)) | (register, 0x4000, 1) | (ram, 0x32cc10, 8), (unique, 0x10001f49, 8), (register, 0x4010, 8),... | inferred |
| 150 | 0x771928 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xb7, 4) | inferred |
| 151 | 0x771928 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10001ec1, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10001ec1, 4), (const, 0xb7, 4) | inferred |
| 152 | 0x771928 | (ram, 0x98cf18, 4) = indirect((ram, 0x98cf18, 4), (const, 0xb7, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (const, 0xb7, 4) | inferred |
| 153 | 0x771928 | (ram, 0x98cf1c, 4) = indirect((ram, 0x98cf1c, 4), (const, 0xb7, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (const, 0xb7, 4) | inferred |
| 154 | 0x771928 | (ram, 0x98cf20, 4) = indirect((ram, 0x98cf20, 4), (const, 0xb7, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (const, 0xb7, 4) | inferred |
| 155 | 0x771928 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0xb7, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0xb7, 4) | inferred |
| 156 | 0x771928 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb7, 4) | inferred |
| 157 | 0x771928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 158 | 0x771928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb7, 4) | inferred |
| 159 | 0x771928 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb7, 4) | inferred |
| 160 | 0x771928 | (unique, 0x10001ec1, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001ec1, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x771928 | (unique, 0x10001f49, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f49, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x771928 | (unique, 0x10001f51, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001f51, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x771930 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 164 | 0x771930 | if ((unique, 0x31500, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x771938 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 166 | 0x771938 | if ((unique, 0x31600, 1)) goto (ram, 0x771b40, 1) |  | (ram, 0x771b40, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x77193c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x77193c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5a, 8) | inferred |
| 169 | 0x771940 | (register, 0x5120, 4) = copy((const, 0x3eaa7efa, 4)) | (register, 0x5120, 4) | (const, 0x3eaa7efa, 4) | inferred |
| 170 | 0x771944 | (register, 0x5100, 4) = copy((const, 0x41c80000, 4)) | (register, 0x5100, 4) | (const, 0x41c80000, 4) | inferred |
| 171 | 0x771944 | (unique, 0x10001e95, 4) = copy((register, 0x5120, 4)) | (unique, 0x10001e95, 4) | (register, 0x5120, 4) | inferred |
| 172 | 0x771948 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 173 | 0x771948 | (register, 0x40d0, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x4018, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 174 | 0x771948 | (register, 0x40d8, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x4020, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 175 | 0x771948 | (register, 0x5120, 4) = phi((unique, 0x10001e95, 4), (unique, 0x10001e99, 4), (unique, 0x10001e9d, 4), (unique, 0x10001e9d, 4), (unique, 0x10001e9d, 4), (unique, 0x10001e9d, 4)) | (register, 0x5120, 4) | (unique, 0x10001e95, 4), (unique, 0x10001e99, 4), (unique, 0x10001e... | inferred |
| 176 | 0x771948 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 177 | 0x771948 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 178 | 0x771948 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 179 | 0x771948 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1),... | inferred |
| 180 | 0x771948 | (unique, 0x24300, 1) = int_and((unique, 0x10001f59, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001f59, 1), (const, 0x7, 1) | inferred |
| 181 | 0x771948 | (ram, 0x98cf18, 4) = phi((ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0... | inferred |
| 182 | 0x771948 | (ram, 0x98cf1c, 4) = phi((ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0... | inferred |
| 183 | 0x771948 | (ram, 0x98cf20, 4) = phi((ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0... | inferred |
| 184 | 0x771948 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0... | inferred |
| 185 | 0x771948 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 186 | 0x771948 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 187 | 0x771948 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 188 | 0x771948 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 189 | 0x771948 | (register, 0x40e0, 2) = phi((register, 0x4008, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x40e0, 2) | (register, 0x4008, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), ... | inferred |
| 190 | 0x771948 | (unique, 0x10001f59, 1) = cast((register, 0x4040, 1)) | (unique, 0x10001f59, 1) | (register, 0x4040, 1) | inferred |
| 191 | 0x77194c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 192 | 0x771950 | if ((register, 0x108, 1)) goto (ram, 0x771988, 1) |  | (ram, 0x771988, 1), (register, 0x108, 1) | inferred |
| 193 | 0x771954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x771954 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x771954 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 196 | 0x771954 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x771954 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 198 | 0x771954 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bb, 8), (const, 0x18, 8) | inferred |
| 199 | 0x771958 | (unique, 0x10001ce5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10001ce5, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x771958 | (unique, 0x10001ced, 8) = ptrsub((unique, 0x10001ce5, 8), (const, 0x4, 8)) | (unique, 0x10001ced, 8) | (unique, 0x10001ce5, 8), (const, 0x4, 8) | inferred |
| 201 | 0x771958 | (unique, 0x10001cf5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10001cf5, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x771958 | (unique, 0x10001cfd, 8) = ptrsub((unique, 0x10001cf5, 8), (const, 0x8, 8)) | (unique, 0x10001cfd, 8) | (unique, 0x10001cf5, 8), (const, 0x8, 8) | inferred |
| 203 | 0x771958 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001ced, 8) | exact |
| 204 | 0x771958 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10001cfd, 8) | exact |
| 205 | 0x77195c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001c23, 8) | exact |
| 206 | 0x77195c | (unique, 0x100005eb, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x77195c | (unique, 0x10001c23, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x10001c23, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 208 | 0x771960 | (unique, 0x10001d05, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10001d05, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 209 | 0x771960 | (unique, 0x10001d0d, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10001d0d, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 210 | 0x771960 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001d05, 8) | exact |
| 211 | 0x771960 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10001d0d, 8) | exact |
| 212 | 0x771964 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x771964 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 214 | 0x771970 | (register, 0x5020, 4) = float_mult((unique, 0x10001f5a, 4), (unique, 0x10001f5e, 4)) | (register, 0x5020, 4) | (unique, 0x10001f5a, 4), (unique, 0x10001f5e, 4) | inferred |
| 215 | 0x771970 | (register, 0x5024, 4) = float_mult((unique, 0x10001f62, 4), (unique, 0x10001f66, 4)) | (register, 0x5024, 4) | (unique, 0x10001f62, 4), (unique, 0x10001f66, 4) | inferred |
| 216 | 0x771970 | (unique, 0x10001f5a, 4) = cast((register, 0x5020, 4)) | (unique, 0x10001f5a, 4) | (register, 0x5020, 4) | inferred |
| 217 | 0x771970 | (unique, 0x10001f5e, 4) = cast((register, 0x5040, 4)) | (unique, 0x10001f5e, 4) | (register, 0x5040, 4) | inferred |
| 218 | 0x771970 | (unique, 0x10001f62, 4) = cast((register, 0x5024, 4)) | (unique, 0x10001f62, 4) | (register, 0x5024, 4) | inferred |
| 219 | 0x771970 | (unique, 0x10001f66, 4) = cast((register, 0x5044, 4)) | (unique, 0x10001f66, 4) | (register, 0x5044, 4) | inferred |
| 220 | 0x771974 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x771974 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x77197c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 223 | 0x771984 | (unique, 0x2800, 1) = float_less((const, 0x3f19999a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f19999a, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x771984 | if ((unique, 0x2800, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (unique, 0x2800, 1) | inferred |
| 225 | 0x771988 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 226 | 0x77198c | branch((ram, 0x771b4c, 1)) |  | (ram, 0x771b4c, 1) | inferred |
| 227 | 0x771990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x771990 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x771990 | (unique, 0x10000613, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 230 | 0x771990 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000613, 8), (const, 0x124, 8) | inferred |
| 231 | 0x771998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x771998 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x771998 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 234 | 0x771998 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 235 | 0x771998 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 236 | 0x771998 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065b, 8), (const, 0x18, 8) | inferred |
| 237 | 0x77199c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 238 | 0x77199c | (unique, 0x10000673, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x77199c | (unique, 0x10000683, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 240 | 0x77199c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000683, 8), (const, 0x148, 8) | inferred |
| 241 | 0x7719a0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x7719a0 | (unique, 0x1000069b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7719a0 | (unique, 0x100006ab, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x1000069b, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7719a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ab, 8), (const, 0xb0, 8) | inferred |
| 245 | 0x7719a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x7719a4 | (unique, 0x100006c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7719a4 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7719a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d3, 8), (const, 0x128, 8) | inferred |
| 249 | 0x7719a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x7719a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 251 | 0x7719ac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 252 | 0x7719b0 | if ((register, 0x100, 1)) goto (ram, 0x771a14, 1) |  | (ram, 0x771a14, 1), (register, 0x100, 1) | inferred |
| 253 | 0x7719b0 | (unique, 0x10001ecd, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001ecd, 4) | (unique, 0x48f00, 4) | inferred |
| 254 | 0x7719bc | (unique, 0x10001ed2, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10001ed2, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 255 | 0x7719bc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8a6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8a6, 4) | inferred |
| 256 | 0x7719bc | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10001ecd, 4), (const, 0x8a6, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10001ecd, 4), (const, 0x8a6, 4) | inferred |
| 257 | 0x7719bc | (ram, 0x98cf18, 4) = indirect((ram, 0x98cf18, 4), (const, 0x8a6, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (const, 0x8a6, 4) | inferred |
| 258 | 0x7719bc | (ram, 0x98cf1c, 4) = indirect((ram, 0x98cf1c, 4), (const, 0x8a6, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (const, 0x8a6, 4) | inferred |
| 259 | 0x7719bc | (ram, 0x98cf20, 4) = indirect((ram, 0x98cf20, 4), (const, 0x8a6, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (const, 0x8a6, 4) | inferred |
| 260 | 0x7719bc | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x8a6, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x8a6, 4) | inferred |
| 261 | 0x7719bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8a6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8a6, 4) | inferred |
| 262 | 0x7719bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a6, 4) | inferred |
| 263 | 0x7719bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a6, 4) | inferred |
| 264 | 0x7719bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8a6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8a6, 4) | inferred |
| 265 | 0x7719bc | (register, 0x4000, 8) = cast((unique, 0x10001ed2, 8)) | (register, 0x4000, 8) | (unique, 0x10001ed2, 8) | inferred |
| 266 | 0x7719c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x7719c4 | if ((register, 0x108, 1)) goto (ram, 0x771a14, 1) |  | (ram, 0x771a14, 1), (register, 0x108, 1) | inferred |
| 268 | 0x7719c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x7719c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 270 | 0x7719cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000045f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000045f, 1), (const, 0x0, 1) | inferred |
| 271 | 0x7719cc | if ((unique, 0x30c00, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (unique, 0x30c00, 1) | inferred |
| 272 | 0x7719cc | (unique, 0x1000045e, 1) = int_right((unique, 0x10001eda, 1), (const, 0x3, 4)) | (unique, 0x1000045e, 1) | (unique, 0x10001eda, 1), (const, 0x3, 4) | inferred |
| 273 | 0x7719cc | (unique, 0x1000045f, 1) = int_and((unique, 0x1000045e, 1), (const, 0x1, 1)) | (unique, 0x1000045f, 1) | (unique, 0x1000045e, 1), (const, 0x1, 1) | inferred |
| 274 | 0x7719cc | (unique, 0x10001eda, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001eda, 1) | (unique, 0x4a100, 1) | inferred |
| 275 | 0x7719d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x7719d0 | (unique, 0x100006fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7719d0 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7719d0 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x1000070b, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7719d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000071b, 8), (const, 0x5a, 8) | inferred |
| 280 | 0x7719d4 | (unique, 0x10000460, 1) = int_right((unique, 0x10001edb, 1), (const, 0x3, 4)) | (unique, 0x10000460, 1) | (unique, 0x10001edb, 1), (const, 0x3, 4) | inferred |
| 281 | 0x7719d4 | (unique, 0x10001edb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001edb, 1) | (unique, 0x4a100, 1) | inferred |
| 282 | 0x7719d8 | (register, 0x108, 1) = int_equal((unique, 0x10000460, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x10000460, 1), (const, 0x8, 1) | inferred |
| 283 | 0x7719dc | if ((register, 0x108, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (register, 0x108, 1) | inferred |
| 284 | 0x7719e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 285 | 0x7719e0 | (unique, 0x10000733, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7719e0 | (unique, 0x10000743, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x10000733, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7719e0 | (unique, 0x10000753, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x64, 8)) | (unique, 0x10000753, 8) | (unique, 0x10000743, 8), (const, 0x64, 8) | inferred |
| 288 | 0x7719e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000753, 8), (const, 0x1, 8) | inferred |
| 289 | 0x7719e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000461, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000461, 1), (const, 0x0, 1) | inferred |
| 290 | 0x7719e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (unique, 0x30c00, 1) | inferred |
| 291 | 0x7719e4 | (unique, 0x10000461, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000461, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 292 | 0x7719e8 | (register, 0x108, 1) = int_notequal((unique, 0x10000460, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x10000460, 1), (const, 0x5, 1) | inferred |
| 293 | 0x7719ec | if ((register, 0x108, 1)) goto (ram, 0x771a14, 1) |  | (ram, 0x771a14, 1), (register, 0x108, 1) | inferred |
| 294 | 0x7719f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x7719f4 | (unique, 0x1000076b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7719f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076b, 8), (const, 0x634, 8) | inferred |
| 297 | 0x771a04 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xc0800000, 4) | inferred |
| 298 | 0x771a04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x771a0c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 300 | 0x771a0c | if ((unique, 0x177b00, 1)) goto (ram, 0x771a10, 1) |  | (ram, 0x771a10, 1), (unique, 0x177b00, 1) | inferred |
| 301 | 0x771a0c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 302 | 0x771a10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 303 | 0x771a10 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x771a10 | (ram, 0x98cf18, 4) = indirect((ram, 0x98cf18, 4), (const, 0x905, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (const, 0x905, 4) | inferred |
| 305 | 0x771a10 | (ram, 0x98cf1c, 4) = indirect((ram, 0x98cf1c, 4), (const, 0x905, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (const, 0x905, 4) | inferred |
| 306 | 0x771a10 | (ram, 0x98cf20, 4) = indirect((ram, 0x98cf20, 4), (const, 0x905, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (const, 0x905, 4) | inferred |
| 307 | 0x771a10 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x905, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x905, 4) | inferred |
| 308 | 0x771a10 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x905, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x905, 4) | inferred |
| 309 | 0x771a10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x905, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x905, 4) | inferred |
| 310 | 0x771a10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x905, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x905, 4) | inferred |
| 311 | 0x771a10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x905, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x905, 4) | inferred |
| 312 | 0x771a10 | (unique, 0x10000783, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x771a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000783, 8), (const, 0x634, 8) | inferred |
| 314 | 0x771a14 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 315 | 0x771a14 | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x10001ecd, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10001ecd, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0x... | inferred |
| 316 | 0x771a14 | (ram, 0x98cf18, 4) = phi((ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0... | inferred |
| 317 | 0x771a14 | (ram, 0x98cf1c, 4) = phi((ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0... | inferred |
| 318 | 0x771a14 | (ram, 0x98cf20, 4) = phi((ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0... | inferred |
| 319 | 0x771a14 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0... | inferred |
| 320 | 0x771a14 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 321 | 0x771a14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 322 | 0x771a14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 323 | 0x771a14 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 324 | 0x771a18 | (register, 0x101, 1) = float_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 325 | 0x771a1c | if ((register, 0x101, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (register, 0x101, 1) | inferred |
| 326 | 0x771a20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x771a20 | (unique, 0x1000079b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x771a20 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x1000079b, 8), (const, 0x0, 8) | inferred |
| 329 | 0x771a20 | (unique, 0x100007bb, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x64, 8)) | (unique, 0x100007bb, 8) | (unique, 0x100007ab, 8), (const, 0x64, 8) | inferred |
| 330 | 0x771a20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007bb, 8), (const, 0x2, 8) | inferred |
| 331 | 0x771a24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000463, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000463, 1), (const, 0x0, 1) | inferred |
| 332 | 0x771a24 | if ((unique, 0x30c00, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (unique, 0x30c00, 1) | inferred |
| 333 | 0x771a24 | (unique, 0x10000462, 1) = int_right((unique, 0x10001edc, 1), (const, 0x4, 4)) | (unique, 0x10000462, 1) | (unique, 0x10001edc, 1), (const, 0x4, 4) | inferred |
| 334 | 0x771a24 | (unique, 0x10000463, 1) = int_and((unique, 0x10000462, 1), (const, 0x1, 1)) | (unique, 0x10000463, 1) | (unique, 0x10000462, 1), (const, 0x1, 1) | inferred |
| 335 | 0x771a24 | (unique, 0x10001edc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001edc, 1) | (unique, 0x4a100, 1) | inferred |
| 336 | 0x771a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x771a28 | (unique, 0x100007d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x771a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d3, 8), (const, 0x738, 8) | inferred |
| 339 | 0x771a2c | (unique, 0x100007eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x771a2c | (unique, 0x100007fb, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x0, 8)) | (unique, 0x100007fb, 8) | (unique, 0x100007eb, 8), (const, 0x0, 8) | inferred |
| 341 | 0x771a2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x13c, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fb, 8), (const, 0x13c, 8) | inferred |
| 342 | 0x771a30 | (unique, 0x10000813, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x771a30 | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 344 | 0x771a30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x10000823, 8), (const, 0x130, 8) | inferred |
| 345 | 0x771a34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 346 | 0x771a38 | if ((register, 0x108, 1)) goto (ram, 0x771a5c, 1) |  | (ram, 0x771a5c, 1), (register, 0x108, 1) | inferred |
| 347 | 0x771a3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x771a3c | (unique, 0x1000083b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x771a3c | (unique, 0x1000084b, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x1000083b, 8), (const, 0x0, 8) | inferred |
| 350 | 0x771a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084b, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084b, 8), (const, 0x124, 8) | inferred |
| 351 | 0x771a40 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x771a40 | (unique, 0x10000863, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x771a40 | (unique, 0x10000873, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x10000863, 8), (const, 0x0, 8) | inferred |
| 354 | 0x771a40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000873, 8), (const, 0x128, 8) | inferred |
| 355 | 0x771a44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 356 | 0x771a44 | (unique, 0x1000088b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000088b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x771a44 | (unique, 0x1000089b, 8) = ptrsub((unique, 0x1000088b, 8), (const, 0x0, 8)) | (unique, 0x1000089b, 8) | (unique, 0x1000088b, 8), (const, 0x0, 8) | inferred |
| 358 | 0x771a44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000089b, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000089b, 8), (const, 0x148, 8) | inferred |
| 359 | 0x771a54 | (register, 0x4000, 1) = (ram, 0x328060, 8)((unique, 0x10001edd, 8), (register, 0x5000, 4), (unique, 0x4a500, 2), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x328060, 8), (unique, 0x10001edd, 8), (register, 0x5000, 4),... | inferred |
| 360 | 0x771a54 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x94d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x94d, 4) | inferred |
| 361 | 0x771a54 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x94d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x94d, 4) | inferred |
| 362 | 0x771a54 | (ram, 0x98cf18, 4) = indirect((ram, 0x98cf18, 4), (const, 0x94d, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (const, 0x94d, 4) | inferred |
| 363 | 0x771a54 | (ram, 0x98cf1c, 4) = indirect((ram, 0x98cf1c, 4), (const, 0x94d, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (const, 0x94d, 4) | inferred |
| 364 | 0x771a54 | (ram, 0x98cf20, 4) = indirect((ram, 0x98cf20, 4), (const, 0x94d, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (const, 0x94d, 4) | inferred |
| 365 | 0x771a54 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x94d, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x94d, 4) | inferred |
| 366 | 0x771a54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x94d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x94d, 4) | inferred |
| 367 | 0x771a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94d, 4) | inferred |
| 368 | 0x771a54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x94d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x94d, 4) | inferred |
| 369 | 0x771a54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x94d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x94d, 4) | inferred |
| 370 | 0x771a54 | (unique, 0x10001edd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001edd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 371 | 0x771a58 | if ((register, 0x4000, 1)) goto (ram, 0x7718dc, 1) |  | (ram, 0x7718dc, 1), (register, 0x4000, 1) | inferred |
| 372 | 0x771a5c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 373 | 0x771a5c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 374 | 0x771a5c | (ram, 0x98cf18, 4) = phi((ram, 0x98cf18, 4), (ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (ram, 0x98cf18, 4) | inferred |
| 375 | 0x771a5c | (ram, 0x98cf1c, 4) = phi((ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4) | inferred |
| 376 | 0x771a5c | (ram, 0x98cf20, 4) = phi((ram, 0x98cf20, 4), (ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (ram, 0x98cf20, 4) | inferred |
| 377 | 0x771a5c | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1) | inferred |
| 378 | 0x771a5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 379 | 0x771a5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 380 | 0x771a5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 381 | 0x771a5c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 382 | 0x771a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x771a64 | (unique, 0x100008b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x771a64 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100008b3, 8), (const, 0x0, 8) | inferred |
| 385 | 0x771a64 | (unique, 0x100008d3, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (unique, 0x100008c3, 8), (const, 0x0, 8) | inferred |
| 386 | 0x771a64 | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100008d3, 8), (const, 0x0, 8) | inferred |
| 387 | 0x771a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e3, 8), (const, 0x18, 8) | inferred |
| 388 | 0x771a68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x771a68 | (unique, 0x100008fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x771a68 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x0, 8)) | (unique, 0x1000090b, 8) | (unique, 0x100008fb, 8), (const, 0x0, 8) | inferred |
| 391 | 0x771a68 | (unique, 0x1000091b, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x130, 8)) | (unique, 0x1000091b, 8) | (unique, 0x1000090b, 8), (const, 0x130, 8) | inferred |
| 392 | 0x771a68 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x0, 8)) | (unique, 0x1000092b, 8) | (unique, 0x1000091b, 8), (const, 0x0, 8) | inferred |
| 393 | 0x771a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000092b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092b, 8), (const, 0x4, 8) | inferred |
| 394 | 0x771a6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001c2b, 8) | exact |
| 395 | 0x771a6c | (unique, 0x10000943, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000943, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x771a6c | (unique, 0x10000953, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000953, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x771a6c | (unique, 0x1000095b, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x0, 8)) | (unique, 0x1000095b, 8) | (unique, 0x10000943, 8), (const, 0x0, 8) | inferred |
| 398 | 0x771a6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (unique, 0x1000095b, 8), (const, 0x130, 8) | inferred |
| 399 | 0x771a6c | (unique, 0x10001c2b, 8) = ptrsub((unique, 0x10000953, 8), (const, 0x0, 8)) | (unique, 0x10001c2b, 8) | (unique, 0x10000953, 8), (const, 0x0, 8) | inferred |
| 400 | 0x771a70 | (register, 0x5080, 4) = float_div((register, 0x5100, 4), (const, 0x44bb8000, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (const, 0x44bb8000, 4) | inferred |
| 401 | 0x771a74 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 402 | 0x771a74 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 403 | 0x771a74 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 404 | 0x771a74 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 405 | 0x771a78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x771a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 407 | 0x771a7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 408 | 0x771a7c | (unique, 0x1000098b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000098b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x771a7c | (unique, 0x1000099b, 8) = ptrsub((unique, 0x1000098b, 8), (const, 0x0, 8)) | (unique, 0x1000099b, 8) | (unique, 0x1000098b, 8), (const, 0x0, 8) | inferred |
| 410 | 0x771a7c | (unique, 0x100009ab, 8) = ptrsub((unique, 0x1000099b, 8), (const, 0x0, 8)) | (unique, 0x100009ab, 8) | (unique, 0x1000099b, 8), (const, 0x0, 8) | inferred |
| 411 | 0x771a7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009ab, 8), (const, 0x5a, 8) | inferred |
| 412 | 0x771a80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x771a80 | (unique, 0x100009c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x771a80 | (unique, 0x100009d3, 8) = ptrsub((unique, 0x100009c3, 8), (const, 0x0, 8)) | (unique, 0x100009d3, 8) | (unique, 0x100009c3, 8), (const, 0x0, 8) | inferred |
| 415 | 0x771a80 | (unique, 0x100009e3, 8) = ptrsub((unique, 0x100009d3, 8), (const, 0x130, 8)) | (unique, 0x100009e3, 8) | (unique, 0x100009d3, 8), (const, 0x130, 8) | inferred |
| 416 | 0x771a80 | (unique, 0x100009f3, 8) = ptrsub((unique, 0x100009e3, 8), (const, 0x0, 8)) | (unique, 0x100009f3, 8) | (unique, 0x100009e3, 8), (const, 0x0, 8) | inferred |
| 417 | 0x771a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f3, 8), (const, 0x8, 8) | inferred |
| 418 | 0x771a84 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 419 | 0x771a88 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 420 | 0x771a88 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 421 | 0x771a8c | (unique, 0x24300, 1) = int_and((unique, 0x10001ee5, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10001ee5, 1), (const, 0xf8, 1) | inferred |
| 422 | 0x771a8c | (unique, 0x10001ee5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001ee5, 1) | (unique, 0x4a100, 1) | inferred |
| 423 | 0x771a94 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 424 | 0x771a98 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 425 | 0x771a98 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x771a9c | if ((register, 0x108, 1)) goto (ram, 0x771af0, 1) |  | (ram, 0x771af0, 1), (register, 0x108, 1) | inferred |
| 427 | 0x771aa8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0xbecccccd, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0xbecccccd, 4) | inferred |
| 428 | 0x771aac | if ((register, 0x100, 1)) goto (ram, 0x771af0, 1) |  | (ram, 0x771af0, 1), (register, 0x100, 1) | inferred |
| 429 | 0x771ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 430 | 0x771ab0 | (unique, 0x10000a0b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a0b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x771ab0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a0b, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a0b, 8), (const, 0x610, 8) | inferred |
| 432 | 0x771ab4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 433 | 0x771ab8 | if ((register, 0x108, 1)) goto (ram, 0x771af0, 1) |  | (ram, 0x771af0, 1), (register, 0x108, 1) | inferred |
| 434 | 0x771abc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x771abc | (unique, 0x10000a23, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a23, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x771abc | (unique, 0x10000a33, 8) = ptrsub((unique, 0x10000a23, 8), (const, 0x0, 8)) | (unique, 0x10000a33, 8) | (unique, 0x10000a23, 8), (const, 0x0, 8) | inferred |
| 437 | 0x771abc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a33, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a33, 8), (const, 0xb0, 8) | inferred |
| 438 | 0x771ac8 | (register, 0x50c0, 4) = float_div((unique, 0x48f00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x48f00, 4), (register, 0x50c0, 4) | inferred |
| 439 | 0x771ad0 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x50c0, 4) | inferred |
| 440 | 0x771ad0 | if ((unique, 0x2b00, 1)) goto (ram, 0x771af0, 1) |  | (ram, 0x771af0, 1), (unique, 0x2b00, 1) | inferred |
| 441 | 0x771ad8 | *((unique, 0xbc00, 8)) = (const, 0x13, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x13, 1) | exact |
| 442 | 0x771ad8 | (ram, 0x98cf18, 4) = indirect((ram, 0x98cf18, 4), (const, 0x9eb, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (const, 0x9eb, 4) | inferred |
| 443 | 0x771ad8 | (ram, 0x98cf1c, 4) = indirect((ram, 0x98cf1c, 4), (const, 0x9eb, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (const, 0x9eb, 4) | inferred |
| 444 | 0x771ad8 | (ram, 0x98cf20, 4) = indirect((ram, 0x98cf20, 4), (const, 0x9eb, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (const, 0x9eb, 4) | inferred |
| 445 | 0x771ad8 | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x9eb, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x9eb, 4) | inferred |
| 446 | 0x771ad8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9eb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9eb, 4) | inferred |
| 447 | 0x771ad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9eb, 4) | inferred |
| 448 | 0x771ad8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9eb, 4) | inferred |
| 449 | 0x771ad8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9eb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9eb, 4) | inferred |
| 450 | 0x771ad8 | (unique, 0x10000a4b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x771ad8 | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0x4c0, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x10000a4b, 8), (const, 0x4c0, 8) | inferred |
| 452 | 0x771ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a5b, 8), (const, 0x2b, 8) | inferred |
| 453 | 0x771ae8 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xfa0, 4) | exact |
| 454 | 0x771aec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 455 | 0x771aec | (ram, 0x98cf18, 4) = indirect((ram, 0x98cf18, 4), (const, 0x9fa, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (const, 0x9fa, 4) | inferred |
| 456 | 0x771aec | (ram, 0x98cf1c, 4) = indirect((ram, 0x98cf1c, 4), (const, 0x9fa, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (const, 0x9fa, 4) | inferred |
| 457 | 0x771aec | (ram, 0x98cf20, 4) = indirect((ram, 0x98cf20, 4), (const, 0x9fa, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (const, 0x9fa, 4) | inferred |
| 458 | 0x771aec | (ram, 0xa7691c, 1) = indirect((ram, 0xa7691c, 1), (const, 0x9fa, 4)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (const, 0x9fa, 4) | inferred |
| 459 | 0x771aec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9fa, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9fa, 4) | inferred |
| 460 | 0x771aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9fa, 4) | inferred |
| 461 | 0x771aec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9fa, 4) | inferred |
| 462 | 0x771aec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9fa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9fa, 4) | inferred |
| 463 | 0x771aec | (unique, 0x10000a73, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a73, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x771aec | (unique, 0x10000a83, 8) = ptrsub((unique, 0x10000a73, 8), (const, 0x4c0, 8)) | (unique, 0x10000a83, 8) | (unique, 0x10000a73, 8), (const, 0x4c0, 8) | inferred |
| 465 | 0x771aec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a83, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a83, 8), (const, 0x2c, 8) | inferred |
| 466 | 0x771af0 | (ram, 0x98cf18, 4) = phi((ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4)) | (ram, 0x98cf18, 4) | (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0x98cf18, 4), (ram, 0... | inferred |
| 467 | 0x771af0 | (ram, 0x98cf1c, 4) = phi((ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4)) | (ram, 0x98cf1c, 4) | (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0x98cf1c, 4), (ram, 0... | inferred |
| 468 | 0x771af0 | (ram, 0x98cf20, 4) = phi((ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4)) | (ram, 0x98cf20, 4) | (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0x98cf20, 4), (ram, 0... | inferred |
| 469 | 0x771af0 | (ram, 0xa7691c, 1) = phi((ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1)) | (ram, 0xa7691c, 1) | (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0xa7691c, 1), (ram, 0... | inferred |
| 470 | 0x771af0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 471 | 0x771af0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 472 | 0x771af0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 473 | 0x771af0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 474 | 0x771af8 | (register, 0x5100, 4) = float_mult((register, 0x5080, 4), (const, 0x41c80000, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (const, 0x41c80000, 4) | inferred |
| 475 | 0x771b00 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 476 | 0x771b00 | if ((unique, 0x31500, 1)) goto (ram, 0x771e80, 1) |  | (ram, 0x771e80, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x771b04 | (unique, 0x31600, 1) = int_equal((unique, 0x10001ee6, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10001ee6, 8), (const, 0x0, 8) | inferred |
| 478 | 0x771b04 | if ((unique, 0x31600, 1)) goto (ram, 0x771e80, 1) |  | (ram, 0x771e80, 1), (unique, 0x31600, 1) | inferred |
| 479 | 0x771b04 | (unique, 0x10001ee6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10001ee6, 8) | (register, 0x40a0, 8) | inferred |
| 480 | 0x771b10 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 481 | 0x771b18 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 482 | 0x771b18 | if ((unique, 0x2b00, 1)) goto (ram, 0x771e80, 1) |  | (ram, 0x771e80, 1), (unique, 0x2b00, 1) | inferred |
| 483 | 0x771b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 484 | 0x771b1c | (unique, 0x10000a9b, 8) = ptrsub((unique, 0x10001efe, 8), (const, 0x0, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x10001efe, 8), (const, 0x0, 8) | inferred |
| 485 | 0x771b1c | (unique, 0x10000aab, 8) = ptrsub((unique, 0x10000a9b, 8), (const, 0x0, 8)) | (unique, 0x10000aab, 8) | (unique, 0x10000a9b, 8), (const, 0x0, 8) | inferred |
| 486 | 0x771b1c | (unique, 0x10000abb, 8) = ptrsub((unique, 0x10000aab, 8), (const, 0x0, 8)) | (unique, 0x10000abb, 8) | (unique, 0x10000aab, 8), (const, 0x0, 8) | inferred |
| 487 | 0x771b1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000abb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000abb, 8), (const, 0x5a, 8) | inferred |
| 488 | 0x771b1c | (unique, 0x10001efe, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10001efe, 8) | (register, 0x40a0, 8) | inferred |
| 489 | 0x771b20 | (unique, 0x24300, 1) = int_and((unique, 0x10001f06, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001f06, 1), (const, 0x7, 1) | inferred |
| 490 | 0x771b20 | (unique, 0x10001f06, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001f06, 1) | (unique, 0x4a100, 1) | inferred |
| 491 | 0x771b24 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 492 | 0x771b28 | if ((register, 0x108, 1)) goto (ram, 0x771e88, 1) |  | (ram, 0x771e88, 1), (register, 0x108, 1) | inferred |
| 493 | 0x771b28 | (unique, 0x10001ec5, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (unique, 0x10001ec5, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 494 | 0x771b34 | (register, 0x5140, 4) = float_mult((unique, 0x48f00, 4), (const, 0x3eaa7efa, 4)) | (register, 0x5140, 4) | (unique, 0x48f00, 4), (const, 0x3eaa7efa, 4) | inferred |
| 495 | 0x771b3c | branch((ram, 0x771e88, 1)) |  | (ram, 0x771e88, 1) | inferred |
| 496 | 0x771b3c | (unique, 0x10001ec9, 4) = copy((register, 0x5140, 4)) | (unique, 0x10001ec9, 4) | (register, 0x5140, 4) | inferred |
| 497 | 0x771b40 | (register, 0x5120, 4) = copy((const, 0x3eaa7efa, 4)) | (register, 0x5120, 4) | (const, 0x3eaa7efa, 4) | inferred |
| 498 | 0x771b44 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 499 | 0x771b48 | (register, 0x5100, 4) = copy((const, 0x41c80000, 4)) | (register, 0x5100, 4) | (const, 0x41c80000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 234 | **Edges:** 388

```mermaid
flowchart TD
    BB0["Block 0\n0x771888\n0x7718d8"]
    BB1["Block 1\n0x7718dc\n0x771908"]
    BB2["Block 2\n0x77190c\n0x771910"]
    BB3["Block 3\n0x771990\n0x7719b0"]
    BB4["Block 4\n0x7719b4\n0x7719c4"]
    BB5["Block 5\n0x7719c8\n0x7719cc"]
    BB6["Block 6\n0x7718dc\n0x771908"]
    BB7["Block 7\n0x7719d0\n0x7719dc"]
    BB8["Block 8\n0x7718dc\n0x771908"]
    BB9["Block 9\n0x7719e0\n0x7719e4"]
    BB10["Block 10\n0x7718dc\n0x771908"]
    BB11["Block 11\n0x7719e8\n0x7719ec"]
    BB12["Block 12\n0x7719f0\n0x771a0c"]
    BB13["Block 13\n0x771a0c\n0x771a0c"]
    BB14["Block 14\n0x771a10\n0x771a10"]
    BB15["Block 15\n0x771a14\n0x771a1c"]
    BB16["Block 16\n0x7718dc\n0x771908"]
    BB17["Block 17\n0x771a20\n0x771a24"]
    BB18["Block 18\n0x7718dc\n0x771908"]
    BB19["Block 19\n0x771a28\n0x771a38"]
    BB20["Block 20\n0x771a3c\n0x771a58"]
    BB21["Block 21\n0x7718dc\n0x771908"]
    BB22["Block 22\n0x771a5c\n0x771a9c"]
    BB23["Block 23\n0x771aa0\n0x771aac"]
    BB24["Block 24\n0x771ab0\n0x771ab8"]
    BB25["Block 25\n0x771abc\n0x771ad0"]
    BB26["Block 26\n0x771ad4\n0x771aec"]
    BB27["Block 27\n0x771af0\n0x771b00"]
    BB28["Block 28\n0x771b04\n0x771b04"]
    BB29["Block 29\n0x771b08\n0x771b18"]
    BB30["Block 30\n0x771e80\n0x771e80"]
    BB31["Block 31\n0x771ee8\n0x771ef0"]
    BB32["Block 32\n0x771e84\n0x771e84"]
    BB33["Block 33\n0x771b1c\n0x771b28"]
    BB34["Block 34\n0x771b2c\n0x771b3c"]
    BB35["Block 35\n0x771e88\n0x771e94"]
    BB36["Block 36\n0x771e98\n0x771e9c"]
    BB37["Block 37\n0x771ea0\n0x771ecc"]
    BB38["Block 38\n0x771ed0\n0x771edc"]
    BB39["Block 39\n0x771edc\n0x771edc"]
    BB40["Block 40\n0x771914\n0x771930"]
    BB41["Block 41\n0x7718dc\n0x771908"]
    BB42["Block 42\n0x771934\n0x771938"]
    BB43["Block 43\n0x77193c\n0x771944"]
    BB44["Block 44\n0x771948\n0x771950"]
    BB45["Block 45\n0x771954\n0x771984"]
    BB46["Block 46\n0x7718dc\n0x771908"]
    BB47["Block 47\n0x771988\n0x77198c"]
    BB48["Block 48\n0x771b40\n0x771b48"]
    BB49["Block 49\n0x771b4c\n0x771b54"]
    BB50["Block 50\n0x771b58\n0x771b68"]
    BB51["Block 51\n0x771b6c\n0x771b78"]
    BB52["Block 52\n0x771b7c\n0x771b8c"]
    BB53["Block 53\n0x7718dc\n0x771908"]
    BB54["Block 54\n0x771b90\n0x771b9c"]
    BB55["Block 55\n0x771ba0\n0x771ba8"]
    BB56["Block 56\n0x7718dc\n0x771908"]
    BB57["Block 57\n0x771bac\n0x771bb4"]
    BB58["Block 58\n0x7718dc\n0x771908"]
    BB59["Block 59\n0x771bb8\n0x771bc0"]
    BB60["Block 60\n0x771bc4\n0x771bd0"]
    BB61["Block 61\n0x771bd4\n0x771bd8"]
    BB62["Block 62\n0x771bdc\n0x771be8"]
    BB63["Block 63\n0x771bec\n0x771bfc"]
    BB64["Block 64\n0x771c00\n0x771c0c"]
    BB65["Block 65\n0x771c10\n0x771c50"]
    BB66["Block 66\n0x771c54\n0x771c84"]
    BB67["Block 67\n0x771c88\n0x771c94"]
    BB68["Block 68\n0x771c98\n0x771ca0"]
    BB69["Block 69\n0x771ca4\n0x771cb4"]
    BB70["Block 70\n0x771cb8\n0x771cfc"]
    BB71["Block 71\n0x771cfc\n0x771cfc"]
    BB72["Block 72\n0x771cfc\n0x771d10"]
    BB73["Block 73\n0x771d14\n0x771d14"]
    BB74["Block 74\n0x771d18\n0x771d24"]
    BB75["Block 75\n0x771d28\n0x771d3c"]
    BB76["Block 76\n0x771d40\n0x771d8c"]
    BB77["Block 77\n0x771d90\n0x771dbc"]
    BB78["Block 78\n0x771dc0\n0x771de0"]
    BB79["Block 79\n0x771de4\n0x771df8"]
    BB80["Block 80\n0x771dfc\n0x771e08"]
    BB81["Block 81\n0x771e0c\n0x771e18"]
    BB82["Block 82\n0x771e1c\n0x771e48"]
    BB83["Block 83\n0x772068\n0x772078"]
    BB84["Block 84\n0x772054\n0x772064"]
    BB85["Block 85\n0x771f9c\n0x771fd8"]
    BB86["Block 86\n0x771fd8\n0x771fd8"]
    BB87["Block 87\n0x771fd8\n0x772018"]
    BB88["Block 88\n0x77201c\n0x772028"]
    BB89["Block 89\n0x77202c\n0x772048"]
    BB90["Block 90\n0x77207c\n0x77208c"]
    BB91["Block 91\n0x772090\n0x772090"]
    BB92["Block 92\n0x772094\n0x7720b0"]
    BB93["Block 93\n0x772288\n0x772288"]
    BB94["Block 94\n0x7720b4\n0x7720b8"]
    BB95["Block 95\n0x77204c\n0x772050"]
    BB96["Block 96\n0x77228c\n0x7722a0"]
    BB97["Block 97\n0x7722a0\n0x7722a0"]
    BB98["Block 98\n0x7722a0\n0x7722a4"]
    BB99["Block 99\n0x7722a8\n0x7722a8"]
    BB100["Block 100\n0x7722ac\n0x7722ac"]
    BB101["Block 101\n0x771f00\n0x771f3c"]
    BB102["Block 102\n0x771f3c\n0x771f3c"]
    BB103["Block 103\n0x771f3c\n0x771f90"]
    BB104["Block 104\n0x7720bc\n0x7720d4"]
    BB105["Block 105\n0x7720d8\n0x7720e0"]
    BB106["Block 106\n0x7720e4\n0x772100"]
    BB107["Block 107\n0x771f94\n0x771f98"]
    BB108["Block 108\n0x772104\n0x772110"]
    BB109["Block 109\n0x772114\n0x772120"]
    BB110["Block 110\n0x772124\n0x772128"]
    BB111["Block 111\n0x77212c\n0x772148"]
    BB112["Block 112\n0x77214c\n0x77214c"]
    BB113["Block 113\n0x772830\n0x772834"]
    BB114["Block 114\n0x772150\n0x77215c"]
    BB115["Block 115\n0x772160\n0x77217c"]
    BB116["Block 116\n0x772188\n0x77218c"]
    BB117["Block 117\n0x772190\n0x772198"]
    BB118["Block 118\n0x772180\n0x772184"]
    BB119["Block 119\n0x77219c\n0x7721ac"]
    BB120["Block 120\n0x7721b0\n0x7721cc"]
    BB121["Block 121\n0x7721d8\n0x7721d8"]
    BB122["Block 122\n0x7721d0\n0x7721d4"]
    BB123["Block 123\n0x7721dc\n0x7721e4"]
    BB124["Block 124\n0x7721e8\n0x7721e8"]
    BB125["Block 125\n0x771ef4\n0x771efc"]
    BB126["Block 126\n0x7722b0\n0x7722d4"]
    BB127["Block 127\n0x7722d8\n0x7722e0"]
    BB128["Block 128\n0x7722e4\n0x7722e4"]
    BB129["Block 129\n0x7722f0\n0x772314"]
    BB130["Block 130\n0x7722e8\n0x7722e8"]
    BB131["Block 131\n0x772318\n0x772318"]
    BB132["Block 132\n0x77231c\n0x77231c"]
    BB133["Block 133\n0x772320\n0x77232c"]
    BB134["Block 134\n0x771e4c\n0x771e50"]
    BB135["Block 135\n0x771e54\n0x771e78"]
    BB136["Block 136\n0x7721ec\n0x7721f4"]
    BB137["Block 137\n0x7721f8\n0x7721f8"]
    BB138["Block 138\n0x772204\n0x772228"]
    BB139["Block 139\n0x7721fc\n0x7721fc"]
    BB140["Block 140\n0x77222c\n0x772234"]
    BB141["Block 141\n0x772238\n0x772238"]
    BB142["Block 142\n0x772244\n0x772268"]
    BB143["Block 143\n0x77223c\n0x77223c"]
    BB144["Block 144\n0x77226c\n0x77226c"]
    BB145["Block 145\n0x772270\n0x772270"]
    BB146["Block 146\n0x772274\n0x772284"]
    BB147["Block 147\n0x772330\n0x772340"]
    BB148["Block 148\n0x772344\n0x772374"]
    BB149["Block 149\n0x77238c\n0x772390"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB40
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB49
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB57 -->|"branch false"| BB59
    BB59 -->|"branch false"| BB60
    BB60 -->|"branch false"| BB61
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB68
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB148
    BB82 -->|"switch case"| BB134
    BB82 -->|"switch case"| BB125
    BB82 -->|"switch case"| BB101
    BB82 -->|"switch case"| BB85
    BB82 -->|"switch case"| BB84
    BB82 -->|"switch case"| BB83
    BB82 -->|"switch case"| BB129
    BB82 -->|"switch case"| BB133
    BB82 -->|"switch case"| BB138
    BB82 -->|"switch case"| BB142
    BB82 -->|"switch case"| BB148
    BB82 -->|"switch case"| BB146
    BB83 -->|"fallthrough"| BB147
    BB84 -->|"fallthrough"| BB147
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB90
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB95
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB96
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB96
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB96
    BB94 -->|"fallthrough"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB148
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB127
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB126
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB107
    BB104 -->|"branch false"| BB108
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB114
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB112
    BB109 -->|"branch false"| BB114
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB114
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB119
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB118
    BB116 -->|"branch false"| BB119
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB121
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB148
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB135
    BB124 -->|"branch false"| BB136
    BB124 -->|"branch true"| BB135
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB148
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB129
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB148
    BB129 -->|"branch true"| BB131
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB148
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"branch false"| BB148
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB147
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB148
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB138
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB148
    BB138 -->|"branch true"| BB140
    BB139 -->|"branch false"| BB140
    BB139 -->|"branch true"| BB148
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB142
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB148
    BB142 -->|"branch true"| BB144
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB148
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB146
    BB145 -->|"branch false"| BB148
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch false"| BB149
    MORE["... 84 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771888 | 0x7718d8 | 0 | 2 |
| 1 | 0x7718dc | 0x771908 | 1 | 0 |
| 2 | 0x77190c | 0x771910 | 1 | 2 |
| 3 | 0x771990 | 0x7719b0 | 1 | 2 |
| 4 | 0x7719b4 | 0x7719c4 | 1 | 2 |
| 5 | 0x7719c8 | 0x7719cc | 1 | 2 |
| 6 | 0x7718dc | 0x771908 | 1 | 0 |
| 7 | 0x7719d0 | 0x7719dc | 1 | 2 |
| 8 | 0x7718dc | 0x771908 | 1 | 0 |
| 9 | 0x7719e0 | 0x7719e4 | 1 | 2 |
| 10 | 0x7718dc | 0x771908 | 1 | 0 |
| 11 | 0x7719e8 | 0x7719ec | 1 | 2 |
| 12 | 0x7719f0 | 0x771a0c | 1 | 2 |
| 13 | 0x771a0c | 0x771a0c | 1 | 1 |
| 14 | 0x771a10 | 0x771a10 | 2 | 1 |
| 15 | 0x771a14 | 0x771a1c | 4 | 2 |
| 16 | 0x7718dc | 0x771908 | 1 | 0 |
| 17 | 0x771a20 | 0x771a24 | 1 | 2 |
| 18 | 0x7718dc | 0x771908 | 1 | 0 |
| 19 | 0x771a28 | 0x771a38 | 1 | 2 |
| 20 | 0x771a3c | 0x771a58 | 1 | 2 |
| 21 | 0x7718dc | 0x771908 | 1 | 0 |
| 22 | 0x771a5c | 0x771a9c | 2 | 2 |
| 23 | 0x771aa0 | 0x771aac | 1 | 2 |
| 24 | 0x771ab0 | 0x771ab8 | 1 | 2 |
| 25 | 0x771abc | 0x771ad0 | 1 | 2 |
| 26 | 0x771ad4 | 0x771aec | 1 | 1 |
| 27 | 0x771af0 | 0x771b00 | 5 | 2 |
| 28 | 0x771b04 | 0x771b04 | 1 | 2 |
| 29 | 0x771b08 | 0x771b18 | 1 | 2 |
| 30 | 0x771e80 | 0x771e80 | 3 | 2 |
| 31 | 0x771ee8 | 0x771ef0 | 1 | 1 |
| 32 | 0x771e84 | 0x771e84 | 1 | 1 |
| 33 | 0x771b1c | 0x771b28 | 1 | 2 |
| 34 | 0x771b2c | 0x771b3c | 1 | 1 |
| 35 | 0x771e88 | 0x771e94 | 3 | 2 |
| 36 | 0x771e98 | 0x771e9c | 1 | 2 |
| 37 | 0x771ea0 | 0x771ecc | 1 | 2 |
| 38 | 0x771ed0 | 0x771edc | 1 | 2 |
| 39 | 0x771edc | 0x771edc | 1 | 1 |
| 40 | 0x771914 | 0x771930 | 1 | 2 |
| 41 | 0x7718dc | 0x771908 | 1 | 0 |
| 42 | 0x771934 | 0x771938 | 1 | 2 |
| 43 | 0x77193c | 0x771944 | 1 | 1 |
| 44 | 0x771948 | 0x771950 | 6 | 2 |
| 45 | 0x771954 | 0x771984 | 1 | 2 |
| 46 | 0x7718dc | 0x771908 | 1 | 0 |
| 47 | 0x771988 | 0x77198c | 2 | 1 |
| 48 | 0x771b40 | 0x771b48 | 1 | 1 |
| 49 | 0x771b4c | 0x771b54 | 3 | 2 |
| 50 | 0x771b58 | 0x771b68 | 1 | 2 |
| 51 | 0x771b6c | 0x771b78 | 1 | 2 |
| 52 | 0x771b7c | 0x771b8c | 1 | 2 |
| 53 | 0x7718dc | 0x771908 | 1 | 0 |
| 54 | 0x771b90 | 0x771b9c | 4 | 2 |
| 55 | 0x771ba0 | 0x771ba8 | 1 | 2 |
| 56 | 0x7718dc | 0x771908 | 1 | 0 |
| 57 | 0x771bac | 0x771bb4 | 1 | 2 |
| 58 | 0x7718dc | 0x771908 | 1 | 0 |
| 59 | 0x771bb8 | 0x771bc0 | 2 | 2 |
| 60 | 0x771bc4 | 0x771bd0 | 1 | 2 |
| 61 | 0x771bd4 | 0x771bd8 | 1 | 2 |
| 62 | 0x771bdc | 0x771be8 | 1 | 2 |
| 63 | 0x771bec | 0x771bfc | 1 | 2 |
| 64 | 0x771c00 | 0x771c0c | 1 | 2 |
| 65 | 0x771c10 | 0x771c50 | 1 | 2 |
| 66 | 0x771c54 | 0x771c84 | 1 | 2 |
| 67 | 0x771c88 | 0x771c94 | 1 | 1 |
| 68 | 0x771c98 | 0x771ca0 | 7 | 2 |
| 69 | 0x771ca4 | 0x771cb4 | 1 | 2 |
| 70 | 0x771cb8 | 0x771cfc | 1 | 2 |
| 71 | 0x771cfc | 0x771cfc | 1 | 1 |
| 72 | 0x771cfc | 0x771d10 | 2 | 1 |
| 73 | 0x771d14 | 0x771d14 | 3 | 2 |
| 74 | 0x771d18 | 0x771d24 | 1 | 2 |
| 75 | 0x771d28 | 0x771d3c | 1 | 1 |
| 76 | 0x771d40 | 0x771d8c | 3 | 2 |
| 77 | 0x771d90 | 0x771dbc | 1 | 1 |
| 78 | 0x771dc0 | 0x771de0 | 2 | 2 |
| 79 | 0x771de4 | 0x771df8 | 1 | 1 |
| 80 | 0x771dfc | 0x771e08 | 2 | 2 |
| 81 | 0x771e0c | 0x771e18 | 1 | 2 |
| 82 | 0x771e1c | 0x771e48 | 2 | 12 |
| 83 | 0x772068 | 0x772078 | 1 | 1 |
| 84 | 0x772054 | 0x772064 | 1 | 1 |
| 85 | 0x771f9c | 0x771fd8 | 1 | 2 |
| 86 | 0x771fd8 | 0x771fd8 | 1 | 1 |
| 87 | 0x771fd8 | 0x772018 | 2 | 2 |
| 88 | 0x77201c | 0x772028 | 1 | 2 |
| 89 | 0x77202c | 0x772048 | 1 | 2 |
| 90 | 0x77207c | 0x77208c | 3 | 2 |
| 91 | 0x772090 | 0x772090 | 1 | 2 |
| 92 | 0x772094 | 0x7720b0 | 1 | 2 |
| 93 | 0x772288 | 0x772288 | 1 | 1 |
| 94 | 0x7720b4 | 0x7720b8 | 1 | 1 |
| 95 | 0x77204c | 0x772050 | 1 | 1 |
| 96 | 0x77228c | 0x7722a0 | 5 | 2 |
| 97 | 0x7722a0 | 0x7722a0 | 1 | 1 |
| 98 | 0x7722a0 | 0x7722a4 | 2 | 2 |
| 99 | 0x7722a8 | 0x7722a8 | 1 | 2 |
| 100 | 0x7722ac | 0x7722ac | 1 | 1 |
| 101 | 0x771f00 | 0x771f3c | 1 | 2 |
| 102 | 0x771f3c | 0x771f3c | 1 | 1 |
| 103 | 0x771f3c | 0x771f90 | 2 | 2 |
| 104 | 0x7720bc | 0x7720d4 | 1 | 2 |
| 105 | 0x7720d8 | 0x7720e0 | 1 | 2 |
| 106 | 0x7720e4 | 0x772100 | 1 | 2 |
| 107 | 0x771f94 | 0x771f98 | 2 | 1 |
| 108 | 0x772104 | 0x772110 | 3 | 2 |
| 109 | 0x772114 | 0x772120 | 1 | 2 |
| 110 | 0x772124 | 0x772128 | 1 | 2 |
| 111 | 0x77212c | 0x772148 | 1 | 2 |
| 112 | 0x77214c | 0x77214c | 2 | 1 |
| 113 | 0x772830 | 0x772834 | 1 | 1 |
| 114 | 0x772150 | 0x77215c | 5 | 2 |
| 115 | 0x772160 | 0x77217c | 1 | 2 |
| 116 | 0x772188 | 0x77218c | 1 | 2 |
| 117 | 0x772190 | 0x772198 | 1 | 2 |
| 118 | 0x772180 | 0x772184 | 2 | 1 |
| 119 | 0x77219c | 0x7721ac | 4 | 2 |
| 120 | 0x7721b0 | 0x7721cc | 1 | 2 |
| 121 | 0x7721d8 | 0x7721d8 | 2 | 2 |
| 122 | 0x7721d0 | 0x7721d4 | 1 | 1 |
| 123 | 0x7721dc | 0x7721e4 | 2 | 2 |
| 124 | 0x7721e8 | 0x7721e8 | 1 | 2 |
| 125 | 0x771ef4 | 0x771efc | 1 | 1 |
| 126 | 0x7722b0 | 0x7722d4 | 2 | 2 |
| 127 | 0x7722d8 | 0x7722e0 | 2 | 2 |
| 128 | 0x7722e4 | 0x7722e4 | 1 | 2 |
| 129 | 0x7722f0 | 0x772314 | 3 | 2 |
| 130 | 0x7722e8 | 0x7722e8 | 1 | 2 |
| 131 | 0x772318 | 0x772318 | 2 | 2 |
| 132 | 0x77231c | 0x77231c | 1 | 2 |
| 133 | 0x772320 | 0x77232c | 3 | 1 |
| 134 | 0x771e4c | 0x771e50 | 1 | 1 |
| 135 | 0x771e54 | 0x771e78 | 3 | 2 |
| 136 | 0x7721ec | 0x7721f4 | 2 | 2 |
| 137 | 0x7721f8 | 0x7721f8 | 1 | 2 |
| 138 | 0x772204 | 0x772228 | 3 | 2 |
| 139 | 0x7721fc | 0x7721fc | 1 | 2 |
| 140 | 0x77222c | 0x772234 | 2 | 2 |
| 141 | 0x772238 | 0x772238 | 1 | 2 |
| 142 | 0x772244 | 0x772268 | 3 | 2 |
| 143 | 0x77223c | 0x77223c | 1 | 2 |
| 144 | 0x77226c | 0x77226c | 2 | 2 |
| 145 | 0x772270 | 0x772270 | 1 | 2 |
| 146 | 0x772274 | 0x772284 | 3 | 1 |
| 147 | 0x772330 | 0x772340 | 4 | 1 |
| 148 | 0x772344 | 0x772374 | 15 | 2 |
| 149 | 0x77238c | 0x772390 | 1 | 2 |
| 150 | 0x772394 | 0x772398 | 1 | 2 |
| 151 | 0x772378 | 0x77237c | 1 | 2 |
| 152 | 0x772514 | 0x772518 | 1 | 2 |
| 153 | 0x77251c | 0x772524 | 1 | 2 |
| 154 | 0x772528 | 0x77252c | 1 | 1 |
| 155 | 0x772380 | 0x772384 | 1 | 2 |
| 156 | 0x77239c | 0x77239c | 3 | 1 |
| 157 | 0x7723a0 | 0x7723a4 | 2 | 1 |
| 158 | 0x7723a8 | 0x7723ac | 5 | 2 |
| 159 | 0x7723b0 | 0x7723b8 | 1 | 2 |
| 160 | 0x7723bc | 0x7723c4 | 1 | 1 |
| 161 | 0x7723c8 | 0x7723cc | 3 | 2 |
| 162 | 0x7723d0 | 0x7723d0 | 1 | 2 |
| 163 | 0x7723d4 | 0x7723e0 | 1 | 2 |
| 164 | 0x7723e4 | 0x7723e8 | 1 | 2 |
| 165 | 0x7723ec | 0x7723f4 | 1 | 2 |
| 166 | 0x7723f8 | 0x7723fc | 1 | 2 |
| 167 | 0x772400 | 0x772438 | 1 | 2 |
| 168 | 0x772438 | 0x77243c | 1 | 1 |
| 169 | 0x77243c | 0x77248c | 2 | 1 |
| 170 | 0x772490 | 0x772498 | 6 | 2 |
| 171 | 0x77249c | 0x7724a0 | 1 | 2 |
| 172 | 0x7724a4 | 0x7724a8 | 1 | 2 |
| 173 | 0x7724ac | 0x7724b8 | 1 | 2 |
| 174 | 0x7724bc | 0x7724cc | 1 | 2 |
| 175 | 0x7724d0 | 0x7724d8 | 1 | 2 |
| 176 | 0x7724dc | 0x7724e0 | 2 | 2 |
| 177 | 0x7724e4 | 0x7724f4 | 1 | 2 |
| 178 | 0x772530 | 0x772540 | 1 | 1 |
| 179 | 0x7724f8 | 0x7724fc | 1 | 2 |
| 180 | 0x772544 | 0x772550 | 1 | 1 |
| 181 | 0x772500 | 0x772510 | 1 | 1 |
| 182 | 0x772554 | 0x772564 | 3 | 1 |
| 183 | 0x772568 | 0x772574 | 6 | 2 |
| 184 | 0x772578 | 0x77257c | 1 | 2 |
| 185 | 0x772580 | 0x772588 | 1 | 2 |
| 186 | 0x77258c | 0x77259c | 1 | 2 |
| 187 | 0x7725a8 | 0x7725a8 | 1 | 1 |
| 188 | 0x7725a0 | 0x7725a4 | 1 | 1 |
| 189 | 0x7725ac | 0x7725bc | 2 | 1 |
| 190 | 0x7725c0 | 0x7725d0 | 4 | 1 |
| 191 | 0x7725d4 | 0x7725ec | 2 | 2 |
| 192 | 0x772600 | 0x772610 | 1 | 2 |
| 193 | 0x772610 | 0x772610 | 1 | 1 |
| 194 | 0x7725f0 | 0x7725f0 | 1 | 2 |
| 195 | 0x7725f4 | 0x7725fc | 1 | 1 |
| 196 | 0x77261c | 0x772620 | 1 | 2 |
| 197 | 0x772624 | 0x772634 | 1 | 2 |
| 198 | 0x772824 | 0x77282c | 1 | 1 |
| 199 | 0x772614 | 0x772618 | 4 | 1 |
| 200 | 0x772638 | 0x772640 | 2 | 1 |
| 201 | 0x772644 | 0x77265c | 2 | 2 |
| 202 | 0x772660 | 0x772664 | 1 | 2 |
| 203 | 0x772668 | 0x772678 | 1 | 2 |
| 204 | 0x77267c | 0x77267c | 1 | 1 |
| 205 | 0x772680 | 0x772688 | 3 | 2 |
| 206 | 0x77268c | 0x772690 | 1 | 2 |
| 207 | 0x772694 | 0x7726a0 | 1 | 2 |
| 208 | 0x7726a4 | 0x7726ac | 1 | 2 |
| 209 | 0x7726b0 | 0x7726c0 | 1 | 2 |
| 210 | 0x7726c4 | 0x7726d8 | 2 | 1 |
| 211 | 0x7726dc | 0x7726e0 | 7 | 2 |
| 212 | 0x7726e4 | 0x7726f4 | 1 | 2 |
| 213 | 0x7726f8 | 0x7726fc | 2 | 2 |
| 214 | 0x772700 | 0x772710 | 1 | 2 |
| 215 | 0x772714 | 0x77271c | 2 | 2 |
| 216 | 0x772720 | 0x772730 | 1 | 2 |
| 217 | 0x772734 | 0x77273c | 2 | 2 |
| 218 | 0x772740 | 0x772750 | 1 | 2 |
| 219 | 0x772754 | 0x772760 | 4 | 1 |
| 220 | 0x772764 | 0x772774 | 5 | 2 |
| 221 | 0x7727dc | 0x7727e4 | 1 | 2 |
| 222 | 0x7727e8 | 0x7727f4 | 1 | 2 |
| 223 | 0x772804 | 0x772810 | 1 | 2 |
| 224 | 0x7718dc | 0x771908 | 1 | 0 |
| 225 | 0x772814 | 0x772818 | 1 | 1 |
| 226 | 0x7727f8 | 0x772800 | 1 | 1 |
| 227 | 0x77281c | 0x772820 | 2 | 1 |
| 228 | 0x772778 | 0x772788 | 1 | 2 |
| 229 | 0x77278c | 0x7727a4 | 1 | 2 |
| 230 | 0x7727a8 | 0x7727ac | 1 | 1 |
| 231 | 0x7727b0 | 0x7727b8 | 2 | 2 |
| 232 | 0x7727bc | 0x7727d8 | 1 | 1 |
| 233 | 0x7718dc | 0x771908 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 214 | **Edges:** 374

```mermaid
flowchart TD
    BB0["Block 0\n0x771888\n0x7718db"]
    BB1["Block 1\n0x7718dc\n0x77190b"]
    BB2["Block 2\n0x77190c\n0x771913"]
    BB3["Block 3\n0x771914\n0x771933"]
    BB4["Block 4\n0x771934\n0x77193b"]
    BB5["Block 5\n0x77193c\n0x771947"]
    BB6["Block 6\n0x771948\n0x771953"]
    BB7["Block 7\n0x771954\n0x771987"]
    BB8["Block 8\n0x771988\n0x77198f"]
    BB9["Block 9\n0x771990\n0x7719b3"]
    BB10["Block 10\n0x7719b4\n0x7719c7"]
    BB11["Block 11\n0x7719c8\n0x7719cf"]
    BB12["Block 12\n0x7719d0\n0x7719df"]
    BB13["Block 13\n0x7719e0\n0x7719e7"]
    BB14["Block 14\n0x7719e8\n0x7719ef"]
    BB15["Block 15\n0x7719f0\n0x771a13"]
    BB16["Block 16\n0x771a14\n0x771a1f"]
    BB17["Block 17\n0x771a20\n0x771a27"]
    BB18["Block 18\n0x771a28\n0x771a3b"]
    BB19["Block 19\n0x771a3c\n0x771a5b"]
    BB20["Block 20\n0x771a5c\n0x771a9f"]
    BB21["Block 21\n0x771aa0\n0x771aaf"]
    BB22["Block 22\n0x771ab0\n0x771abb"]
    BB23["Block 23\n0x771abc\n0x771ad3"]
    BB24["Block 24\n0x771ad4\n0x771aef"]
    BB25["Block 25\n0x771af0\n0x771b03"]
    BB26["Block 26\n0x771b04\n0x771b07"]
    BB27["Block 27\n0x771b08\n0x771b1b"]
    BB28["Block 28\n0x771b1c\n0x771b2b"]
    BB29["Block 29\n0x771b2c\n0x771b3f"]
    BB30["Block 30\n0x771b40\n0x771b4b"]
    BB31["Block 31\n0x771b4c\n0x771b57"]
    BB32["Block 32\n0x771b58\n0x771b6b"]
    BB33["Block 33\n0x771b6c\n0x771b7b"]
    BB34["Block 34\n0x771b7c\n0x771b8f"]
    BB35["Block 35\n0x771b90\n0x771b9f"]
    BB36["Block 36\n0x771ba0\n0x771bab"]
    BB37["Block 37\n0x771bac\n0x771bb7"]
    BB38["Block 38\n0x771bb8\n0x771bc3"]
    BB39["Block 39\n0x771bc4\n0x771bd3"]
    BB40["Block 40\n0x771bd4\n0x771bdb"]
    BB41["Block 41\n0x771bdc\n0x771beb"]
    BB42["Block 42\n0x771bec\n0x771bff"]
    BB43["Block 43\n0x771c00\n0x771c0f"]
    BB44["Block 44\n0x771c10\n0x771c53"]
    BB45["Block 45\n0x771c54\n0x771c87"]
    BB46["Block 46\n0x771c88\n0x771c97"]
    BB47["Block 47\n0x771c98\n0x771ca3"]
    BB48["Block 48\n0x771ca4\n0x771cb7"]
    BB49["Block 49\n0x771cb8\n0x771d13"]
    BB50["Block 50\n0x771d14\n0x771d17"]
    BB51["Block 51\n0x771d18\n0x771d27"]
    BB52["Block 52\n0x771d28\n0x771d3f"]
    BB53["Block 53\n0x771d40\n0x771d8f"]
    BB54["Block 54\n0x771d90\n0x771dbf"]
    BB55["Block 55\n0x771dc0\n0x771de3"]
    BB56["Block 56\n0x771de4\n0x771dfb"]
    BB57["Block 57\n0x771dfc\n0x771e0b"]
    BB58["Block 58\n0x771e0c\n0x771e1b"]
    BB59["Block 59\n0x771e1c\n0x771e2b"]
    BB60["Block 60\n0x771e2c\n0x771e47"]
    BB61["Block 61\n0x771e48\n0x771e4b"]
    BB62["Block 62\n0x771e4c\n0x771e53"]
    BB63["Block 63\n0x771e54\n0x771e7b"]
    BB64["Block 64\n0x771e7c\n0x771e7f"]
    BB65["Block 65\n0x771e80\n0x771e83"]
    BB66["Block 66\n0x771e84\n0x771e87"]
    BB67["Block 67\n0x771e88\n0x771e97"]
    BB68["Block 68\n0x771e98\n0x771e9f"]
    BB69["Block 69\n0x771ea0\n0x771ecf"]
    BB70["Block 70\n0x771ed0\n0x771ee7"]
    BB71["Block 71\n0x771ee8\n0x771ef3"]
    BB72["Block 72\n0x771ef4\n0x771eff"]
    BB73["Block 73\n0x771f00\n0x771f93"]

---

[Next part →](CAutomobile_VehicleDamage_0x771888_2.md)