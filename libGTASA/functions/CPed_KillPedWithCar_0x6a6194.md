_Part 1 of 2_ | [Next part](CPed_KillPedWithCar_0x6a6194_2.md)

---

# Function: `KillPedWithCar`

> **Qualified Name:** `CPed::KillPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6194` |
| **Signature** | `void KillPedWithCar(CPed * this, CVehicle * pVehicle, float fImpulse, bool bAddAnims)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 826 |
| **Body Range** | `0x6a6194` .. `0x6a6e7b` |

## Function Metadata

**Comment:**

PedFight.cpp:336
DWARF DIE: d83320
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KillPedWithCar(CPed * this, CVehicle * pVehicle, float fImpulse, bool bAddAnims)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a6194
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void KillPedWithCar(CPed * this, CVehicle * pVehicle, float fImpulse, bool bAddAnims)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: KnockDownPeds @ 0x32ffd0 | CLocalisation
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RemoveBonnetInPedCollision @ 0x322cf0 | CAutomobile
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: RwReal * | RwReal
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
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
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CTask * | CTask
 * TYPE: CPad * | CPad
 * TYPE: CColModel * | CColModel
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedFight.cpp:336
   DWARF DIE: d83320
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KillPedWithCar(CPed * this, CVehicle * pVehicle, float fImpulse,
   bool bAddAnims) */

void __thiscall CPed::KillPedWithCar(CPed *this,CVehicle *pVehicle,float fImpulse,bool bAddAnims)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  ulong uVar6;
  Int16 Duration;
  CVector vecOffset;
  bool bVar7;
  bool8 bVar8;
  int iVar9;
  int32 iVar10;
  uint uVar11;
  eCrimeType CrimeType;
  CTask *pCVar12;
  CVehicle *pCVar13;
  CPad *this_00;
  CColModel *pCVar14;
  CAnimBlendAssociation *pCVar15;
  CPhysical *this_01;
  UInt16 Phrase;
  CPed *pCommitedby;
  AnimationId AVar16;
  CEntity *pCVar17;
  CMatrix *pCVar18;
  RwReal *pRVar19;
  CMatrix *pCVar20;
  uint uVar21;
  AnimationId AVar22;
  eWeaponType eWeaponUsed;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset_00;
  CVector local_108;
  undefined1[8] local_f8 [8];
  float local_f0;
  byte local_cb;
  AssocGroupId local_c8;
  AnimationId AStack_c4;
  ulonglong local_c0;
  CPedDamageResponse CStack_b8;
  CPedDamageResponseCalculator CStack_a8;
  RwV3d local_90;
  CVector2D local_58;
  
                    /* Unresolved local var: float fScaleMass@[???]
                       Unresolved local var: float fScaleImpact@[???]
                       Unresolved local var: float fScaleImpactBikes@[???]
                       Unresolved local var: float fScaleOffset@[???]
                       Unresolved local var: int nActiveTaskType@[???]
                       Unresolved local var: CTaskComplexDestroyCarMelee * taskDestroyCar@[???]
                       Unresolved local var: bool bApplyForceToVehicle@[???]
                       Unresolved local var: float fAnimPlaySpeed@[???]
                       Unresolved local var: float fAnimBlendSpeed@[???]
                       Unresolved local var: AnimationId nAnim@[???]
                       Unresolved local var: CVector vecDelta@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar12 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
  if (pCVar12 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar12 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
    iVar9 = (*pCVar12->_vptr_CTask[5])();
    if (iVar9 == 0xcf) {
LAB_006a620c:
      if (((this->super_CPhysical).m_pNOCollisionVehicle != (CEntity *)0x0) &&
         (7 < (byte)(pVehicle->super_CPhysical).super_CEntity.m_info)) {
        return;
      }
      (this->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)pVehicle;
      return;
    }
    if (iVar9 == 0xda) {
      return;
    }
    if (iVar9 == 0xd4) goto LAB_006a620c;
  }
  pCVar17 = this->m_pEntityStandingOn;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((pCVar17 == (CEntity *)0x0) || (((byte)pCVar17->m_info & 7) != 2)) {
    if ((this->m_pMyVehicle != (CVehicle *)0x0) && (this->m_pMyVehicle == pVehicle)) {
      if (pVehicle->m_baseVehicleType == 5) {
        return;
      }
      if (pVehicle->m_vehicleType == 4) {
        return;
      }
    }
  }
  else {
    if (pCVar17[0x13].super_CPlaceable.m_transform.m_heading == 7.00649e-45) {
      return;
    }
    bVar7 = IsPlayer(this);
    if (bVar7) {
      return;
    }
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar12 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x3ec);
                    /* Begin: lexical_block_12
                       Unresolved local var: CVector moveSpeed@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar12 != (CTask *)0x0) && ((CVehicle *)pCVar12[2]._vptr_CTask == pVehicle)) &&
     (fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
     fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     fVar26 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
     fVar24 * fVar24 + fVar23 * fVar23 + fVar26 * fVar26 < 0.0225)) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar18 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar20 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar5 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar3 = pCVar4;
  if (pCVar18 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar18->tx;
  }
  pCVar2 = pCVar5;
  if (pCVar20 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar20->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_90.z = (pCVar3->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
  local_90.y = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  local_90.x = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  if ((fImpulse <= 12.0) || (bVar7 = IsPlayer(this), bVar7)) {
    if ((fImpulse <= 3.0) || (-0.8 <= (this->super_CPhysical).m_vecDamageNormal.super_RwV3d.z)) {
      if (fImpulse <= 6.0) {
        return;
      }
      bVar7 = IsPlayer(this);
      if ((fImpulse <= 10.0) && (bVar7)) {
        return;
      }
    }
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CVector2D dir2d@[???]
                       Unresolved local var: float fDamage@[???]
                       Unresolved local var: int32 dirOffset@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: bool bAffectsPed@[???]
                       Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    pCVar1 = &this->m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffffe;
    local_58.x = -(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    local_58.y = -(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    iVar10 = GetLocalDirection(this,&local_58);
    bVar7 = IsPlayer(this);
    if (bVar7) {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      fVar23 = 150.0;
      if (pVehicle->m_vehicleType != 6) {
        fVar23 = 30.0;
      }
    }
    else {
      fVar23 = 30.0;
    }
    CPedDamageResponseCalculator::CPedDamageResponseCalculator
              (&CStack_a8,(CEntity *)pVehicle,fVar23,WEAPONTYPE_RAMMEDBYCAR,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CEventDamage::CEventDamage
              ((CEventDamage *)local_f8,(CEntity *)pVehicle,CTimer::m_snTimeInMilliseconds,
               WEAPONTYPE_RAMMEDBYCAR,PED_SPHERE_CHEST,(uint8)iVar10,false,
               (bool)((byte)((ulong)*(undefined8 *)pCVar1 >> 8) & 1));
    bVar7 = CEventDamage::AffectsPed((CEventDamage *)local_f8,this);
    if (bVar7) {
      AVar22 = iVar10 + ANIM_STD_HIGHIMPACT_FRONT;
      CPedDamageResponseCalculator::ComputeDamageResponse(&CStack_a8,this,&CStack_b8,true);
                    /* Begin: inline void SetAnimInfo(CEventDamage * this, AssocGroupId nAnimGroup,
                       AnimationId nAnimId, float fAnimBlend, float fAnimSpeed) */
      local_c8 = ANIM_STD_PED;
      local_c0._0_4_ = 8.0;
      local_c0._4_4_ = 1.0;
      AStack_c4 = AVar22;
      if (bAddAnims) {
                    /* Begin: lexical_block_16_6
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
        pCVar15 = CAnimManager::BlendAnimation
                            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
                             ANIM_STD_PED,AVar22,8.0);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        pCVar15->m_fSpeed = 1.0;
                    /* Begin: inline void SetAnimAdded(CEventDamage * this) */
        local_cb = local_cb | 4;
      }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)local_f8,false);
      bVar7 = IsPlayer(this);
      if ((((!bVar7) ||
           (((byte)(this->super_CPhysical).super_CEntity.m_nFlags.field_0x1 >> 4 & 1) != 0)) ||
          (pVehicle->m_vehicleType == 6)) ||
         ((this->super_CPhysical).m_vecDamageNormal.super_RwV3d.z < -0.8)) {
        (this->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)pVehicle;
      }
                    /* Begin: inline void SetHitByCar(CCollisionEventScanner * this) */
      (this->m_pPedIntelligence->m_collisionEventScanner).m_bAlreadyHitByCar = true;
    }
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffefffffffff;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    uVar11 = SUB84((this->super_CPhysical).super_CEntity.m_nFlags,0);
    if (pVehicle->m_vehicleType == 6) {
      if ((uVar11 >> 0xc & 1) == 0) {
                    /* Begin: lexical_block_16_13
                       Unresolved local var: CVector vecTrainMove@[???] */
        local_108.super_RwV3d.z = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        local_108.super_RwV3d.x = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        local_108.super_RwV3d.y = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        CVector::Normalise(&local_108);
        pRVar19 = &(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar26 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar23 = fVar24 * local_108.super_RwV3d.y + local_108.super_RwV3d.x * fVar26 +
                 local_108.super_RwV3d.z * *pRVar19;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar26 = fVar26 - fVar23 * local_108.super_RwV3d.x;
        fVar24 = fVar24 - fVar23 * local_108.super_RwV3d.y;
        fVar23 = *pRVar19 - fVar23 * local_108.super_RwV3d.z;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar26;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar24;
        *pRVar19 = fVar23;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar28 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar27 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
             fVar26 + (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 0.3;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar24 + fVar28 * 0.3;
        *pRVar19 = fVar23 + fVar27 * 0.3;
      }
      else {
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
      }
    }
    else if ((uVar11 >> 0xc & 1) == 0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
           (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * 0.75;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar23 * 0.75;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar24 * 0.75;
    }
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    bVar8 = CLocalisation::KnockDownPeds();
    if (bVar8 != '\0') {
      CAEVehicleAudioEntity::AddAudioEvent(&pVehicle->m_VehicleAudioEntity,0x79,0.0);
    }
    Phrase = 0x159;
    goto LAB_006a6d40;
  }
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: uint8 nUDLR@[???]
                       Unresolved local var: eWeaponType nHitType@[???]
                       Unresolved local var: CVector2D dir2d@[???]
                       Unresolved local var: int32 dirOffset@[???]
                       Unresolved local var: float fCarRightSize@[???]
                       Unresolved local var: float fPedSidePos@[???]
                       Unresolved local var: float fPedRelativeHeight@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: uint8 nForceUD@[???]
                       Unresolved local var: uint8 nRand@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  uVar11 = rand();
  pCVar13 = FindPlayerVehicle(-1,false);
  if (pCVar13 == pVehicle) {
                    /* Begin: lexical_block_17_1
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar26 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar23 = (float)NEON_fminnm((SQRT(fVar24 * fVar24 + fVar23 * fVar23 + fVar26 * fVar26) * 100.0 *
                                2000.0) / (pVehicle->super_CPhysical).m_fMass + 80.0,0x437a0000);
    uVar21 = (uint)fVar23;
    Duration = 0;
    if (uVar21 != 0) {
      Duration = (Int16)(40000 / uVar21);
    }
    this_00 = CPad::GetPad(0);
    CPad::StartShake(this_00,Duration,(UInt8)uVar21,0);
  }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  pCVar1 = &this->m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffffe;
  local_108.super_RwV3d.y = -(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  local_108.super_RwV3d.x = -(pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  uVar21 = GetLocalDirection(this,(CVector2D *)&local_108);
  pCVar14 = CEntity::GetColModel((CEntity *)pVehicle);
  if (pVehicle->m_vehicleType == 6) {
    fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
LAB_006a64a4:
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar23 * 0.9;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar24 * 0.9;
    uVar11 = 2;
    if ((uVar21 | 2) != 3) {
      uVar11 = uVar21;
    }
    bVar8 = CLocalisation::KnockDownPeds();
    if (bVar8 != '\0') {
      CAEVehicleAudioEntity::AddAudioEvent(&pVehicle->m_VehicleAudioEntity,0x77,0.0);
    }
    iVar9 = 2;
    eWeaponUsed = WEAPONTYPE_RUNOVERBYCAR;
    pCommitedby = pVehicle->pDriver;
    uVar21 = uVar11;
  }
  else {
    pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    if (fVar24 * pCVar18->yy + pCVar18->xy * fVar23 +
        pCVar18->zy * (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z < 0.0) {
      bVar8 = CLocalisation::KnockDownPeds();
      if (bVar8 != '\0') {
        CAEVehicleAudioEntity::AddAudioEvent(&pVehicle->m_VehicleAudioEntity,0x77,0.0);
      }
      iVar9 = 0;
      eWeaponUsed = WEAPONTYPE_RAMMEDBYCAR;
      pCommitedby = pVehicle->pDriver;
    }
    else {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar26 = local_90.y * pCVar18->yx + pCVar18->xx * local_90.x + pCVar18->zx * local_90.z;
      if (ABS(fVar26) <= (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x * 0.99) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((((uVar11 & 3) != 0) &&
            (((uVar11 & 3) == 1 ||
             (local_90.y * pCVar18->yz + pCVar18->xz * local_90.x + pCVar18->zz * local_90.z <= 0.1)
             ))) || (((byte)pVehicle->pHandling->mFlags >> 3 & 1) != 0)) goto LAB_006a64a4;
                    /* Begin: lexical_block_17_7 - Disjoint
                       Unresolved local var: float fVehicleFront@[???]
                       Unresolved local var: float fVehicleRear@[???]
                       Unresolved local var: float fVehicleTop@[???]
                       Unresolved local var: float fRiseTime@[???]
                       Unresolved local var: float fReqRiseSpeed@[???] */
        pCVar14 = CEntity::GetColModel((CEntity *)pVehicle);
        fVar26 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
        pCVar14 = CEntity::GetColModel((CEntity *)pVehicle);
        fVar28 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        pCVar14 = CEntity::GetColModel((CEntity *)pVehicle);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar24 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
        fVar23 = pCVar18->zy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        if (-0.2 <= fVar23) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          pCVar3 = pCVar5;
          if (pCVar18 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar18->tx;
          }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar24 = (pCVar3->m_translate).super_RwV3d.z + pCVar18->zz * fVar24;
          if (fVar23 <= 0.1) {
            pCVar14 = CEntity::GetColModel((CEntity *)pVehicle);
            fVar26 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
          }
          else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar18 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            fVar24 = fVar24 + fVar23 * fVar26;
            pCVar3 = pCVar4;
            if (pCVar18 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar18->tx;
            }
            fVar23 = fVar24 - (pCVar3->m_translate).super_RwV3d.z;
            if (0.0 < fVar23) {
              pCVar18->tz = pCVar18->tz + fVar23 * 0.5;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar18 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar3 = pCVar4;
              if (pCVar18 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar18->tx;
              }
              fVar24 = fVar24 + (fVar24 - (pCVar3->m_translate).super_RwV3d.z) * 0.25;
            }
          }
        }
        else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar3 = pCVar5;
          if (pCVar18 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar18->tx;
          }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar26 = fVar26 - fVar28;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar24 = (pCVar3->m_translate).super_RwV3d.z + pCVar18->zz * fVar24 + fVar23 * fVar28;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar28 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar27 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        pCVar3 = pCVar4;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar18->tx;
        }
        fVar25 = (pCVar3->m_translate).super_RwV3d.z;
        uVar11 = rand();
        local_90.z = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        local_90.x = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        local_90.y = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar23 = ((float)(uVar11 & 0xff) * 0.002 + 1.5) *
                 ((fVar24 - fVar25) /
                 (fVar26 / SQRT(fVar23 * fVar23 + fVar28 * fVar28 + fVar27 * fVar27)));
        CVector::Normalise((CVector *)&local_90);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar24 = fVar23 * 0.2;
        local_90.x = local_90.x * fVar24;
        local_90.y = local_90.y * fVar24;
        local_90.z = fVar23 + fVar24 * local_90.z;
        iVar9 = 2;
        if (1 < (int)uVar21) {
          iVar9 = -2;
        }
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = local_90.z;
        uVar21 = iVar9 + uVar21;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = local_90.x;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = local_90.y;
                    /* Begin: lexical_block_17_7_16
                       Unresolved local var: CPhysical * pBonnet@[???] */
        if ((pVehicle->m_baseVehicleType == 0) &&
           (this_01 = CAutomobile::RemoveBonnetInPedCollision((CAutomobile *)pVehicle),
           this_01 != (CPhysical *)0x0)) {
          uVar11 = rand();
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar23 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar28 = pCVar18->xx * 0.1;
          fVar24 = pCVar18->yx * 0.1;
          fVar26 = pCVar18->zx * 0.1;
          if ((uVar11 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar23 = fVar23 - fVar28;
            fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y - fVar24;
            fVar26 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z - fVar26;
          }
          else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar23 = fVar28 + fVar23;
            fVar24 = fVar24 + (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
            fVar26 = fVar26 + (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar28 = pCVar18->yz;
          fVar27 = pCVar18->zz;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
          (this_01->m_vecMoveSpeed).super_RwV3d.x = fVar23 + pCVar18->xz * 0.5;
          (this_01->m_vecMoveSpeed).super_RwV3d.y = fVar24 + fVar28 * 0.5;
          (this_01->m_vecMoveSpeed).super_RwV3d.z = fVar26 + fVar27 * 0.5;
          pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecOffset.super_RwV3d.x = pCVar18->xy;
          vecOffset.super_RwV3d.y = pCVar18->yy;
          vecOffset.super_RwV3d.z = pCVar18->zy;
          vecForce.super_RwV3d.x = pCVar18->xz * 10.0;
          vecForce.super_RwV3d.y = pCVar18->yz * 10.0;
          vecForce.super_RwV3d.z = pCVar18->zz * 10.0;
          CPhysical::ApplyTurnForce(this_01,vecForce,vecOffset);
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar20 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar18->tx;
        }
        if (pCVar20 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar20->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_90.z = (pCVar4->m_translate).super_RwV3d.z - (pCVar5->m_translate).super_RwV3d.z;
        local_90.y = (pCVar4->m_translate).super_RwV3d.y - (pCVar5->m_translate).super_RwV3d.y;
        local_90.x = (pCVar4->m_translate).super_RwV3d.x - (pCVar5->m_translate).super_RwV3d.x;
        bVar8 = CLocalisation::KnockDownPeds();
        if (bVar8 != '\0') {
          CAEVehicleAudioEntity::AddAudioEvent(&pVehicle->m_VehicleAudioEntity,0x7a,0.0);
        }
        iVar9 = 1;
        eWeaponUsed = WEAPONTYPE_RAMMEDBYCAR;
      }
      else {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar28 = local_90.y * pCVar18->yy;
        fVar23 = pCVar18->xy * local_90.x;
        fVar24 = pCVar18->zy * local_90.z;
        iVar9 = 4;
        if (fVar26 <= 0.0) {
          iVar9 = 3;
        }
        pCVar14 = CEntity::GetColModel((CEntity *)pVehicle);
        if ((pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y * 0.85 <=
            ABS(fVar28 + fVar23 + fVar24)) {
          eWeaponUsed = WEAPONTYPE_RAMMEDBYCAR;
        }
        else {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          uVar11 = 2;
          if ((uVar21 | 2) != 3) {
            uVar11 = uVar21;
          }
          eWeaponUsed = WEAPONTYPE_RUNOVERBYCAR;
          (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
          (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar23 * 0.9;
          (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar24 * 0.9;
          uVar21 = uVar11;
        }
        bVar8 = CLocalisation::KnockDownPeds();
        if (bVar8 != '\0') {
          CAEVehicleAudioEntity::AddAudioEvent(&pVehicle->m_VehicleAudioEntity,0x77,0.0);
          pCommitedby = pVehicle->pDriver;
          goto joined_r0x006a68d0;
        }
      }
      pCommitedby = pVehicle->pDriver;
    }
  }
joined_r0x006a68d0:
  if (pCommitedby != (CPed *)0x0) {
    if (this->m_nPedType == 6) {
      CrimeType = CRIME_RUNOVER_COP;
    }
    else {
      CrimeType = CRIME_RUNOVER_PED;
    }
    CCrime::ReportCrime(CrimeType,(CEntity *)this,pCommitedby);
  }
  CPedDamageResponseCalculator::CPedDamageResponseCalculator
            (&CStack_a8,(CEntity *)pVehicle,1000.0,eWeaponUsed,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  CEventDamage::CEventDamage
            ((CEventDamage *)local_f8,(CEntity *)pVehicle,CTimer::m_snTimeInMilliseconds,eWeaponUsed
             ,PED_SPHERE_CHEST,(uint8)uVar21,false,
             (bool)((byte)((ulong)*(undefined8 *)pCVar1 >> 8) & 1));
  uVar11 = rand();
  if (uVar21 < 4) {
    uVar11 = uVar11 & 3;
    switch(uVar21) {
    case 0:
      if ((iVar9 == 3) && (1 < uVar11)) {
        AVar22 = ANIM_STD_HIGHIMPACT_LEFT;
      }
      else {
        AVar16 = ANIM_STD_HIGHIMPACT_FRONT;
        bVar7 = 1 < uVar11 && iVar9 == 4;
        AVar22 = ANIM_STD_HIGHIMPACT_RIGHT;
LAB_006a6c40:
        if (!bVar7) {
          AVar22 = AVar16;
        }
      }
      break;
    case 2:
      if ((iVar9 != 3) || (uVar11 < 2)) {
        AVar16 = ANIM_STD_HIGHIMPACT_BACK;
        bVar7 = 1 < uVar11 && iVar9 == 4;
        AVar22 = ANIM_STD_SPINFORWARD_RIGHT;
        goto LAB_006a6c40;
      }
    case 1:
      AVar22 = ANIM_STD_SPINFORWARD_LEFT;
      break;
    case 3:
      AVar22 = ANIM_STD_SPINFORWARD_RIGHT;
    }
  }
  else {
    AVar22 = ANIM_STD_NUM;
  }
  bVar7 = CEventDamage::AffectsPed((CEventDamage *)local_f8,this);
  if (bVar7) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar24 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar26 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar23 = SQRT(fVar23 * fVar23 + fVar24 * fVar24 + fVar26 * fVar26);
    if (eWeaponUsed == WEAPONTYPE_RAMMEDBYCAR) {
      fVar24 = fVar23 * 8.0;
      fVar23 = 1.0;
    }
    else {
      fVar24 = fVar23 * 12.0;
      fVar23 = fVar23 * 16.0 + 1.0;
    }
    CPedDamageResponseCalculator::ComputeDamageResponse(&CStack_a8,this,&CStack_b8,true);
                    /* Begin: inline void SetAnimInfo(CEventDamage * this, AssocGroupId nAnimGroup,
                       AnimationId nAnimId, float fAnimBlend, float fAnimSpeed) */
    local_c8 = ANIM_STD_PED;
    local_c0._4_4_ = fVar23;
    local_c0._0_4_ = fVar24 + 4.0;
    AStack_c4 = AVar22;
    if (bAddAnims) {
                    /* Begin: lexical_block_17_21
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
      pCVar15 = CAnimManager::BlendAnimation
                          ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED
                           ,AVar22,fVar24 + 4.0);
      pCVar15->m_fSpeed = fVar23;
                    /* Begin: inline void SetAnimAdded(CEventDamage * this) */
      local_cb = local_cb | 4;
    }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)local_f8,false);
    if ((this->super_CPhysical).m_pNOCollisionVehicle == (CEntity *)0x0) {
      (this->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)pVehicle;
    }
    uVar6 = *(ulong *)pCVar1 | 0x1000000000;
    if (iVar9 != 1) {
      uVar6 = *(ulong *)pCVar1 & 0xffffffefffffffff;
    }
    *(ulong *)pCVar1 = uVar6;
    (this->m_pPedIntelligence->m_collisionEventScanner).m_bAlreadyHitByCar = true;
  }
  else {
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffefffffffff;
  }
  Phrase = 0x156;
LAB_006a6d40:
  Say(this,Phrase,0,1.0,'\0','\0','\0');
  CEventDamage::~CEventDamage((CEventDamage *)local_f8);
  CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_a8);
                    /* Begin: lexical_block_18
                       Unresolved local var: CVector vecImpact@[???]
                       Unresolved local var: float fImpactSpeed@[???] */
  pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar23 = local_90.y * pCVar18->yz + pCVar18->xz * local_90.x + pCVar18->zz * local_90.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  local_90.x = local_90.x - fVar23 * pCVar18->xz;
  local_90.y = local_90.y - fVar23 * pCVar18->yz;
  local_f0 = local_90.z - fVar23 * pCVar18->zz;
  local_90.z = local_f0;
  local_f8._0_4_ = local_90.x;
  local_f8._4_4_ = local_90.y;
  CVector::Normalise((CVector *)local_f8);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar23 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * local_f0;
  if (((byte)(this->m_nPedFlags).field_0x4 >> 4 & 1) == 0) {
    local_f0 = local_f0 + -0.2;
  }
                    /* Begin: inline float Min(float v1, float v2) */
  fVar26 = (pVehicle->super_CPhysical).m_fMass;
  fVar24 = -0.75;
  if (pVehicle->m_baseVehicleType != 9) {
    fVar24 = -0.5;
  }
  fVar28 = (float)NEON_fminnm(fVar26,0x44c80000);
                    /* Begin: inline float Min(float v1, float v2) */
  fVar26 = (float)NEON_fminnm(fVar26 / 1600.0,0x3f800000);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar26 = fVar28 * ((float)local_f8._4_4_ *
                     (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
                     (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x *
                     (float)local_f8._0_4_ + fVar23) * fVar24 * fVar26;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  vecForce_00.super_RwV3d.x = (float)local_f8._0_4_ * fVar26;
  vecForce_00.super_RwV3d.y = (float)local_f8._4_4_ * fVar26;
  vecForce_00.super_RwV3d.z = local_f0 * fVar26;
  vecOffset_00.super_RwV3d.x = local_90.x * 0.25;
  vecOffset_00.super_RwV3d.y = local_90.y * 0.25;
  vecOffset_00.super_RwV3d.z = local_90.z * 0.25;
  CPhysical::ApplyForce(&pVehicle->super_CPhysical,vecForce_00,vecOffset_00,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a61c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a61c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a61d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a61d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x6a61d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6a61d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6a61d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a61d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6a61d8` | **CBRANCH** | `` | `(ram, 0x6a6228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6a61dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6a61dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a61e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a61e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x6a61e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6a61e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6a61e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6a61e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 29 | `0x6a61e8` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a61ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6a61ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6a61f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x6a61f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a61f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a61f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a61f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 43 | `0x6a61f8` | **CBRANCH** | `` | `(ram, 0x6a620c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6a61fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xda, 4)` | Integer equality comparison (==) |
| 45 | `0x6a6200` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6a6204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd4, 4)` | Integer equality comparison (==) |
| 47 | `0x6a6208` | **CBRANCH** | `` | `(ram, 0x6a6228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6a620c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6a620c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a620c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049b, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a6210` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6a6210` | **CBRANCH** | `` | `(ram, 0x6a6220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a6214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x6a6214` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a6214` | **PTRSUB** | `(unique, 0x10001037, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a6214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001037, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a621c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x10002070, 1)` | Unsigned integer less-than (<) |
| 58 | `0x6a621c` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6a621c` | **CAST** | `(unique, 0x10002070, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x6a6220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002071, 8)` | Store value to memory address |
| 61 | `0x6a6220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6a6220` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a6220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bb, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a6220` | **CAST** | `(unique, 0x10002071, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x6a6228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6a6228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6a6228` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6a6228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a622c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x6a622c` | **CBRANCH** | `` | `(ram, 0x6a625c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6a6230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6a6230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a6234` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002079, 1), (const, 0x7, 1)` | Bitwise AND |
| 81 | `0x6a6234` | **CAST** | `(unique, 0x10002079, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x6a6238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 83 | `0x6a623c` | **CBRANCH** | `` | `(ram, 0x6a625c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6a6240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6a6240` | **PTRADD** | `(unique, 0x100004db, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6a6240` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6a6240` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x100004e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6a6240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000104f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6a6244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 90 | `0x6a6248` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6a6250` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x6a6250` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6a6250` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6a6250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6a6254` | **CBRANCH** | `` | `(ram, 0x6a6284, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6a625c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6a625c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a6260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6a6260` | **CBRANCH** | `` | `(ram, 0x6a6284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6a6264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 107 | `0x6a6268` | **CBRANCH** | `` | `(ram, 0x6a6284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6a626c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6a626c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a6270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 111 | `0x6a6274` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6a6278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x6a6278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a627c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 115 | `0x6a6280` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6a6284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6a6284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6a6284` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6a6284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6a628c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6a6290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3ec, 4)` | Direct function call |
| 129 | `0x6a6290` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6a6290` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6a6290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6a6294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x6a6294` | **CBRANCH** | `` | `(ram, 0x6a62c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6a6298` | **LOAD** | `(unique, 0x1000207a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 141 | `0x6a6298` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6a6298` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6a6298` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000207a, 8)` | Type cast without changing bit representation |
| 144 | `0x6a629c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 145 | `0x6a62a0` | **CBRANCH** | `` | `(ram, 0x6a62c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6a62a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105f, 8)` | Load value from memory address |
| 147 | `0x6a62a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x6a62a4` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6a62a4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6a62a4` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a62a4` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a62a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000052b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6a62a4` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x10000543, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a62a4` | **PTRSUB** | `(unique, 0x10001777, 8)` | `(unique, 0x1000106f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a62a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001777, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6a62a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x6a62a8` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6a62a8` | **PTRSUB** | `(unique, 0x1000107f, 8)` | `(unique, 0x10000553, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6a62a8` | **PTRSUB** | `(unique, 0x10001787, 8)` | `(unique, 0x1000107f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6a62a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001787, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a62b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x6a62b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 163 | `0x6a62b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x6a62bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 165 | `0x6a62bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x6a62c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3cb851ec, 4)` | Floating-point less-than |
| 167 | `0x6a62c4` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6a62c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x6a62c8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6a62c8` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6a62c8` | **PTRSUB** | `(unique, 0x10001797, 8)` | `(unique, 0x1000108f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a62c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001797, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a62cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x6a62cc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a62cc` | **PTRSUB** | `(unique, 0x1000109f, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a62cc` | **PTRSUB** | `(unique, 0x100017a7, 8)` | `(unique, 0x1000109f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a62cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6a62d0` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6a62d0` | **PTRSUB** | `(unique, 0x100010af, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6a62d0` | **PTRSUB** | `(unique, 0x100017b7, 8)` | `(unique, 0x100010af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6a62d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6a62d4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6a62d4` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6a62d4` | **PTRSUB** | `(unique, 0x100017c7, 8)` | `(unique, 0x100010bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a62d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6a62d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6a62dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x6a62e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6a62e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6a62e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002018, 8), (unique, 0x10002020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6a62e4` | **COPY** | `(unique, 0x10002018, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 192 | `0x6a62e4` | **COPY** | `(unique, 0x10002020, 8)` | `(unique, 0x10002082, 8)` | Direct copy/assignment of a value |
| 193 | `0x6a62e4` | **CAST** | `(unique, 0x10002082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 194 | `0x6a62e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x6a62ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6a62ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002008, 8), (unique, 0x10002010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6a62ec` | **COPY** | `(unique, 0x10002008, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 198 | `0x6a62ec` | **COPY** | `(unique, 0x10002010, 8)` | `(unique, 0x1000208a, 8)` | Direct copy/assignment of a value |
| 199 | `0x6a62ec` | **CAST** | `(unique, 0x1000208a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x6a62f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d7, 8)` | Load value from memory address |
| 201 | `0x6a62f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x6a62f0` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6a62f0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6a62f0` | **PTRSUB** | `(unique, 0x100010cf, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6a62f0` | **PTRSUB** | `(unique, 0x100010d7, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a62f0` | **PTRSUB** | `(unique, 0x100017d7, 8)` | `(unique, 0x100010cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6a62f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6a62f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x6a62f4` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6a62f4` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6a62f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6a62f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ef, 8)` | Load value from memory address |
| 213 | `0x6a62f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 214 | `0x6a62f8` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6a62f8` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6a62f8` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6a62f8` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6a62f8` | **PTRSUB** | `(unique, 0x100017ef, 8)` | `(unique, 0x100010f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6a62f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6a62fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6a62fc` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6a62fc` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a62fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000110f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a6308` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 225 | `0x6a630c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 226 | `0x6a6310` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 227 | `0x6a6314` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 228 | `0x6a6314` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 229 | `0x6a6314` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 230 | `0x6a631c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point less-than-or-equal |
| 231 | `0x6a631c` | **CBRANCH** | `` | `(ram, 0x6a632c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6a6324` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x6a6324` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6a6324` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6a6324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6a6328` | **CBRANCH** | `` | `(ram, 0x6a63cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6a632c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6a632c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6a6334` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 255 | `0x6a6334` | **CBRANCH** | `` | `(ram, 0x6a63a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6a633c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x6a633c` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6a633c` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(unique, 0x10000603, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6a633c` | **PTRSUB** | `(unique, 0x10001807, 8)` | `(unique, 0x1000111f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6a633c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001807, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6a6344` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 262 | `0x6a6348` | **CBRANCH** | `` | `(ram, 0x6a63a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6a634c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6a634c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6a6350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002092, 8)` | Load value from memory address |
| 274 | `0x6a6350` | **CAST** | `(unique, 0x10002092, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 275 | `0x6a6354` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6a635c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 277 | `0x6a6360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000209a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 278 | `0x6a6360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6a6360` | **CAST** | `(unique, 0x1000209a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 280 | `0x6a6364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000112f, 8)` | Load value from memory address |
| 281 | `0x6a6364` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 282 | `0x6a6364` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6a6364` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6a6364` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6a6364` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6a6364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000623, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6a6364` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x1000063b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6a6364` | **PTRSUB** | `(unique, 0x10001817, 8)` | `(unique, 0x1000113f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6a6364` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001817, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6a6368` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 291 | `0x6a636c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 292 | `0x6a6374` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 293 | `0x6a6374` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6a6374` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5020, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6a6374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6a6380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x6a6380` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6a6380` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6a6380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6a6384` | **CBRANCH** | `` | `(ram, 0x6a64fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6a6388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x6a6388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6a6390` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 320 | `0x6a6394` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 321 | `0x6a6398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 322 | `0x6a639c` | **CBRANCH** | `` | `(ram, 0x6a63a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x6a639c` | **COPY** | `(unique, 0x1000202c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 324 | `0x6a639c` | **COPY** | `(unique, 0x10002030, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 325 | `0x6a63ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| 326 | `0x6a63ac` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6a63b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 328 | `0x6a63b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6a63b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6a63b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6a63c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 338 | `0x6a63c0` | **CBRANCH** | `` | `(ram, 0x6a634c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6a63c4` | **CBRANCH** | `` | `(ram, 0x6a6e54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6a63cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 341 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6a63cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6a63cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6a63dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 352 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6a63dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6a63dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6a63e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 363 | `0x6a63e4` | **CBRANCH** | `` | `(ram, 0x6a645c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x6a63e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000114f, 8)` | Load value from memory address |
| 365 | `0x6a63e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 366 | `0x6a63e8` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6a63e8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6a63e8` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6a63e8` | **PTRSUB** | `(unique, 0x1000114f, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6a63e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000653, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6a63e8` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x1000066b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6a63e8` | **PTRSUB** | `(unique, 0x10001827, 8)` | `(unique, 0x1000115f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6a63e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001827, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6a63ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x6a63ec` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6a63ec` | **PTRSUB** | `(unique, 0x1000116f, 8)` | `(unique, 0x1000067b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6a63ec` | **PTRSUB** | `(unique, 0x10001837, 8)` | `(unique, 0x1000116f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6a63ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001837, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6a63fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 380 | `0x6a6400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 381 | `0x6a6400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x6a6408` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x6a6408` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6a6408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6a6410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 386 | `0x6a6410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 387 | `0x6a641c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 388 | `0x6a6420` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 389 | `0x6a6428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 390 | `0x6a642c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 391 | `0x6a6430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point addition |
| 392 | `0x6a6434` | **CALLOTHER** | `(unique, 0x100020fc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 393 | `0x6a6434` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100020fc, 4)` | Type cast without changing bit representation |
| 394 | `0x6a6438` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 395 | `0x6a6444` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 396 | `0x6a6444` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x6a6444` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x9c40, 4), (register, 0x40b0, 4)` | Unsigned integer division |
| 398 | `0x6a6444` | **COPY** | `(unique, 0x82b00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 399 | `0x6a6444` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x6a6444` | **MULTIEQUAL** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 2), (unique, 0x82b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6a6448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 402 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6a6448` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6a6448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6a6458` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (unique, 0x82b00, 2), (reg...` | Direct function call |
| 413 | `0x6a6458` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6a6458` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6a6458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6a645c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6a645c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6a645c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6a6460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002100, 8)` | Load value from memory address |
| 436 | `0x6a6460` | **CAST** | `(unique, 0x10002100, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 437 | `0x6a6464` | **PTRSUB** | `(unique, 0x10002108, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6a6464` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002108, 8)` | Type cast without changing bit representation |
| 439 | `0x6a646c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 440 | `0x6a6470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002110, 8), (register, 0x4040, 8)` | Store value to memory address |
| 441 | `0x6a6470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6a6470` | **CAST** | `(unique, 0x10002110, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 443 | `0x6a6474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001187, 8)` | Load value from memory address |
| 444 | `0x6a6474` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 445 | `0x6a6474` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6a6474` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6a6474` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6a6474` | **PTRSUB** | `(unique, 0x10001187, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6a6474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006ab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6a6474` | **PTRSUB** | `(unique, 0x10001197, 8)` | `(unique, 0x100006c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6a6474` | **PTRSUB** | `(unique, 0x10001847, 8)` | `(unique, 0x10001197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6a6474` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6a6478` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 454 | `0x6a647c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 455 | `0x6a6480` | **PIECE** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)` | Concatenate two values into a larger one |
| 456 | `0x6a6480` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 457 | `0x6a6480` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 458 | `0x6a6484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 459 | `0x6a6484` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6a6484` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6a6484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6a6490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002118, 8)` | Direct function call |
| 471 | `0x6a6490` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6a6490` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6a6490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6a6490` | **CAST** | `(unique, 0x10002118, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 483 | `0x6a6494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x6a6494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6a6498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 486 | `0x6a649c` | **CBRANCH** | `` | `(ram, 0x6a6644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6a64a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011a7, 8)` | Load value from memory address |
| 488 | `0x6a64a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 489 | `0x6a64a0` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a64a0` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6a64a0` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6a64a0` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6a64a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6a64a0` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(unique, 0x100006f3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6a64a0` | **PTRSUB** | `(unique, 0x10001857, 8)` | `(unique, 0x100011b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6a64a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001857, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6a64a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6a64a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6a64ac` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 500 | `0x6a64b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 501 | `0x6a64b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 502 | `0x6a64bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 503 | `0x6a64c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 504 | `0x6a64c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6a64c0` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6a64c0` | **PTRSUB** | `(unique, 0x100011c7, 8)` | `(unique, 0x10000703, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6a64c0` | **PTRSUB** | `(unique, 0x10001867, 8)` | `(unique, 0x100011c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6a64c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001867, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6a64c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 510 | `0x6a64c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 511 | `0x6a64c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6a64c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6a64c4` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6a64c4` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6a64c4` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6a64c4` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6a64c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000713, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6a64c4` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x1000072b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6a64c4` | **PTRSUB** | `(unique, 0x10001877, 8)` | `(unique, 0x100011e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6a64c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001877, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6a64c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6a64c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001f80, 4), (unique, 0x10001f84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6a64c8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 524 | `0x6a64c8` | **COPY** | `(unique, 0x10001f80, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 525 | `0x6a64c8` | **COPY** | `(unique, 0x10001f84, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 526 | `0x6a64cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 527 | `0x6a64cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6a64cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6a64cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6a64d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 539 | `0x6a64d4` | **CBRANCH** | `` | `(ram, 0x6a64ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x6a64d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6a64e4` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0...` | Direct function call |
| 542 | `0x6a64e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6a64e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6a64e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6a64ec` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 554 | `0x6a64ec` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 555 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6a64ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6a64ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6a64f0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x6a64f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6a64f4` | **COPY** | `(unique, 0x1000206c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 569 | `0x6a64fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 570 | `0x6a64fc` | **COPY** | `(unique, 0x10002028, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 571 | `0x6a6500` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002028, 4), (unique, 0x1000202c, 4), (unique, 0x10002030...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6a6500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6a6514` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x100020a2, 8), (r...` | Direct function call |
| 574 | `0x6a6514` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6a6514` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6a6514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6a6514` | **CAST** | `(unique, 0x100020a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 586 | `0x6a6520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100020aa, 8)` | Load value from memory address |
| 587 | `0x6a6520` | **CAST** | `(unique, 0x100020aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 588 | `0x6a6524` | **PTRSUB** | `(unique, 0x100020b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6a6524` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100020b2, 8)` | Type cast without changing bit representation |
| 590 | `0x6a6530` | **INT_AND** | `(unique, 0x100003ee, 1)` | `(unique, 0x100003d4, 1), (const, 0x1, 1)` | Bitwise AND |
| 591 | `0x6a6548` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x100020c2, 8), (r...` | Direct function call |
| 592 | `0x6a6548` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x6a6548` | **SUBPIECE** | `(unique, 0x100003d4, 1)` | `(unique, 0x10001e44, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x6a6548` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6a6548` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6a6548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6a6548` | **INT_RIGHT** | `(unique, 0x10001e44, 8)` | `(unique, 0x100020ba, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 606 | `0x6a6548` | **CAST** | `(unique, 0x100020ba, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 607 | `0x6a6548` | **CAST** | `(unique, 0x100020c2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 608 | `0x6a6548` | **CAST** | `(unique, 0x100020ca, 1)` | `(unique, 0x100003ee, 1)` | Type cast without changing bit representation |
| 609 | `0x6a654c` | **PTRSUB** | `(unique, 0x100020cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6a654c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100020cb, 8)` | Type cast without changing bit representation |
| 611 | `0x6a6554` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 612 | `0x6a6554` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6a6554` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6a6554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6a6558` | **CBRANCH** | `` | `(ram, 0x6a6608, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 624 | `0x6a655c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6a6560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6a656c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Integer addition |
| 627 | `0x6a6570` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 628 | `0x6a6570` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6a6570` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6a6570` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6a6570` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6a6570` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6a6570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6a6570` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6a6570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6a657c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 637 | `0x6a6580` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 638 | `0x6a6580` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 639 | `0x6a6580` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 640 | `0x6a6584` | **CBRANCH** | `` | `(ram, 0x6a65b0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 641 | `0x6a6584` | **COPY** | `(unique, 0x10002058, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 642 | `0x6a6588` | **LOAD** | `(unique, 0x100020d3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x6a6588` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6a6588` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6a6588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011f7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6a6588` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100020d3, 8)` | Type cast without changing bit representation |
| 647 | `0x6a6598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 648 | `0x6a6598` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10002058, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6a6598` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6a6598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6a65a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 660 | `0x6a65a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6a65a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6a65a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x4, 1)` | Bitwise OR |
| 663 | `0x6a65b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10002058, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6a65b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6a65b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6a65b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6a65b4` | **PTRSUB** | `(unique, 0x100020db, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6a65b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100020db, 8)` | Type cast without changing bit representation |
| 678 | `0x6a65bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x6a65c0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 680 | `0x6a65c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6a65c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6a65c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6a65c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 692 | `0x6a65c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6a65c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6a65c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6a65cc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 704 | `0x6a65cc` | **CBRANCH** | `` | `(ram, 0x6a65f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 705 | `0x6a65d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 706 | `0x6a65d0` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6a65d0` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6a65d0` | **PTRSUB** | `(unique, 0x1000188f, 8)` | `(unique, 0x10001207, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6a65d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000188f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6a65d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 711 | `0x6a65d4` | **CBRANCH** | `` | `(ram, 0x6a65f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 712 | `0x6a65d4` | **INT_RIGHT** | `(unique, 0x100003d7, 1)` | `(unique, 0x100020e3, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 713 | `0x6a65d4` | **INT_AND** | `(unique, 0x100003d8, 1)` | `(unique, 0x100003d7, 1), (const, 0x1, 1)` | Bitwise AND |
| 714 | `0x6a65d4` | **CAST** | `(unique, 0x100020e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 715 | `0x6a65d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 716 | `0x6a65d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6a65dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 718 | `0x6a65e0` | **CBRANCH** | `` | `(ram, 0x6a65f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x6a65e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x6a65e8` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6a65e8` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x100007bb, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6a65e8` | **PTRSUB** | `(unique, 0x1000189f, 8)` | `(unique, 0x10001217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x6a65e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000189f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6a65f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 725 | `0x6a65f4` | **CBRANCH** | `` | `(ram, 0x6a65fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 726 | `0x6a65f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100020e4, 8)` | Store value to memory address |
| 727 | `0x6a65f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6a65f8` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6a65f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6a65f8` | **CAST** | `(unique, 0x100020e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 731 | `0x6a65fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x6a65fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6a65fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6a6604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8), (const, 0x1, 1)` | Store value to memory address |
| 735 | `0x6a6604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6a6604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x6a6604` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6a6608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100020ec, 8)` | Load value from memory address |
| 739 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6a6608` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6a6608` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6a6608` | **CAST** | `(unique, 0x100020ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 751 | `0x6a660c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 752 | `0x6a6610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 753 | `0x6a6610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6a6610` | **CAST** | `(unique, 0x100020f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 755 | `0x6a6614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 756 | `0x6a6614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6a6618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 758 | `0x6a6618` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x6a6618` | **PTRSUB** | `(unique, 0x1000122f, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6a6618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000122f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6a661c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 762 | `0x6a6620` | **CBRANCH** | `` | `(ram, 0x6a6638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 763 | `0x6a6620` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x6a6624` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 765 | `0x6a6624` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 766 | `0x6a6624` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 767 | `0x6a6624` | **CBRANCH** | `` | `(ram, 0x6a669c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 768 | `0x6a6628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123f, 8), (const, 0x0, 4)` | Store value to memory address |
| 769 | `0x6a6628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6a6628` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6a6628` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6a6628` | **PTRSUB** | `(unique, 0x1000123f, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6a6628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6a662c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e64, 8), (const, 0x0, 4)` | Store value to memory address |
| 775 | `0x6a662c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e54, 8)` | `(unique, 0x10001e4c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e5c, 8)` | `(unique, 0x10001e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e64, 8)` | `(unique, 0x10001e5c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e74, 8)` | `(unique, 0x10001e6c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e7c, 8)` | `(unique, 0x10001e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6a662c` | **PTRSUB** | `(unique, 0x10001e84, 8)` | `(unique, 0x10001e7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6a662c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e84, 8), (const, 0x0, 4)` | Store value to memory address |
| 785 | `0x6a6634` | **BRANCH** | `` | `(ram, 0x6a6734, 1)` | Unconditional jump to target address |
| 786 | `0x6a6638` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 787 | `0x6a6638` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 788 | `0x6a6638` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 789 | `0x6a6638` | **CBRANCH** | `` | `(ram, 0x6a6710, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 790 | `0x6a6644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 791 | `0x6a6644` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x6a6644` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(unique, 0x10000833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6a6644` | **PTRSUB** | `(unique, 0x100018c7, 8)` | `(unique, 0x1000125f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x6a6644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x6a6648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000126f, 8)` | Load value from memory address |
| 796 | `0x6a6648` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 797 | `0x6a6648` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x6a6648` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6a6648` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x6a6648` | **PTRSUB** | `(unique, 0x1000126f, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x6a6648` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000843, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x6a6648` | **PTRSUB** | `(unique, 0x1000127f, 8)` | `(unique, 0x1000085b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6a6648` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(unique, 0x1000127f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x6a6648` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6a664c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 806 | `0x6a664c` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6a664c` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x1000086b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6a664c` | **PTRSUB** | `(unique, 0x100018e7, 8)` | `(unique, 0x1000128f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x6a664c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6a6650` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 811 | `0x6a6650` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 812 | `0x6a6650` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6a6650` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6a6654` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 815 | `0x6a6654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6a6658` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 817 | `0x6a665c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 818 | `0x6a665c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 819 | `0x6a6660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 820 | `0x6a6660` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 821 | `0x6a6664` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 822 | `0x6a6668` | **CBRANCH** | `` | `(ram, 0x6a6760, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 823 | `0x6a666c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 824 | `0x6a666c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6a666c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6a666c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6a6674` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 836 | `0x6a6674` | **CBRANCH** | `` | `(ram, 0x6a6688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 837 | `0x6a6678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6a6684` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0...` | Direct function call |
| 839 | `0x6a6684` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6a6684` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6a6684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6a6688` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 851 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x6a6688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6a6688` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6a668c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 863 | `0x6a6690` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 864 | `0x6a6690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6a669c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 866 | `0x6a669c` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x6a669c` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x100008a3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6a669c` | **PTRSUB** | `(unique, 0x100018f7, 8)` | `(unique, 0x1000129f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6a669c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6a66a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001e8c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001e94, 8)` | `(unique, 0x10001e8c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001e9c, 8)` | `(unique, 0x10001e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001ea4, 8)` | `(unique, 0x10001e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001eac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001eb4, 8)` | `(unique, 0x10001eac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001ebc, 8)` | `(unique, 0x10001eb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6a66a8` | **PTRSUB** | `(unique, 0x10001ec4, 8)` | `(unique, 0x10001ebc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x6a66a8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 880 | `0x6a66a8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ea4, 8)` | Load value from memory address |
| 881 | `0x6a66a8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ec4, 8)` | Load value from memory address |
| 882 | `0x6a66b0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 883 | `0x6a66b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x4040, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x48f00, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6a66b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6a66b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6a66b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 895 | `0x6a66b8` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x6a66b8` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(unique, 0x100008cb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x6a66b8` | **PTRSUB** | `(unique, 0x1000190f, 8)` | `(unique, 0x100012b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x6a66b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000190f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6a66bc` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x6a66bc` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 901 | `0x6a66c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c7, 8)` | Load value from memory address |
| 902 | `0x6a66c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 903 | `0x6a66c8` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6a66c8` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6a66c8` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6a66c8` | **PTRSUB** | `(unique, 0x100012c7, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x6a66c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x6a66c8` | **PTRSUB** | `(unique, 0x100012d7, 8)` | `(unique, 0x100008f3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x6a66c8` | **PTRSUB** | `(unique, 0x1000191f, 8)` | `(unique, 0x100012d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x6a66c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000191f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x6a66cc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| 912 | `0x6a66d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 913 | `0x6a66d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 914 | `0x6a66d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 915 | `0x6a66d4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 916 | `0x6a66d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 917 | `0x6a66d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 918 | `0x6a66dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| 919 | `0x6a66dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 920 | `0x6a66e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 921 | `0x6a66e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 922 | `0x6a66e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e7, 8), (register, 0x5040, 4)` | Store value to memory address |
| 923 | `0x6a66e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 924 | `0x6a66e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6a66e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6a66e4` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x6a66e4` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x6a66e4` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6a66e4` | **PTRSUB** | `(unique, 0x100012e7, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x6a66e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000903, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x6a66e4` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(unique, 0x1000091b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6a66e4` | **PTRSUB** | `(unique, 0x1000192f, 8)` | `(unique, 0x100012f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x6a66e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000192f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6a66e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 935 | `0x6a66e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6a66f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001307, 8)` | Load value from memory address |
| 937 | `0x6a66f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 938 | `0x6a66f0` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x6a66f0` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6a66f0` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x6a66f0` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x1000093b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x6a66f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000092b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x6a66f0` | **PTRSUB** | `(unique, 0x10001317, 8)` | `(unique, 0x10000943, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x6a66f0` | **PTRSUB** | `(unique, 0x1000193f, 8)` | `(unique, 0x10001317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x6a66f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000193f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x6a66f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 947 | `0x6a66f4` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x6a66f4` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(unique, 0x10000953, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6a66f4` | **PTRSUB** | `(unique, 0x1000194f, 8)` | `(unique, 0x10001327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x6a66f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000194f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6a66f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 952 | `0x6a66f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 953 | `0x6a66fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 954 | `0x6a66fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 955 | `0x6a6700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 956 | `0x6a6700` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 957 | `0x6a6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001337, 8), (register, 0x5040, 4)` | Store value to memory address |
| 958 | `0x6a6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 959 | `0x6a6704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6a6704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6a6704` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x6a6704` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6a6704` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x6a6704` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x6a6704` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000963, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x6a6704` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x1000097b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6a6704` | **PTRSUB** | `(unique, 0x1000195f, 8)` | `(unique, 0x10001347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x6a6704` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000195f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x6a6708` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 970 | `0x6a6708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6a670c` | **BRANCH** | `` | `(ram, 0x6a6734, 1)` | Unconditional jump to target address |
| 972 | `0x6a6710` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 973 | `0x6a6710` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x6a6710` | **PTRSUB** | `(unique, 0x10001357, 8)` | `(unique, 0x1000098b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x6a6710` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(unique, 0x10001357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x6a6710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000196f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6a6714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001367, 8)` | Load value from memory address |
| 978 | `0x6a6714` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 979 | `0x6a6714` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6a6714` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x6a6714` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x6a6714` | **PTRSUB** | `(unique, 0x10001367, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x6a6714` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000099b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x6a6714` | **PTRSUB** | `(unique, 0x10001377, 8)` | `(unique, 0x100009b3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x6a6714` | **PTRSUB** | `(unique, 0x1000197f, 8)` | `(unique, 0x10001377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6a6714` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000197f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x6a6720` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 988 | `0x6a6724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 989 | `0x6a6728` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 990 | `0x6a672c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 991 | `0x6a672c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6a672c` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x6a672c` | **PTRSUB** | `(unique, 0x10001387, 8)` | `(unique, 0x100009c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x6a672c` | **PTRSUB** | `(unique, 0x1000198f, 8)` | `(unique, 0x10001387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x6a672c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000198f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x6a6730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001397, 8), (register, 0x5000, 4)` | Store value to memory address |
| 997 | `0x6a6730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 998 | `0x6a6730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6a6730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6a6730` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6a6730` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x6a6730` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x6a6730` | **PTRSUB** | `(unique, 0x10001397, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x6a6730` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009d3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x6a6730` | **PTRSUB** | `(unique, 0x100013a7, 8)` | `(unique, 0x100009eb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x6a6730` | **PTRSUB** | `(unique, 0x1000199f, 8)` | `(unique, 0x100013a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6a6730` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000199f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x6a6734` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 1009 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6a6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6a6734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x6a6734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6a6734` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x6a6734` | **PTRSUB** | `(unique, 0x100013b7, 8)` | `(unique, 0x100009fb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6a6734` | **PTRSUB** | `(unique, 0x100019af, 8)` | `(unique, 0x100013b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x6a6734` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100019af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x6a6738` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 1026 | `0x6a6738` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6a6738` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6a6738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6a6740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1038 | `0x6a6740` | **CBRANCH** | `` | `(ram, 0x6a6754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x6a6744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x6a6750` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x79, 4), (const, 0...` | Direct function call |
| 1041 | `0x6a6750` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6a6750` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6a6750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x6a6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x6a6754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x6a6758` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x159, 2)` | Direct copy/assignment of a value |
| 1064 | `0x6a675c` | **BRANCH** | `` | `(ram, 0x6a6d40, 1)` | Unconditional jump to target address |
| 1065 | `0x6a6760` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1066 | `0x6a6760` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x6a6764` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a13, 8)` | Load value from memory address |
| 1068 | `0x6a6764` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1069 | `0x6a6764` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x6a6764` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x6a676c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x6a676c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x6a6774` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100013c7, 8)` | Load value from memory address |
| 1074 | `0x6a6774` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x6a6774` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x6a6774` | **PTRSUB** | `(unique, 0x100013c7, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x6a6774` | **PTRSUB** | `(unique, 0x100013cf, 8)` | `(unique, 0x10000a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x6a6774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x6a677c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1080 | `0x6a6780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 1081 | `0x6a6780` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1082 | `0x6a6784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 1083 | `0x6a6784` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1084 | `0x6a6788` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 1085 | `0x6a678c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3f7d70a4, 4)` | Floating-point multiplication |
| 1086 | `0x6a6794` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 1087 | `0x6a6794` | **CBRANCH** | `` | `(ram, 0x6a680c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x6a6798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1089 | `0x6a679c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 1090 | `0x6a679c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1091 | `0x6a67ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 1092 | `0x6a67ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1093 | `0x6a67b4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1094 | `0x6a67b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x6a67b4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1096 | `0x6a67b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x6a67b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1098 | `0x6a67b8` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1099 | `0x6a67bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000218c, 8)` | Direct function call |
| 1100 | `0x6a67bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6a67bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6a67bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6a67bc` | **CAST** | `(unique, 0x1000218c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1112 | `0x6a67c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1113 | `0x6a67c4` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x6a67c4` | **PTRSUB** | `(unique, 0x100013df, 8)` | `(unique, 0x10000a43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x6a67c4` | **PTRSUB** | `(unique, 0x100019c7, 8)` | `(unique, 0x100013df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x6a67c4` | **PTRSUB** | `(unique, 0x10001d07, 8)` | `(unique, 0x100019c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6a67c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x6a67cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 1119 | `0x6a67d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1120 | `0x6a67d4` | **CBRANCH** | `` | `(ram, 0x6a68ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x6a67dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ef, 8)` | Load value from memory address |
| 1122 | `0x6a67dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1123 | `0x6a67dc` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x6a67dc` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x6a67dc` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x6a67dc` | **PTRSUB** | `(unique, 0x100013ef, 8)` | `(unique, 0x10000a63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x6a67dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a53, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x6a67dc` | **PTRSUB** | `(unique, 0x100013ff, 8)` | `(unique, 0x10000a6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x6a67dc` | **PTRSUB** | `(unique, 0x100019d7, 8)` | `(unique, 0x100013ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x6a67dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100019d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x6a67e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 1132 | `0x6a67ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1133 | `0x6a67f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x6a67f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001f78, 4), (unique, 0x10001f7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x6a67f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1136 | `0x6a67f0` | **COPY** | `(unique, 0x10001f78, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1137 | `0x6a67f0` | **COPY** | `(unique, 0x10001f7c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1138 | `0x6a67f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 1139 | `0x6a67f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 1140 | `0x6a67fc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 1141 | `0x6a6800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1142 | `0x6a6800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x6a6800` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x6a6800` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(unique, 0x10000a7b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x6a6800` | **PTRSUB** | `(unique, 0x100019e7, 8)` | `(unique, 0x1000140f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x6a6800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x6a6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000141f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1148 | `0x6a6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1149 | `0x6a6804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x6a6804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x6a6804` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x6a6804` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x6a6804` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x6a6804` | **PTRSUB** | `(unique, 0x1000141f, 8)` | `(unique, 0x10000a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x6a6804` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a8b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x6a6804` | **PTRSUB** | `(unique, 0x1000142f, 8)` | `(unique, 0x10000aa3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x6a6804` | **PTRSUB** | `(unique, 0x100019f7, 8)` | `(unique, 0x1000142f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x6a6804` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100019f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x6a6808` | **BRANCH** | `` | `(ram, 0x6a68b0, 1)` | Unconditional jump to target address |
| 1160 | `0x6a6808` | **COPY** | `(unique, 0x10002068, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1161 | `0x6a680c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1162 | `0x6a6810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1163 | `0x6a6810` | **CBRANCH** | `` | `(ram, 0x6a6840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x6a6814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1165 | `0x6a6818` | **CBRANCH** | `` | `(ram, 0x6a64a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x6a681c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1167 | `0x6a681c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1168 | `0x6a681c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x6a681c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x6a6820` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1171 | `0x6a6820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x6a682c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1173 | `0x6a6830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 1174 | `0x6a6830` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1175 | `0x6a6834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 1176 | `0x6a6834` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1177 | `0x6a683c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 1178 | `0x6a683c` | **CBRANCH** | `` | `(ram, 0x6a64a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x6a6840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1180 | `0x6a6840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x6a6844` | **LOAD** | `(unique, 0x10001ecc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1182 | `0x6a6844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x6a6844` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001ecc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1184 | `0x6a6848` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1185 | `0x6a6848` | **CBRANCH** | `` | `(ram, 0x6a64a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x6a6848` | **INT_RIGHT** | `(unique, 0x100003d9, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1187 | `0x6a6848` | **INT_AND** | `(unique, 0x100003da, 1)` | `(unique, 0x100003d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 1188 | `0x6a6850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002120, 8)` | Direct function call |
| 1189 | `0x6a6850` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6a6850` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6a6850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6a6850` | **CAST** | `(unique, 0x10002120, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1201 | `0x6a6854` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1202 | `0x6a6854` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x6a6854` | **PTRSUB** | `(unique, 0x1000143f, 8)` | `(unique, 0x10000adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x6a6854` | **PTRSUB** | `(unique, 0x10001a07, 8)` | `(unique, 0x1000143f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x6a6854` | **PTRSUB** | `(unique, 0x10001d2f, 8)` | `(unique, 0x10001a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x6a6854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d2f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x6a685c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002128, 8)` | Direct function call |
| 1208 | `0x6a685c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6a685c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6a685c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6a685c` | **CAST** | `(unique, 0x10002128, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1220 | `0x6a6860` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1221 | `0x6a6860` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x6a6860` | **PTRSUB** | `(unique, 0x1000144f, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x6a6860` | **PTRSUB** | `(unique, 0x10001a17, 8)` | `(unique, 0x1000144f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6a6860` | **PTRSUB** | `(unique, 0x10001d3f, 8)` | `(unique, 0x10001a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x6a6860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x6a6868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002130, 8)` | Direct function call |
| 1227 | `0x6a6868` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6a6868` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6a6868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6a6868` | **CAST** | `(unique, 0x10002130, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1239 | `0x6a686c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x6a686c` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x6a686c` | **PTRSUB** | `(unique, 0x1000145f, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x6a686c` | **PTRSUB** | `(unique, 0x10001a27, 8)` | `(unique, 0x1000145f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x6a686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a27, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x6a6878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1245 | `0x6a6878` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x6a6878` | **PTRSUB** | `(unique, 0x1000146f, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x6a6878` | **PTRSUB** | `(unique, 0x10001a37, 8)` | `(unique, 0x1000146f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x6a6878` | **PTRSUB** | `(unique, 0x10001d57, 8)` | `(unique, 0x10001a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x6a6878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x6a687c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1251 | `0x6a687c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x6a6880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x6a6884` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1254 | `0x6a6888` | **CBRANCH** | `` | `(ram, 0x6a68d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x6a688c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1256 | `0x6a6890` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1257 | `0x6a6890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x6a6894` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x6a6894` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001fe8, 8), (unique, 0x10001ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x6a6894` | **COPY** | `(unique, 0x10001fe8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1261 | `0x6a6894` | **COPY** | `(unique, 0x10001ff0, 8)` | `(unique, 0x10002158, 8)` | Direct copy/assignment of a value |
| 1262 | `0x6a6894` | **CAST** | `(unique, 0x10002158, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1263 | `0x6a6898` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1264 | `0x6a6898` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x6a6898` | **PTRSUB** | `(unique, 0x1000147f, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6a6898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000147f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x6a689c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1268 | `0x6a68a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1269 | `0x6a68a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1270 | `0x6a68a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1271 | `0x6a68a4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1272 | `0x6a68a8` | **BRANCH** | `` | `(ram, 0x6a6960, 1)` | Unconditional jump to target address |
| 1273 | `0x6a68ac` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 1274 | `0x6a68b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 1275 | `0x6a68b0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x6a68b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6a68b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6a68b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x933, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6a68b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x6a68b0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10002068, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x6a68b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1290 | `0x6a68b8` | **CBRANCH** | `` | `(ram, 0x6a6b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1291 | `0x6a68bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x6a68c8` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0...` | Direct function call |
| 1293 | `0x6a68c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6a68c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6a68c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6a68cc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1305 | `0x6a68cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x6a68d0` | **INT_NOTEQUAL** | `(unique, 0x1000171f, 1)` | `(unique, 0x10001717, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1307 | `0x6a68d0` | **CBRANCH** | `` | `(ram, 0x6a6b44, 1), (unique, 0x1000171f, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001717, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001720, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x3b200, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001724, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001728, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001730, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001734, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001735, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001739, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x1000173d, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001745, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x1000174d, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001751, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001755, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x10001759, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x6a68d0` | **MULTIEQUAL** | `(unique, 0x1000175d, 4)` | `(unique, 0x1000206c, 4), (register, 0x4000, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x6a68d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1324 | `0x6a68dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1325 | `0x6a68dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x6a68e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x6a68e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001fd8, 8), (unique, 0x10001fe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x6a68e4` | **COPY** | `(unique, 0x10001fd8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1329 | `0x6a68e4` | **COPY** | `(unique, 0x10001fe0, 8)` | `(unique, 0x10002138, 8)` | Direct copy/assignment of a value |
| 1330 | `0x6a68e4` | **CAST** | `(unique, 0x10002138, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1331 | `0x6a68ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1332 | `0x6a68ec` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x6a68ec` | **PTRSUB** | `(unique, 0x1000148f, 8)` | `(unique, 0x10000b5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x6a68ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000148f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x6a68f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1336 | `0x6a68f4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1337 | `0x6a68f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 1338 | `0x6a68f8` | **CBRANCH** | `` | `(ram, 0x6a6954, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x6a68fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1340 | `0x6a68fc` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x6a68fc` | **PTRSUB** | `(unique, 0x1000149f, 8)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x6a68fc` | **PTRSUB** | `(unique, 0x10001a57, 8)` | `(unique, 0x1000149f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x6a68fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a57, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x6a6900` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1345 | `0x6a6900` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1346 | `0x6a6904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x6a6908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1348 | `0x6a690c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x6a690c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001fb8, 8), (unique, 0x10001fc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x6a690c` | **COPY** | `(unique, 0x10001fb8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1351 | `0x6a690c` | **COPY** | `(unique, 0x10001fc0, 8)` | `(unique, 0x10002148, 8)` | Direct copy/assignment of a value |
| 1352 | `0x6a690c` | **CAST** | `(unique, 0x10002148, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1353 | `0x6a6910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1354 | `0x6a6910` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x6a6910` | **PTRSUB** | `(unique, 0x100014af, 8)` | `(unique, 0x10000b83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x6a6910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x6a6914` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1358 | `0x6a691c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1359 | `0x6a691c` | **CBRANCH** | `` | `(ram, 0x6a6960, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x6a6920` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1361 | `0x6a6920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x6a6928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1363 | `0x6a6928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1364 | `0x6a692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1365 | `0x6a692c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6a692c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x6a6930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1368 | `0x6a6930` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x6a6930` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x10000ba3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x6a6930` | **PTRSUB** | `(unique, 0x10001a6f, 8)` | `(unique, 0x100014bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x6a6930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a6f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x6a6938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x6a693c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1374 | `0x6a6940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x6a6940` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001f88, 8), (unique, 0x10001f90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x6a6940` | **COPY** | `(unique, 0x10001f88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1377 | `0x6a6940` | **COPY** | `(unique, 0x10001f90, 8)` | `(unique, 0x10002150, 8)` | Direct copy/assignment of a value |
| 1378 | `0x6a6940` | **CAST** | `(unique, 0x10002150, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1379 | `0x6a6944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1380 | `0x6a6944` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x6a6944` | **PTRSUB** | `(unique, 0x100014cf, 8)` | `(unique, 0x10000bbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x6a6944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x6a6948` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1384 | `0x6a694c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1385 | `0x6a694c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1386 | `0x6a6950` | **BRANCH** | `` | `(ram, 0x6a6960, 1)` | Unconditional jump to target address |
| 1387 | `0x6a6958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002140, 8)` | Direct function call |
| 1388 | `0x6a6958` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6a6958` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6a6958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6a6958` | **CAST** | `(unique, 0x10002140, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1400 | `0x6a695c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1401 | `0x6a695c` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x6a695c` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(unique, 0x10000bcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x6a695c` | **PTRSUB** | `(unique, 0x10001a87, 8)` | `(unique, 0x100014df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x6a695c` | **PTRSUB** | `(unique, 0x10001d77, 8)` | `(unique, 0x10001a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x6a695c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d77, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x6a6960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1407 | `0x6a6960` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x6a6960` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x6a6960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x6a6960` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x6a6960` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x6a6960` | **PTRSUB** | `(unique, 0x100014ef, 8)` | `(unique, 0x10000bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x6a6960` | **PTRSUB** | `(unique, 0x10001a97, 8)` | `(unique, 0x100014ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x6a6960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a97, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x6a6964` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ff, 8)` | Load value from memory address |
| 1425 | `0x6a6964` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1426 | `0x6a6964` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x6a6964` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x6a6964` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x6a6964` | **PTRSUB** | `(unique, 0x100014ff, 8)` | `(unique, 0x10000bfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x6a6964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000beb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x6a6964` | **PTRSUB** | `(unique, 0x1000150f, 8)` | `(unique, 0x10000c03, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x6a6964` | **PTRSUB** | `(unique, 0x10001aa7, 8)` | `(unique, 0x1000150f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x6a6964` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001aa7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x6a6968` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1435 | `0x6a6968` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x6a6968` | **PTRSUB** | `(unique, 0x1000151f, 8)` | `(unique, 0x10000c13, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x6a6968` | **PTRSUB** | `(unique, 0x10001ab7, 8)` | `(unique, 0x1000151f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x6a6968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ab7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x6a696c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x6a6970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1441 | `0x6a6974` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1442 | `0x6a6978` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x6a6978` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001fc8, 8), (unique, 0x10001fd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x6a6978` | **COPY** | `(unique, 0x10001fc8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1445 | `0x6a6978` | **COPY** | `(unique, 0x10001fd0, 8)` | `(unique, 0x10002160, 8)` | Direct copy/assignment of a value |
| 1446 | `0x6a6978` | **CAST** | `(unique, 0x10002160, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1447 | `0x6a697c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1448 | `0x6a697c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1449 | `0x6a6980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1450 | `0x6a6980` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x6a6980` | **PTRSUB** | `(unique, 0x1000152f, 8)` | `(unique, 0x10000c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x6a6980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000152f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x6a6984` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1454 | `0x6a6984` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1455 | `0x6a6988` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1456 | `0x6a698c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1457 | `0x6a6990` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1458 | `0x6a6994` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1459 | `0x6a6998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1460 | `0x6a6998` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x6a6998` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x6a6998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x6a699c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1472 | `0x6a699c` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x6a699c` | **PTRSUB** | `(unique, 0x1000153f, 8)` | `(unique, 0x10000c3b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x6a699c` | **PTRSUB** | `(unique, 0x10001acf, 8)` | `(unique, 0x1000153f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x6a699c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001acf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x6a69a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1477 | `0x6a69b0` | **INT2FLOAT** | `(unique, 0x10000450, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1478 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001ed0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001ed8, 8)` | `(unique, 0x10001ed0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001ee0, 8)` | `(unique, 0x10001ed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001ee8, 8)` | `(unique, 0x10001ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001ef0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001ef8, 8)` | `(unique, 0x10001ef0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001f00, 8)` | `(unique, 0x10001ef8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x6a69b4` | **PTRSUB** | `(unique, 0x10001f08, 8)` | `(unique, 0x10001f00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x6a69b4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1487 | `0x6a69b4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ee8, 8)` | Load value from memory address |
| 1488 | `0x6a69b4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f08, 8)` | Load value from memory address |
| 1489 | `0x6a69bc` | **FLOAT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x1000044c, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 1490 | `0x6a69bc` | **FLOAT_MULT** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000450, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 1491 | `0x6a69c4` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(unique, 0x10000448, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1492 | `0x6a69c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x6a69d4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002168, 8)` | Direct function call |
| 1494 | `0x6a69d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x6a69d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x6a69d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x6a69d4` | **CAST** | `(unique, 0x10002168, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1506 | `0x6a69e0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1507 | `0x6a69e0` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1508 | `0x6a69ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000444, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1509 | `0x6a69f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1510 | `0x6a69f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1511 | `0x6a69f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 1512 | `0x6a69f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000444, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1513 | `0x6a6a04` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1514 | `0x6a6a04` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1515 | `0x6a6a04` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1516 | `0x6a6a08` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 1517 | `0x6a6a0c` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(const, 0x1, 4), (unique, 0x10002170, 4)` | Signed integer less-than (<) |
| 1518 | `0x6a6a0c` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1519 | `0x6a6a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5d00, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x6a6a0c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10001f70, 4), (unique, 0x10001f74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x6a6a0c` | **COPY** | `(unique, 0x10001f70, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 1522 | `0x6a6a0c` | **COPY** | `(unique, 0x10001f74, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1523 | `0x6a6a0c` | **CAST** | `(unique, 0x10002170, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1524 | `0x6a6a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1525 | `0x6a6a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x6a6a10` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x6a6a10` | **PTRSUB** | `(unique, 0x10001557, 8)` | `(unique, 0x10000c6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x6a6a10` | **PTRSUB** | `(unique, 0x10001adf, 8)` | `(unique, 0x10001557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x6a6a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001adf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x6a6a18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x39c00, 4), (register, 0x4000, 4)` | Integer addition |
| 1531 | `0x6a6a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f28, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1532 | `0x6a6a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f18, 8)` | `(unique, 0x10001f10, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f20, 8)` | `(unique, 0x10001f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f28, 8)` | `(unique, 0x10001f20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f30, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f38, 8)` | `(unique, 0x10001f30, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f40, 8)` | `(unique, 0x10001f38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x6a6a1c` | **PTRSUB** | `(unique, 0x10001f48, 8)` | `(unique, 0x10001f40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x6a6a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f48, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1542 | `0x6a6a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1543 | `0x6a6a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x6a6a24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1545 | `0x6a6a24` | **CBRANCH** | `` | `(ram, 0x6a6ad4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x6a6a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322cf0, 8), (unique, 0x10002174, 8)` | Direct function call |
| 1547 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x6a6a2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x6a6a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x6a6a2c` | **CAST** | `(unique, 0x10002174, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1559 | `0x6a6a34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1560 | `0x6a6a34` | **CBRANCH** | `` | `(ram, 0x6a6ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1561 | `0x6a6a38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1562 | `0x6a6a38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x6a6a38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x6a6a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x6a6a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1574 | `0x6a6a3c` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x6a6a3c` | **PTRSUB** | `(unique, 0x1000156f, 8)` | `(unique, 0x10000c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x6a6a3c` | **PTRSUB** | `(unique, 0x10001aef, 8)` | `(unique, 0x1000156f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x6a6a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001aef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x6a6a48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000157f, 8)` | Load value from memory address |
| 1579 | `0x6a6a48` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x6a6a48` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x6a6a48` | **PTRSUB** | `(unique, 0x1000157f, 8)` | `(unique, 0x10000cbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x6a6a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x6a6a4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc3, 8)` | Load value from memory address |
| 1584 | `0x6a6a4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1585 | `0x6a6a4c` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x6a6a4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x6a6a50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1588 | `0x6a6a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x6a6a54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1590 | `0x6a6a58` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1591 | `0x6a6a5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1592 | `0x6a6a60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1593 | `0x6a6a60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1594 | `0x6a6a60` | **CBRANCH** | `` | `(ram, 0x6a6a78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x6a6a64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1596 | `0x6a6a64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1597 | `0x6a6a64` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x6a6a64` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x6a6a64` | **PTRSUB** | `(unique, 0x1000158f, 8)` | `(unique, 0x10000cdb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x6a6a64` | **PTRSUB** | `(unique, 0x1000159f, 8)` | `(unique, 0x10000ceb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x6a6a64` | **PTRSUB** | `(unique, 0x10001aff, 8)` | `(unique, 0x1000158f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x6a6a64` | **PTRSUB** | `(unique, 0x10001b0f, 8)` | `(unique, 0x1000159f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x6a6a64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001aff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x6a6a64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x6a6a68` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1606 | `0x6a6a6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1607 | `0x6a6a70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1608 | `0x6a6a74` | **BRANCH** | `` | `(ram, 0x6a6a88, 1)` | Unconditional jump to target address |
| 1609 | `0x6a6a78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1610 | `0x6a6a78` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1611 | `0x6a6a78` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x6a6a78` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x6a6a78` | **PTRSUB** | `(unique, 0x100015af, 8)` | `(unique, 0x10000cfb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x6a6a78` | **PTRSUB** | `(unique, 0x100015bf, 8)` | `(unique, 0x10000d0b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x6a6a78` | **PTRSUB** | `(unique, 0x10001b1f, 8)` | `(unique, 0x100015af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x6a6a78` | **PTRSUB** | `(unique, 0x10001b2f, 8)` | `(unique, 0x100015bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x6a6a78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x6a6a78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b2f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x6a6a7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1620 | `0x6a6a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1621 | `0x6a6a84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1622 | `0x6a6a88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1623 | `0x6a6a88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1624 | `0x6a6a88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x6a6a88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x6a6a88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x6a6a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x6a6a88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x6a6a8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1630 | `0x6a6a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x6a6a98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1632 | `0x6a6a98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1633 | `0x6a6a9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1634 | `0x6a6a9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1635 | `0x6a6aa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1636 | `0x6a6aa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1637 | `0x6a6aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015cf, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1638 | `0x6a6aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1639 | `0x6a6aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x6a6aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x6a6aa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x6a6aa4` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x6a6aa4` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x6a6aa4` | **PTRSUB** | `(unique, 0x100015cf, 8)` | `(unique, 0x10000d3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x6a6aa4` | **PTRSUB** | `(unique, 0x100015d7, 8)` | `(unique, 0x10000d43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x6a6aa4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100015d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x6a6aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1648 | `0x6a6aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6a6aa8` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x6a6aa8` | **PTRSUB** | `(unique, 0x100015e7, 8)` | `(unique, 0x10000d53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x6a6aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x6a6aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1653 | `0x6a6aac` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x6a6aac` | **PTRSUB** | `(unique, 0x100015f7, 8)` | `(unique, 0x10000d63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x6a6aac` | **PTRSUB** | `(unique, 0x10001b4f, 8)` | `(unique, 0x100015f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x6a6aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b4f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x6a6ab4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1658 | `0x6a6ab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1659 | `0x6a6ab4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x6a6ab4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x6a6ab8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1662 | `0x6a6ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x6a6ac0` | **PTRSUB** | `(unique, 0x10001f50, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x6a6ac0` | **PTRSUB** | `(unique, 0x10001f58, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x6a6ac0` | **PTRSUB** | `(unique, 0x10001f60, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x6a6ac0` | **PIECE** | `(unique, 0x100003df, 8)` | `(unique, 0x100003e3, 4), (unique, 0x100003df, 4)` | Concatenate two values into a larger one |
| 1667 | `0x6a6ac0` | **PIECE** | `(unique, 0x100003db, 12)` | `(unique, 0x100003df, 8), (unique, 0x100003db, 4)` | Concatenate two values into a larger one |
| 1668 | `0x6a6ac0` | **LOAD** | `(unique, 0x100003db, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f50, 8)` | Load value from memory address |
| 1669 | `0x6a6ac0` | **LOAD** | `(unique, 0x100003df, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f58, 8)` | Load value from memory address |
| 1670 | `0x6a6ac0` | **LOAD** | `(unique, 0x100003e3, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f60, 8)` | Load value from memory address |
| 1671 | `0x6a6ac4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1672 | `0x6a6ac8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1673 | `0x6a6acc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1674 | `0x6a6ad0` | **CALL** | `` | `(ram, 0x31c000, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 1675 | `0x6a6ad0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1676 | `0x6a6ad0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1677 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x6a6ad0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x6a6ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x6a6ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1689 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x6a6ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x6a6ad4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x6a6ad4` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x6a6ad4` | **PTRSUB** | `(unique, 0x10001607, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x6a6ad4` | **PTRSUB** | `(unique, 0x10001b5f, 8)` | `(unique, 0x10001607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x6a6ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b5f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x6a6ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1703 | `0x6a6ad8` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x6a6ad8` | **PTRSUB** | `(unique, 0x10001617, 8)` | `(unique, 0x10000da3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x6a6ad8` | **PTRSUB** | `(unique, 0x10001b6f, 8)` | `(unique, 0x10001617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x6a6ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b6f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x6a6adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1708 | `0x6a6ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x6a6ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x6a6ae4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001fa8, 8), (unique, 0x10001fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x6a6ae4` | **COPY** | `(unique, 0x10001fa8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1712 | `0x6a6ae4` | **COPY** | `(unique, 0x10001fb0, 8)` | `(unique, 0x1000217c, 8)` | Direct copy/assignment of a value |
| 1713 | `0x6a6ae4` | **CAST** | `(unique, 0x1000217c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1714 | `0x6a6ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x6a6aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1716 | `0x6a6af0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x6a6af0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001f98, 8), (unique, 0x10001fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x6a6af0` | **COPY** | `(unique, 0x10001f98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1719 | `0x6a6af0` | **COPY** | `(unique, 0x10001fa0, 8)` | `(unique, 0x10002184, 8)` | Direct copy/assignment of a value |
| 1720 | `0x6a6af0` | **CAST** | `(unique, 0x10002184, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1721 | `0x6a6af4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b7f, 8)` | Load value from memory address |
| 1722 | `0x6a6af4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1723 | `0x6a6af4` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x6a6af4` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x6a6af4` | **PTRSUB** | `(unique, 0x10001627, 8)` | `(unique, 0x10000dc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x6a6af4` | **PTRSUB** | `(unique, 0x1000162f, 8)` | `(unique, 0x10000dcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x6a6af4` | **PTRSUB** | `(unique, 0x10001b7f, 8)` | `(unique, 0x10001627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x6a6af4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000162f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x6a6af8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1730 | `0x6a6af8` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x6a6af8` | **PTRSUB** | `(unique, 0x1000163f, 8)` | `(unique, 0x10000ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x6a6af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000163f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x6a6afc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b97, 8)` | Load value from memory address |
| 1734 | `0x6a6afc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1735 | `0x6a6afc` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x6a6afc` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x6a6afc` | **PTRSUB** | `(unique, 0x1000164f, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x6a6afc` | **PTRSUB** | `(unique, 0x10001657, 8)` | `(unique, 0x10000df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x6a6afc` | **PTRSUB** | `(unique, 0x10001b97, 8)` | `(unique, 0x1000164f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x6a6afc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x6a6b00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1742 | `0x6a6b00` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x6a6b00` | **PTRSUB** | `(unique, 0x10001667, 8)` | `(unique, 0x10000e03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x6a6b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001667, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x6a6b04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1746 | `0x6a6b08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1747 | `0x6a6b0c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1748 | `0x6a6b10` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1749 | `0x6a6b10` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1750 | `0x6a6b10` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1751 | `0x6a6b18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 1752 | `0x6a6b18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x6a6b18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x6a6b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x6a6b20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1764 | `0x6a6b20` | **CBRANCH** | `` | `(ram, 0x6a6b34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x6a6b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x6a6b30` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x7a, 4), (const, 0...` | Direct function call |
| 1767 | `0x6a6b30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6a6b30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6a6b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6a6b34` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1779 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x6a6b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x6a6b34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x6a6b38` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 1791 | `0x6a6b3c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1792 | `0x6a6b3c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x3b200, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x6a6b3c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x6a6b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x6a6b3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x6a6b3c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x6a6b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x6a6b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1808 | `0x6a6b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x6a6b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1810 | `0x6a6b4c` | **CBRANCH** | `` | `(ram, 0x6a6b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x6a6b50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 1812 | `0x6a6b54` | **BRANCH** | `` | `(ram, 0x6a6b5c, 1)` | Unconditional jump to target address |
| 1813 | `0x6a6b58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1814 | `0x6a6b5c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x6a6b60` | **CALL** | `` | `(ram, 0x31ed10, 8), (register, 0x4000, 4), (unique, 0x10002194, 8), (...` | Direct function call |
| 1816 | `0x6a6b60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10001728, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001730, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(unique, 0x10001734, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001735, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10001739, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000173d, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10001745, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000174d, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10001751, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x6a6b60` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001755, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x6a6b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001759, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x6a6b60` | **CAST** | `(unique, 0x10002194, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1828 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (unique, 0x10001728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (unique, 0x10001734, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10001735, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x10001739, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x1000173d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10001745, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000174d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10001751, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x6a6b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10001755, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x6a6b64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10001759, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x6a6b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x6a6b80` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x1000219c, 8), (c...` | Direct function call |
| 1841 | `0x6a6b80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x6a6b80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x6a6b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x6a6b80` | **CAST** | `(unique, 0x1000219c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1853 | `0x6a6b8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100021a4, 8)` | Load value from memory address |
| 1854 | `0x6a6b8c` | **CAST** | `(unique, 0x100021a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1855 | `0x6a6b90` | **PTRSUB** | `(unique, 0x100021ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x6a6b90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100021ac, 8)` | Type cast without changing bit representation |
| 1857 | `0x6a6b9c` | **INT_AND** | `(unique, 0x100003f4, 1)` | `(unique, 0x100003e7, 1), (const, 0x1, 1)` | Bitwise AND |
| 1858 | `0x6a6bb0` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x100021bc, 8), (r...` | Direct function call |
| 1859 | `0x6a6bb0` | **SUBPIECE** | `(register, 0x4028, 1)` | `(unique, 0x1000175d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1860 | `0x6a6bb0` | **SUBPIECE** | `(unique, 0x100003e7, 1)` | `(unique, 0x10001f68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1861 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x6a6bb0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x6a6bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x6a6bb0` | **INT_RIGHT** | `(unique, 0x10001f68, 8)` | `(unique, 0x100021b4, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1873 | `0x6a6bb0` | **CAST** | `(unique, 0x100021b4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1874 | `0x6a6bb0` | **CAST** | `(unique, 0x100021bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1875 | `0x6a6bb0` | **CAST** | `(unique, 0x100021c4, 1)` | `(unique, 0x100003f4, 1)` | Type cast without changing bit representation |
| 1876 | `0x6a6bb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1877 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x6a6bb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x6a6bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x6a6bbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000175d, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1889 | `0x6a6bbc` | **CBRANCH** | `` | `(ram, 0x6a6bf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1890 | `0x6a6bd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1891 | `0x6a6bd8` | **BRANCHIND** | `` | `(unique, 0x1000175d, 4)` | Indirect (computed) branch; target from register/memory |
| 1892 | `0x6a6bdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001720, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1893 | `0x6a6be0` | **CBRANCH** | `` | `(ram, 0x6a6c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1894 | `0x6a6be8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1895 | `0x6a6be8` | **CBRANCH** | `` | `(ram, 0x6a6c1c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1896 | `0x6a6bec` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 1897 | `0x6a6bf0` | **BRANCH** | `` | `(ram, 0x6a6c44, 1)` | Unconditional jump to target address |
| 1898 | `0x6a6bf0` | **COPY** | `(unique, 0x10002040, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1899 | `0x6a6bf4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 1900 | `0x6a6bf8` | **BRANCH** | `` | `(ram, 0x6a6c44, 1)` | Unconditional jump to target address |
| 1901 | `0x6a6bf8` | **COPY** | `(unique, 0x10002034, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1902 | `0x6a6bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001720, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1903 | `0x6a6c00` | **CBRANCH** | `` | `(ram, 0x6a6c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1904 | `0x6a6c08` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1905 | `0x6a6c08` | **CBRANCH** | `` | `(ram, 0x6a6c30, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1906 | `0x6a6c0c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 1907 | `0x6a6c10` | **BRANCH** | `` | `(ram, 0x6a6c44, 1)` | Unconditional jump to target address |
| 1908 | `0x6a6c10` | **COPY** | `(unique, 0x1000203c, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1909 | `0x6a6c14` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 1910 | `0x6a6c18` | **BRANCH** | `` | `(ram, 0x6a6c44, 1)` | Unconditional jump to target address |
| 1911 | `0x6a6c18` | **COPY** | `(unique, 0x10002038, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1912 | `0x6a6c20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 1913 | `0x6a6c24` | **INT_LESS** | `(unique, 0x3600, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1914 | `0x6a6c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001720, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1915 | `0x6a6c28` | **BOOL_AND** | `(register, 0x101, 1)` | `(unique, 0x3600, 1), (register, 0x108, 1)` | Boolean AND |
| 1916 | `0x6a6c28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 1917 | `0x6a6c2c` | **BRANCH** | `` | `(ram, 0x6a6c40, 1)` | Unconditional jump to target address |
| 1918 | `0x6a6c34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 1919 | `0x6a6c38` | **INT_LESS** | `(unique, 0x3600, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1920 | `0x6a6c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001720, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1921 | `0x6a6c3c` | **BOOL_AND** | `(register, 0x101, 1)` | `(unique, 0x3600, 1), (register, 0x108, 1)` | Boolean AND |
| 1922 | `0x6a6c3c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 1923 | `0x6a6c40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000465, 1)` | Conditional branch based on boolean condition |
| 1924 | `0x6a6c40` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x6a6c40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x6a6c40` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x6a6c40` | **BOOL_NEGATE** | `(unique, 0x10000465, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 1928 | `0x6a6c40` | **COPY** | `(unique, 0x10002044, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1929 | `0x6a6c40` | **COPY** | `(unique, 0x10002048, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1930 | `0x6a6c44` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10002034, 4), (unique, 0x10002038, 4), (unique, 0x1000203c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x6a6c44` | **PTRSUB** | `(unique, 0x100021c5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x6a6c44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100021c5, 8)` | Type cast without changing bit representation |
| 1933 | `0x6a6c4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1934 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x6a6c4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x6a6c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x6a6c50` | **CBRANCH** | `` | `(ram, 0x6a6c84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x6a6c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001677, 8)` | Load value from memory address |
| 1947 | `0x6a6c54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1948 | `0x6a6c54` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x6a6c54` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x6a6c54` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x6a6c54` | **PTRSUB** | `(unique, 0x10001677, 8)` | `(unique, 0x10000e53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x6a6c54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e43, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x6a6c54` | **PTRSUB** | `(unique, 0x10001687, 8)` | `(unique, 0x10000e5b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x6a6c54` | **PTRSUB** | `(unique, 0x10001baf, 8)` | `(unique, 0x10001687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x6a6c54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001baf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x6a6c58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1957 | `0x6a6c58` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x6a6c58` | **PTRSUB** | `(unique, 0x10001697, 8)` | `(unique, 0x10000e6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x6a6c58` | **PTRSUB** | `(unique, 0x10001bbf, 8)` | `(unique, 0x10001697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x6a6c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bbf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x6a6c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001724, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| 1962 | `0x6a6c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1963 | `0x6a6c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1964 | `0x6a6c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1965 | `0x6a6c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1966 | `0x6a6c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1967 | `0x6a6c6c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1968 | `0x6a6c70` | **CBRANCH** | `` | `(ram, 0x6a6c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1969 | `0x6a6c78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1970 | `0x6a6c7c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1971 | `0x6a6c80` | **BRANCH** | `` | `(ram, 0x6a6ca4, 1)` | Unconditional jump to target address |
| 1972 | `0x6a6c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021cd, 8)` | Load value from memory address |
| 1973 | `0x6a6c84` | **CAST** | `(unique, 0x100021cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1974 | `0x6a6c88` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 1975 | `0x6a6c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1976 | `0x6a6c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x6a6c8c` | **CAST** | `(unique, 0x100021d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1978 | `0x6a6c90` | **BRANCH** | `` | `(ram, 0x6a6d38, 1)` | Unconditional jump to target address |
| 1979 | `0x6a6c9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 1980 | `0x6a6ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 1981 | `0x6a6ca0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1982 | `0x6a6ca4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x6a6ca4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x6a6cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x6a6cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x6a6cbc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 1987 | `0x6a6cc0` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 1988 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6a6cc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x6a6cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6a6cc4` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1997 | `0x6a6cc8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1998 | `0x6a6cc8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1999 | `0x6a6cc8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2000 | `0x6a6ccc` | **CBRANCH** | `` | `(ram, 0x6a6cf4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x6a6ccc` | **COPY** | `(unique, 0x10002054, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 2002 | `0x6a6cd0` | **LOAD** | `(unique, 0x100021dd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2003 | `0x6a6cd0` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x6a6cd0` | **PTRSUB** | `(unique, 0x100016a7, 8)` | `(unique, 0x10000e8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x6a6cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x6a6cd0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100021dd, 8)` | Type cast without changing bit representation |
| 2007 | `0x6a6ce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 2008 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10002054, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x6a6ce0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x6a6ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x6a6ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2020 | `0x6a6ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x6a6ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x6a6cec` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x4, 1)` | Bitwise OR |
| 2023 | `0x6a6cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2024 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10002054, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x6a6cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x6a6cf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x6a6cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x6a6cf8` | **PTRSUB** | `(unique, 0x100021e5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x6a6cf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100021e5, 8)` | Type cast without changing bit representation |
| 2038 | `0x6a6d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x6a6d04` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2040 | `0x6a6d04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x6a6d04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x6a6d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x6a6d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2052 | `0x6a6d08` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x6a6d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ebb, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x6a6d0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2055 | `0x6a6d0c` | **CBRANCH** | `` | `(ram, 0x6a6d14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2056 | `0x6a6d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100021ed, 8)` | Store value to memory address |
| 2057 | `0x6a6d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x6a6d10` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x6a6d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ecb, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x6a6d10` | **CAST** | `(unique, 0x100021ed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2061 | `0x6a6d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021f5, 8)` | Load value from memory address |
| 2062 | `0x6a6d14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x6a6d14` | **CAST** | `(unique, 0x100021f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2064 | `0x6a6d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001720, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2065 | `0x6a6d1c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 2066 | `0x6a6d20` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1000000000, 8)` | Bitwise OR |
| 2067 | `0x6a6d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2068 | `0x6a6d24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001ff8, 8), (unique, 0x10002000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x6a6d24` | **COPY** | `(unique, 0x10001ff8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2070 | `0x6a6d24` | **COPY** | `(unique, 0x10002000, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2071 | `0x6a6d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021fd, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 2072 | `0x6a6d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x6a6d28` | **CAST** | `(unique, 0x100021fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2074 | `0x6a6d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2075 | `0x6a6d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x6a6d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eeb, 8), (const, 0x1, 1)` | Store value to memory address |
| 2077 | `0x6a6d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x6a6d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x6a6d34` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x6a6d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x6a6d38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x6a6d3c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x156, 2)` | Direct copy/assignment of a value |
| 2092 | `0x6a6d40` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x6a6d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x6a6d40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x6a6d54` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 2105 | `0x6a6d54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x6a6d54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x6a6d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x6a6d58` | **PTRSUB** | `(unique, 0x10002205, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x6a6d58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002205, 8)` | Type cast without changing bit representation |
| 2118 | `0x6a6d5c` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 2119 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x6a6d5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x6a6d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x6a6d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x6a6d64` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2132 | `0x6a6d64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x6a6d64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x6a6d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x6a6d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2144 | `0x6a6d68` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x6a6d68` | **PTRSUB** | `(unique, 0x100016c7, 8)` | `(unique, 0x10000f03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x6a6d68` | **PTRSUB** | `(unique, 0x10001bd7, 8)` | `(unique, 0x100016c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x6a6d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bd7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x6a6d6c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2149 | `0x6a6d6c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2150 | `0x6a6d74` | **PTRSUB** | `(unique, 0x1000220d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x6a6d74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000220d, 8)` | Type cast without changing bit representation |
| 2152 | `0x6a6d78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2153 | `0x6a6d78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2154 | `0x6a6d78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x6a6d78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x6a6d7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2157 | `0x6a6d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x6a6d80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2159 | `0x6a6d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 2160 | `0x6a6d84` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2161 | `0x6a6d88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 2162 | `0x6a6d88` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2163 | `0x6a6d8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2164 | `0x6a6d8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2165 | `0x6a6d90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2166 | `0x6a6d90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2167 | `0x6a6d94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2168 | `0x6a6d94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2169 | `0x6a6db0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2170 | `0x6a6db0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000205c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10002060, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x6a6db0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10002064, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x6a6db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x6a6db0` | **COPY** | `(unique, 0x1000205c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2186 | `0x6a6db0` | **COPY** | `(unique, 0x10002060, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2187 | `0x6a6db0` | **COPY** | `(unique, 0x10002064, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2188 | `0x6a6db8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d7, 8)` | Load value from memory address |
| 2189 | `0x6a6db8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2190 | `0x6a6db8` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x6a6db8` | **PTRSUB** | `(unique, 0x10000f43, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x6a6db8` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x6a6db8` | **PTRSUB** | `(unique, 0x100016d7, 8)` | `(unique, 0x10000f43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x6a6db8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f33, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x6a6db8` | **PTRSUB** | `(unique, 0x100016e7, 8)` | `(unique, 0x10000f4b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x6a6db8` | **PTRSUB** | `(unique, 0x10001be7, 8)` | `(unique, 0x100016e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x6a6db8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001be7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x6a6dc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2199 | `0x6a6dc0` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x6a6dc0` | **PTRSUB** | `(unique, 0x100016f7, 8)` | `(unique, 0x10000f5b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x6a6dc0` | **PTRSUB** | `(unique, 0x10001bf7, 8)` | `(unique, 0x100016f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x6a6dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bf7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x6a6dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2204 | `0x6a6dc4` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x6a6dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x6a6dc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10002215, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2207 | `0x6a6dc8` | **CAST** | `(unique, 0x10002215, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 2208 | `0x6a6dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x10002219, 4)` | Floating-point multiplication |
| 2209 | `0x6a6dcc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2210 | `0x6a6dcc` | **CAST** | `(unique, 0x10002219, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 2211 | `0x6a6dd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 2212 | `0x6a6dd0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2213 | `0x6a6dd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2214 | `0x6a6dd4` | **CBRANCH** | `` | `(ram, 0x6a6de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2215 | `0x6a6dd4` | **INT_RIGHT** | `(unique, 0x100003ec, 1)` | `(unique, 0x1000221d, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2216 | `0x6a6dd4` | **INT_AND** | `(unique, 0x100003ed, 1)` | `(unique, 0x100003ec, 1), (const, 0x1, 1)` | Bitwise AND |
| 2217 | `0x6a6dd4` | **CAST** | `(unique, 0x1000221d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2218 | `0x6a6de0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 2219 | `0x6a6de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x6a6df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2221 | `0x6a6df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x6a6df4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2223 | `0x6a6df4` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x6a6df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f83, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x6a6e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 2226 | `0x6a6e04` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| 2227 | `0x6a6e04` | **CBRANCH** | `` | `(ram, 0x6a6e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2228 | `0x6a6e04` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 2229 | `0x6a6e08` | **CALLOTHER** | `(unique, 0x1000221e, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x44c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2230 | `0x6a6e08` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x6a6e08` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x1000221e, 4)` | Type cast without changing bit representation |
| 2232 | `0x6a6e0c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x44c80000, 4)` | Floating-point division |
| 2233 | `0x6a6e10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2234 | `0x6a6e18` | **CALLOTHER** | `(unique, 0x10002222, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2235 | `0x6a6e18` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10002222, 4)` | Type cast without changing bit representation |
| 2236 | `0x6a6e20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2237 | `0x6a6e28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2238 | `0x6a6e30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002226, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2239 | `0x6a6e30` | **CAST** | `(unique, 0x10002226, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 2240 | `0x6a6e34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000222a, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2241 | `0x6a6e34` | **CAST** | `(unique, 0x1000222a, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 2242 | `0x6a6e38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2243 | `0x6a6e3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2244 | `0x6a6e40` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2245 | `0x6a6e44` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2246 | `0x6a6e50` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x1000222e, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 2247 | `0x6a6e50` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2248 | `0x6a6e50` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2249 | `0x6a6e50` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2250 | `0x6a6e50` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 2251 | `0x6a6e50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff35, 1)` | `(stack, 0xffffffffffffff35, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x6a6e50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x6a6e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x6a6e50` | **PTRSUB** | `(unique, 0x1000222e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2267 | `0x6a6e54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2268 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2269 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2270 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2271 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2272 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2273 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2274 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2275 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2276 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2277 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2278 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2279 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2280 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2281 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2282 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2283 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2284 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2285 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2286 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2287 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2288 | `0x6a6e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2289 | `0x6a6e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar18 | (register, 0x4040, 8) | ? | — | 323 | 16365 | 16042 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2052 | 16529 | 14477 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2482 | 16547 | 14065 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3164 | 16556 | 13392 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3231 | 16559 | 13328 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2560 | 16573 | 14013 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2783 | 16606 | 13823 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2900 | 17268 | 14368 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2960 | 16623 | 13663 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 930 | 16670 | 15740 |
| this | (register, 0x4000, 8) | ? | — | 240 | 17364 | 17124 |
| pRVar19 | (register, 0x4040, 8) | ? | — | 1225 | 17128 | 15903 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 325 | 16366 | 16041 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 2962 | 16624 | 13662 |
| uVar21 | (unique, 0x23d00, 4) | ? | — | 2763 | 16324 | 13561 |
| uVar21 | (unique, 0x1000175d, 4) | ? | — | 1773 | 16952 | 15179 |
| uVar21 | (unique, 0x10002068, 4) | ? | — | 16320 | 17321 | 1001 |
| uVar21 | (unique, 0x1000206c, 4) | ? | — | 16952 | 17322 | 370 |
| uVar21 | (register, 0x4000, 4) | ? | — | 1603 | 17359 | 15756 |
| uVar21 | (register, 0x40b0, 4) | ? | — | 1538 | 5450 | 3912 |
| uVar21 | (register, 0x40b0, 4) | ? | — | 16324 | 16952 | 628 |
| uVar21 | (register, 0x40b0, 4) | ? | — | 16320 | 16952 | 632 |
| AVar22 | (unique, 0x22f00, 4) | ? | — | 692 | 17317 | 16625 |
| AVar22 | (unique, 0x10002034, 4) | ? | — | 13865 | 17308 | 3443 |
| AVar22 | (unique, 0x10002038, 4) | ? | — | 13865 | 17309 | 3444 |
| AVar22 | (unique, 0x1000203c, 4) | ? | — | 13865 | 17310 | 3445 |
| AVar22 | (unique, 0x10002040, 4) | ? | — | 13865 | 17311 | 3446 |
| AVar22 | (unique, 0x10002044, 4) | ? | — | 13865 | 17312 | 3447 |
| AVar22 | (unique, 0x10002048, 4) | ? | — | 13865 | 17313 | 3448 |
| AVar22 | (register, 0x4048, 4) | ? | — | 13872 | 17312 | 3440 |
| AVar22 | (register, 0x4048, 4) | ? | — | 13870 | 13872 | 2 |
| AVar22 | (register, 0x4048, 4) | ? | — | 13871 | 13872 | 1 |
| AVar22 | (register, 0x40b0, 4) | ? | — | 1938 | 17316 | 15378 |
| eWeaponUsed | (unique, 0x10001724, 4) | ? | — | 1727 | 16940 | 15213 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13842 | 16940 | 3098 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13840 | 16940 | 3100 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13835 | 16940 | 3105 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13835 | 16940 | 3105 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13835 | 13836 | 1 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13837 | 13839 | 2 |
| eWeaponUsed | (register, 0x40b8, 4) | ? | — | 13837 | 13838 | 1 |
| fVar23 | (unique, 0x176400, 4) | ? | — | 2231 | 2232 | 1 |
| fVar23 | (unique, 0x176400, 4) | ? | — | 1052 | 1053 | 1 |
| fVar23 | (unique, 0x10000444, 4) | ? | — | 2721 | 16165 | 13444 |
| fVar23 | (unique, 0x10002028, 4) | ? | — | 13407 | 17305 | 3898 |
| fVar23 | (unique, 0x1000202c, 4) | ? | — | 13407 | 17306 | 3899 |
| fVar23 | (unique, 0x10002030, 4) | ? | — | 13407 | 17307 | 3900 |
| fVar23 | (register, 0x5000, 4) | ? | — | 275 | 304 | 29 |
| fVar23 | (register, 0x5000, 4) | ? | — | 618 | 13407 | 12789 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1339 | 1361 | 22 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1275 | 1311 | 36 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1452 | 1482 | 30 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1538 | 17344 | 15806 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1655 | 13481 | 11826 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1624 | 13481 | 11857 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2054 | 13481 | 11427 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2497 | 13669 | 11172 |
| fVar23 | (register, 0x5000, 4) | ? | — | 3194 | 3226 | 32 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2568 | 2596 | 28 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2792 | 3098 | 306 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2301 | 2335 | 34 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1825 | 1846 | 21 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1855 | 2022 | 167 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2888 | 13779 | 10891 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2847 | 13779 | 10932 |
| fVar23 | (register, 0x5040, 4) | ? | — | 3098 | 13779 | 10681 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 1269 | 1274 | 5 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 982 | 987 | 5 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1940 | 17277 | 15337 |
| fVar23 | (register, 0x5120, 4) | ? | — | 10625 | 13892 | 3267 |
| fVar23 | (register, 0x5120, 4) | ? | — | 2023 | 13892 | 11869 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 2958 | 3590 | 632 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 1204 | 3596 | 2392 |
| fVar24 | (unique, 0x176400, 4) | ? | — | 2250 | 2251 | 1 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2721 | 2736 | 15 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2890 | 13783 | 10893 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2852 | 13783 | 10931 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3103 | 13783 | 10680 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1906 | 13889 | 11983 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1867 | 13889 | 12022 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2017 | 13889 | 11872 |
| fVar24 | (register, 0x5020, 4) | ? | — | 281 | 299 | 18 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1345 | 1366 | 21 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1273 | 1309 | 36 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1458 | 1477 | 19 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1660 | 13485 | 11825 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1630 | 13485 | 11855 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2060 | 13485 | 11425 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2491 | 3158 | 667 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2307 | 2340 | 33 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1819 | 1851 | 32 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1256 | 1273 | 17 |
| fVar24 | (register, 0x5060, 4) | ? | — | 2820 | 3103 | 283 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 1127 | 9199 | 8072 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 1110 | 9199 | 8089 |
| fVar24 | (register, 0x50a0, 4) | ? | — | 1116 | 9199 | 8083 |
| fVar24 | (register, 0x5140, 4) | ? | — | 2625 | 13678 | 11053 |
| fVar24 | (register, 0x5140, 4) | ? | — | 2557 | 13678 | 11121 |
| fVar24 | (register, 0x5140, 4) | ? | — | 3166 | 13678 | 10512 |
| fVar24 | (register, 0x5140, 4) | ? | — | 3270 | 13678 | 10408 |
| fVar24 | (register, 0x5140, 4) | ? | — | 3159 | 13678 | 10519 |
| fVar25 | (register, 0x5020, 4) | ? | — | 2608 | 2625 | 17 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2892 | 13787 | 10895 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2857 | 13787 | 10930 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3108 | 13787 | 10679 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2825 | 3108 | 283 |
| fVar26 | (register, 0x5040, 4) | ? | — | 287 | 306 | 19 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1271 | 1307 | 36 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1250 | 1271 | 21 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1464 | 1497 | 33 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1831 | 1853 | 22 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1161 | 1181 | 20 |
| fVar26 | (register, 0x5080, 4) | ? | — | 1161 | 17385 | 16224 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 1084 | 1122 | 38 |
| fVar26 | (register, 0x5100, 4) | ? | — | 2620 | 13656 | 11036 |
| fVar26 | (register, 0x5100, 4) | ? | — | 2549 | 13656 | 11107 |
| fVar26 | (register, 0x5100, 4) | ? | — | 2464 | 13656 | 11192 |
| fVar26 | (register, 0x5100, 4) | ? | — | 3276 | 13656 | 10380 |
| fVar26 | (register, 0x5200, 4) | ? | — | 2200 | 2255 | 55 |
| fImpulse | (register, 0x5000, 4) | ? | — | 457 | 1424 | 967 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 1204 | 3608 | 2404 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2574 | 2613 | 39 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 2876 | 2891 | 15 |
| fVar27 | (register, 0x50c0, 4) | ? | — | 1301 | 1310 | 9 |
| local_f8 | (unique, 0x10002060, 4) | ? | — | 16198 | 17319 | 1121 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 16198 | 17386 | 1188 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 16200 | 16200 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 267 | 17388 | 17121 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2226 | 2232 | 6 |
| fVar28 | (register, 0x5020, 4) | ? | — | 2562 | 2605 | 43 |
| fVar28 | (register, 0x5040, 4) | ? | — | 2815 | 3098 | 283 |
| fVar28 | (register, 0x5080, 4) | ? | — | 2870 | 2889 | 19 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1295 | 1308 | 13 |
| fVar28 | (register, 0x50e0, 4) | ? | — | 1150 | 17384 | 16234 |
| fVar28 | (register, 0x5160, 4) | ? | — | 2473 | 2556 | 83 |
| bAddAnims | (register, 0x4010, 1) | ? | — | 715 | 1928 | 1213 |
| local_108 | (unique, 0x10001728, 8) | ? | — | 14014 | 16941 | 2927 |
| local_108 | (register, 0x4040, 8) | ? | — | 14032 | 17238 | 3206 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13984 | 13984 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13984 | 14060 | 76 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13985 | 13986 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13986 | 14060 | 74 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13987 | 14060 | 73 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13987 | 14059 | 72 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13988 | 14059 | 71 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13988 | 14058 | 70 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13989 | 14058 | 69 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14022 | 14058 | 36 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14023 | 14056 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14023 | 14024 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14024 | 14025 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14022 | 14056 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13983 | 13994 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13994 | 13995 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13995 | 14012 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14012 | 14054 | 42 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14013 | 14054 | 41 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14054 | 16941 | 2887 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14025 | 14026 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14026 | 14027 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14027 | 14052 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14028 | 14053 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14029 | 14053 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14030 | 14053 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14030 | 14031 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14031 | 14052 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14051 | 14052 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14010 | 14050 | 40 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14011 | 14050 | 39 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14050 | 16941 | 2891 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13978 | 14051 | 73 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14033 | 14051 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14033 | 14048 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14034 | 14048 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14048 | 14049 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14007 | 14008 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13996 | 13997 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13997 | 13998 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13998 | 14043 | 45 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14008 | 14041 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14009 | 16941 | 2932 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 13999 | 14043 | 44 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14000 | 14043 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14000 | 14001 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14001 | 14042 | 41 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14002 | 14042 | 40 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14003 | 14004 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14004 | 14042 | 38 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14005 | 14042 | 37 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14005 | 14040 | 35 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14006 | 14040 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14040 | 14041 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14041 | 16941 | 2900 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14014 | 14045 | 31 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14015 | 14045 | 30 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14015 | 14016 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14016 | 14017 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14017 | 14018 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14018 | 14046 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14019 | 14047 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14020 | 14047 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14021 | 14047 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14021 | 14046 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14046 | 14049 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14035 | 14049 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14035 | 14036 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14036 | 14037 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14037 | 14038 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14038 | 14039 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 14039 | 14039 | 0 |
| local_c8 | (unique, 0x10001735, 4) | ? | — | 14402 | 16944 | 2542 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14372 | 14372 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14372 | 14448 | 76 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14373 | 14374 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14374 | 14448 | 74 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14375 | 14448 | 73 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14375 | 14447 | 72 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14376 | 14447 | 71 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14376 | 14446 | 70 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14377 | 14446 | 69 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14410 | 14446 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14411 | 14444 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14411 | 14412 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14412 | 14413 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14410 | 14444 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14378 | 14379 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14379 | 14445 | 66 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14380 | 14381 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14381 | 14445 | 64 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14382 | 14445 | 63 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14382 | 14383 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14383 | 14400 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14400 | 14442 | 42 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14401 | 14442 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14442 | 16944 | 2502 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14413 | 14414 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14414 | 14415 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14415 | 14440 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 706 | 14441 | 13735 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14417 | 14441 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14418 | 14441 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14418 | 14419 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14419 | 14440 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14420 | 14440 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14398 | 14439 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14399 | 14439 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14439 | 16944 | 2505 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14420 | 14438 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14421 | 14438 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14421 | 14436 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14422 | 14436 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14436 | 14437 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14395 | 14396 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14384 | 14385 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14385 | 14386 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14386 | 14431 | 45 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14396 | 14429 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14397 | 16944 | 2547 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14387 | 14431 | 44 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14388 | 14431 | 43 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14388 | 14389 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14389 | 14430 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14390 | 14430 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14391 | 14392 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14392 | 14430 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14393 | 14430 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14393 | 14428 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14394 | 14428 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14428 | 14429 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14429 | 16944 | 2515 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14402 | 14433 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14403 | 14433 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14403 | 14404 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14404 | 14405 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14405 | 14406 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14406 | 14434 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1917 | 14435 | 12518 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14408 | 14435 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14409 | 14435 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14409 | 14434 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14434 | 14437 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14423 | 14437 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14423 | 14424 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14424 | 14425 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14425 | 14426 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14426 | 14427 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 14427 | 14427 | 0 |
| local_c0 | (unique, 0x1000173d, 8) | ? | — | 14560 | 16946 | 2386 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14530 | 14530 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14530 | 14606 | 76 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14531 | 14532 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14532 | 14606 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14533 | 14606 | 73 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14533 | 14605 | 72 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14534 | 14605 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14534 | 14604 | 70 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14535 | 14604 | 69 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14568 | 14604 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14569 | 14602 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14569 | 14570 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14570 | 14571 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14568 | 14602 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14536 | 14537 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14537 | 14603 | 66 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14538 | 14539 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14539 | 14603 | 64 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14540 | 14603 | 63 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14540 | 14541 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14541 | 14558 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14558 | 14600 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14559 | 14600 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14600 | 16946 | 2346 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14571 | 14572 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14572 | 14573 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14573 | 14598 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14575 | 17218 | 2643 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14575 | 14599 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14576 | 14599 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14576 | 14577 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14577 | 14598 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14578 | 14598 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14556 | 14597 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14557 | 14597 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14597 | 16946 | 2349 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14578 | 14596 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14579 | 14596 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14579 | 14594 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14580 | 14594 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14594 | 14595 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14553 | 14554 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14542 | 14543 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14543 | 14544 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14544 | 14589 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14554 | 14587 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14555 | 16946 | 2391 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14545 | 14589 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14546 | 14589 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14546 | 14547 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14547 | 14588 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14548 | 14588 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14549 | 14550 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14550 | 14588 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14551 | 14588 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14551 | 14586 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14552 | 14586 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14586 | 14587 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14587 | 16946 | 2359 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14560 | 14591 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14561 | 14591 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14561 | 14562 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14562 | 14563 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14563 | 14564 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14564 | 14592 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14529 | 14593 | 64 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14566 | 14593 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14567 | 14593 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14567 | 14592 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14592 | 14595 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14581 | 14595 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14581 | 14582 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14582 | 14583 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14583 | 14584 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14584 | 14585 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14585 | 14585 | 0 |
| local_f0 | (register, 0x5040, 4) | ? | — | 988 | 17318 | 16330 |
| local_f0 | (register, 0x5040, 4) | ? | — | 1066 | 14291 | 13225 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1052 | 14291 | 13239 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1181 | 14291 | 13110 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 14272 | 14272 | 0 |
| local_cb | (unique, 0x59b00, 1) | ? | — | 13904 | 14358 | 454 |
| local_cb | (unique, 0x59b00, 1) | ? | — | 13517 | 14365 | 848 |
| local_cb | (unique, 0x10001734, 1) | ? | — | 14325 | 16943 | 2618 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14295 | 14295 | 0 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14295 | 14371 | 76 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14296 | 14297 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14297 | 14371 | 74 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14298 | 14371 | 73 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14298 | 14370 | 72 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14299 | 14370 | 71 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14299 | 14369 | 70 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14300 | 14369 | 69 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14333 | 14369 | 36 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14334 | 14367 | 33 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14334 | 14335 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14335 | 14336 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14333 | 14367 | 34 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14301 | 14302 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14302 | 14368 | 66 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14303 | 14304 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14304 | 14368 | 64 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14305 | 14368 | 63 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14305 | 14306 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14306 | 14323 | 17 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14323 | 14364 | 41 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14324 | 14364 | 40 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14364 | 16943 | 2579 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14336 | 14337 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14337 | 14338 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14338 | 14363 | 25 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14339 | 14365 | 26 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 13517 | 14340 | 823 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14341 | 14365 | 24 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14341 | 14342 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14342 | 14363 | 21 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14343 | 14363 | 20 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14321 | 14362 | 41 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14322 | 14362 | 40 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14362 | 16943 | 2581 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14343 | 14361 | 18 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14344 | 14361 | 17 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14344 | 14359 | 15 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14345 | 14359 | 14 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14359 | 14360 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14318 | 14319 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14307 | 14308 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14308 | 14309 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14309 | 14354 | 45 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14319 | 14352 | 33 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14320 | 16943 | 2623 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14310 | 14354 | 44 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14311 | 14354 | 43 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14311 | 14312 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14312 | 14353 | 41 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14313 | 14353 | 40 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14314 | 14315 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14315 | 14353 | 38 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14316 | 14353 | 37 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14316 | 14351 | 35 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14317 | 14351 | 34 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14351 | 14352 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14352 | 16943 | 2591 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14325 | 14356 | 31 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14326 | 14356 | 30 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14326 | 14327 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14327 | 14328 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14328 | 14329 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14329 | 14357 | 28 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14330 | 14358 | 28 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 13904 | 14331 | 427 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14332 | 14358 | 26 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14332 | 14357 | 25 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14357 | 14360 | 3 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14346 | 14360 | 14 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14346 | 14347 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14347 | 14348 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14348 | 14349 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14349 | 14350 | 1 |
| local_cb | (stack, 0xffffffffffffff35, 1) | ? | — | 14350 | 14350 | 0 |
| local_90 | (unique, 0x10001745, 8) | ? | — | 14661 | 16947 | 2286 |
| local_90 | (register, 0x4040, 8) | ? | — | 14648 | 17250 | 2602 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14624 | 14705 | 81 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14636 | 14705 | 69 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14669 | 14705 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14670 | 14703 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14670 | 14671 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14671 | 14672 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14669 | 14703 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14637 | 14638 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14638 | 14704 | 66 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14639 | 14640 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14640 | 14704 | 64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14641 | 14704 | 63 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14641 | 14642 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14607 | 14659 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14659 | 14701 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14660 | 14701 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14701 | 16947 | 2246 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14672 | 14673 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14673 | 14674 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14674 | 14699 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14675 | 14700 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14676 | 14700 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14677 | 14700 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14677 | 14678 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14678 | 14699 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14679 | 14699 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14657 | 14698 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14658 | 14698 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14698 | 16947 | 2249 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14679 | 14697 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14680 | 14697 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14680 | 14695 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14681 | 14695 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14695 | 14696 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14654 | 14655 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14643 | 14644 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14644 | 14645 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14645 | 14690 | 45 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14655 | 14688 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14656 | 16947 | 2291 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14646 | 14690 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14647 | 14690 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14647 | 14647 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14608 | 14648 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14626 | 14649 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14649 | 14650 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14650 | 14651 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14651 | 14651 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14628 | 14652 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 14652 | 14687 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| fImpulse | float | 1 |
| pVehicle | CVehicle * | 1 |
| bAddAnims | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar21 | (unique, 0x1000175d, 4) | 0x6a68d0 | SUBPIECE@0x6a6bb0, INT_LESS@0x6a6bbc, BRANCHIND@0x6a6bd8 |
| uVar21 | (register, 0x40b0, 4) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| uVar21 | (register, 0x40b0, 4) | 0x6a68b0 | MULTIEQUAL@0x6a6b3c, MULTIEQUAL@0x6a68d0 |
| AVar22 | (register, 0x4048, 4) | 0x6a6c40 | COPY@0x6a6c40 |
| AVar22 | (register, 0x40b0, 4) | 0x6a6c44 | COPY@0x6a6ccc, CALL@0x6a6ce0 |
| eWeaponUsed | (unique, 0x10001724, 4) | 0x6a68d0 | CALL@0x6a6b80, CALL@0x6a6bb0, INT_EQUAL@0x6a6c5c |
| eWeaponUsed | (register, 0x40b8, 4) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| eWeaponUsed | (register, 0x40b8, 4) | 0x6a68b0 | MULTIEQUAL@0x6a6b3c, MULTIEQUAL@0x6a68d0 |
| fVar23 | (register, 0x5000, 4) | 0x6a6500 | CALL@0x6a6514 |
| fVar23 | (register, 0x5000, 4) | 0x6a64a4 | FLOAT_MULT@0x6a64b8 |
| fVar23 | (register, 0x5040, 4) | 0x6a6a88 | FLOAT_ADD@0x6a6a98 |
| fVar23 | (register, 0x5120, 4) | 0x6a6ca4 | COPY@0x6a6cc8, STORE@0x6a6ce4 |
| fVar24 | (register, 0x5000, 4) | 0x6a6a88 | FLOAT_ADD@0x6a6a9c |
| fVar24 | (register, 0x5000, 4) | 0x6a6ca4 | FLOAT_ADD@0x6a6cbc |
| fVar24 | (register, 0x5020, 4) | 0x6a64a4 | FLOAT_MULT@0x6a64bc |
| fVar24 | (register, 0x50a0, 4) | 0x6a6e08 | FLOAT_MULT@0x6a6e10 |
| fVar24 | (register, 0x5140, 4) | 0x6a6960 | FLOAT_SUB@0x6a6990 |
| fVar26 | (register, 0x5020, 4) | 0x6a6a88 | FLOAT_ADD@0x6a6aa0 |
| fVar26 | (register, 0x5100, 4) | 0x6a6960 | FLOAT_DIV@0x6a698c |
| local_108 | (unique, 0x10001728, 8) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6228 | INDIRECT@0x6a6250, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6284 | INDIRECT@0x6a6290 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a632c | INDIRECT@0x6a63b4, MULTIEQUAL@0x6a634c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a634c | INDIRECT@0x6a6374 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6608 | MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6734 | INDIRECT@0x6a6738 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6960 | INDIRECT@0x6a6998 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6ad4 | INDIRECT@0x6a6b18 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| local_c8 | (unique, 0x10001735, 4) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6228 | INDIRECT@0x6a6250, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6284 | INDIRECT@0x6a6290 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a632c | INDIRECT@0x6a63b4, MULTIEQUAL@0x6a634c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a634c | INDIRECT@0x6a6374 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a645c | INDIRECT@0x6a6484 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6608 | INDIRECT@0x6a66b0, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6734 | INDIRECT@0x6a6738 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6960 | INDIRECT@0x6a6998 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6ad4 | INDIRECT@0x6a6b18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| local_c0 | (unique, 0x1000173d, 8) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6228 | INDIRECT@0x6a6250, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6284 | INDIRECT@0x6a6290 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a632c | INDIRECT@0x6a63b4, MULTIEQUAL@0x6a634c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a634c | INDIRECT@0x6a6374 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a645c | INDIRECT@0x6a6484 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6608 | INDIRECT@0x6a66b0, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6734 | INDIRECT@0x6a6738 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6960 | INDIRECT@0x6a6998 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6ad4 | INDIRECT@0x6a6b18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6a6de8 | FLOAT_MULT@0x6a6e38, INDIRECT@0x6a6e50 |
| local_cb | (unique, 0x10001734, 1) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6228 | INDIRECT@0x6a6250, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6284 | INDIRECT@0x6a6290 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a632c | INDIRECT@0x6a63b4, MULTIEQUAL@0x6a634c |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a634c | INDIRECT@0x6a6374 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a645c | INDIRECT@0x6a6484 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6608 | INDIRECT@0x6a66b0, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6734 | INDIRECT@0x6a6738 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6960 | INDIRECT@0x6a6998 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6ad4 | INDIRECT@0x6a6b18 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| local_cb | (stack, 0xffffffffffffff35, 1) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| local_90 | (unique, 0x10001745, 8) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a632c | INDIRECT@0x6a63b4, MULTIEQUAL@0x6a634c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a634c | INDIRECT@0x6a6374 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a645c | INDIRECT@0x6a6484 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6608 | INDIRECT@0x6a66b0, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6734 | INDIRECT@0x6a6738 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6960 | INDIRECT@0x6a6998 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| local_58 | (unique, 0x10001751, 4) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6228 | INDIRECT@0x6a6250, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6284 | INDIRECT@0x6a6290 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a645c | INDIRECT@0x6a6484 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6608 | INDIRECT@0x6a66b0, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6734 | INDIRECT@0x6a6738 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6960 | INDIRECT@0x6a6998 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6ad4 | INDIRECT@0x6a6b18 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| bVar7 | (register, 0x101, 1) | 0x6a6c40 | BOOL_NEGATE@0x6a6c40 |
| iVar9 | (unique, 0x39c00, 4) | 0x6a6a0c | INT_ADD@0x6a6a18 |
| iVar9 | (unique, 0x3b200, 4) | 0x6a67b4 | MULTIEQUAL@0x6a6b3c, MULTIEQUAL@0x6a68d0 |
| iVar9 | (unique, 0x10001720, 4) | 0x6a68d0 | INT_NOTEQUAL@0x6a6bfc, INT_EQUAL@0x6a6c38, INT_EQUAL@0x6a6bdc, INT_EQUAL@0x6a6c24, INT_... |
| iVar9 | (register, 0x40c8, 4) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| uVar11 | (unique, 0x3b200, 4) | 0x6a64c8 | COPY@0x6a64f4 |
| uVar11 | (unique, 0x3b200, 4) | 0x6a67f0 | COPY@0x6a6808 |
| CrimeType | (register, 0x4000, 4) | 0x6a6b5c | CALL@0x6a6b60 |
| Phrase | (register, 0x4008, 2) | 0x6a6d40 | CALL@0x6a6d54 |
| pCommitedby | (unique, 0x10001717, 8) | 0x6a68d0 | INT_NOTEQUAL@0x6a68d0, CALL@0x6a6b60 |
| AVar16 | (register, 0x4040, 4) | 0x6a6c40 | COPY@0x6a6c40 |
| AStack_c4 | (unique, 0x10001739, 4) | 0x6a68d0 | INDIRECT@0x6a6b60, MULTIEQUAL@0x6a6b64 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6228 | INDIRECT@0x6a6250, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284, MULTIEQUAL@0x6a6284 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6284 | INDIRECT@0x6a6290 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a632c | INDIRECT@0x6a63b4, MULTIEQUAL@0x6a634c |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a634c | INDIRECT@0x6a6374 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a645c | INDIRECT@0x6a6484 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a64ec | MULTIEQUAL@0x6a68d0 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a65b0 | INDIRECT@0x6a65c0 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6608 | INDIRECT@0x6a66b0, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734, MULTIEQUAL@0x6a6734 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6688 | MULTIEQUAL@0x6a68d0 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6734 | INDIRECT@0x6a6738 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6754 | MULTIEQUAL@0x6a6d40 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6960 | INDIRECT@0x6a6998 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6ad4 | INDIRECT@0x6a6b18 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6b34 | MULTIEQUAL@0x6a6b3c |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6b3c | MULTIEQUAL@0x6a68d0 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6b64 | INDIRECT@0x6a6b80 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6cf4 | INDIRECT@0x6a6d04 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6d38 | MULTIEQUAL@0x6a6d40 |
| AStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x6a6d40 | INDIRECT@0x6a6d54 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6a62ec | PTRSUB@0x6a62f8, PTRSUB@0x6a62f8, PTRSUB@0x6a62fc |
| pCVar3 | (unique, 0x3b500, 8) | 0x6a62e4 | PTRSUB@0x6a62f0, PTRSUB@0x6a62f0, PTRSUB@0x6a62f4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6a68e4 | PTRSUB@0x6a68ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x6a690c | PTRSUB@0x6a6910 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6a6940 | PTRSUB@0x6a6944 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6a6894 | PTRSUB@0x6a6898 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6a6978 | PTRSUB@0x6a6980 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6a6ae4 | PTRSUB@0x6a6af4, PTRSUB@0x6a6af4, PTRSUB@0x6a6af8 |
| pCVar5 | (unique, 0x3b500, 8) | 0x6a6af0 | PTRSUB@0x6a6afc, PTRSUB@0x6a6afc, PTRSUB@0x6a6b00 |
| uVar6 | (unique, 0x3b500, 8) | 0x6a6d24 | STORE@0x6a6d28 |
| Duration | (unique, 0x82b00, 2) | 0x6a6444 | CALL@0x6a6458 |

### SSA Def-Use Graph

Nodes: 777 | Edges: 2047

## Decompiler AST

Nodes: 4739 | Edges: 4738

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a6194 | — |
| block_1 | BlockNode | B1 | 0x6a61dc | — |
| block_2 | BlockNode | B2 | 0x6a61fc | — |
| block_3 | BlockNode | B3 | 0x6a6e54 | — |
| block_4 | BlockNode | B4 | 0x6a6204 | — |
| block_5 | BlockNode | B5 | 0x6a620c | — |
| block_6 | BlockNode | B6 | 0x6a6214 | — |
| block_7 | BlockNode | B7 | 0x6a6220 | — |
| block_8 | BlockNode | B8 | 0x6a6e54 | — |
| block_9 | BlockNode | B9 | 0x6a6228 | — |
| block_10 | BlockNode | B10 | 0x6a6230 | — |
| block_11 | BlockNode | B11 | 0x6a625c | — |
| block_12 | BlockNode | B12 | 0x6a6264 | — |
| block_13 | BlockNode | B13 | 0x6a626c | — |
| block_14 | BlockNode | B14 | 0x6a6e54 | — |
| block_15 | BlockNode | B15 | 0x6a6278 | — |
| block_16 | BlockNode | B16 | 0x6a6e54 | — |
| block_17 | BlockNode | B17 | 0x6a6240 | — |
| block_18 | BlockNode | B18 | 0x6a6e54 | — |
| block_19 | BlockNode | B19 | 0x6a624c | — |
| block_20 | BlockNode | B20 | 0x6a6e54 | — |
| block_21 | BlockNode | B21 | 0x6a6284 | — |
| block_22 | BlockNode | B22 | 0x6a6298 | — |
| block_23 | BlockNode | B23 | 0x6a62a4 | — |
| block_24 | BlockNode | B24 | 0x6a6e54 | — |
| block_25 | BlockNode | B25 | 0x6a62c8 | — |
| block_26 | BlockNode | B26 | 0x6a62e4 | — |
| block_27 | BlockNode | B27 | 0x6a62e4 | — |
| block_28 | BlockNode | B28 | 0x6a62ec | — |
| block_29 | BlockNode | B29 | 0x6a62ec | — |
| block_30 | BlockNode | B30 | 0x6a6320 | — |
| block_31 | BlockNode | B31 | 0x6a632c | — |
| block_32 | BlockNode | B32 | 0x6a6338 | — |
| block_33 | BlockNode | B33 | 0x6a63a4 | — |
| block_34 | BlockNode | B34 | 0x6a6e54 | — |
| block_35 | BlockNode | B35 | 0x6a63b0 | — |
| block_36 | BlockNode | B36 | 0x6a63c4 | — |
| block_37 | BlockNode | B37 | 0x6a6e54 | — |
| block_38 | BlockNode | B38 | 0x6a634c | — |
| block_39 | BlockNode | B39 | 0x6a64fc | — |
| block_40 | BlockNode | B40 | 0x6a6388 | — |
| block_41 | BlockNode | B41 | 0x6a639c | — |
| block_42 | BlockNode | B42 | 0x6a6500 | — |
| block_43 | BlockNode | B43 | 0x6a655c | — |
| block_44 | BlockNode | B44 | 0x6a6588 | — |
| block_45 | BlockNode | B45 | 0x6a65b0 | — |
| block_46 | BlockNode | B46 | 0x6a65d0 | — |
| block_47 | BlockNode | B47 | 0x6a65d8 | — |
| block_48 | BlockNode | B48 | 0x6a65e4 | — |
| block_49 | BlockNode | B49 | 0x6a65f8 | — |
| block_50 | BlockNode | B50 | 0x6a65fc | — |
| block_51 | BlockNode | B51 | 0x6a6608 | — |
| block_52 | BlockNode | B52 | 0x6a6638 | — |
| block_53 | BlockNode | B53 | 0x6a6710 | — |
| block_54 | BlockNode | B54 | 0x6a6624 | — |
| block_55 | BlockNode | B55 | 0x6a669c | — |
| block_56 | BlockNode | B56 | 0x6a6628 | — |
| block_57 | BlockNode | B57 | 0x6a6734 | — |
| block_58 | BlockNode | B58 | 0x6a6744 | — |
| block_59 | BlockNode | B59 | 0x6a6754 | — |
| block_60 | BlockNode | B60 | 0x6a63cc | — |
| block_61 | BlockNode | B61 | 0x6a63e8 | — |
| block_62 | BlockNode | B62 | 0x6a6444 | — |
| block_63 | BlockNode | B63 | 0x6a6444 | — |
| block_64 | BlockNode | B64 | 0x6a645c | — |
| block_65 | BlockNode | B65 | 0x6a64a0 | — |
| block_66 | BlockNode | B66 | 0x6a6644 | — |
| block_67 | BlockNode | B67 | 0x6a666c | — |
| block_68 | BlockNode | B68 | 0x6a6678 | — |
| block_69 | BlockNode | B69 | 0x6a6688 | — |
| block_70 | BlockNode | B70 | 0x6a6760 | — |
| block_71 | BlockNode | B71 | 0x6a680c | — |
| block_72 | BlockNode | B72 | 0x6a6814 | — |
| block_73 | BlockNode | B73 | 0x6a681c | — |
| block_74 | BlockNode | B74 | 0x6a6840 | — |
| block_75 | BlockNode | B75 | 0x6a64a4 | — |
| block_76 | BlockNode | B76 | 0x6a64c8 | — |
| block_77 | BlockNode | B77 | 0x6a64c8 | — |
| block_78 | BlockNode | B78 | 0x6a64d8 | — |
| block_79 | BlockNode | B79 | 0x6a64ec | — |
| block_80 | BlockNode | B80 | 0x6a684c | — |
| block_81 | BlockNode | B81 | 0x6a68d8 | — |
| block_82 | BlockNode | B82 | 0x6a68e4 | — |
| block_83 | BlockNode | B83 | 0x6a68e4 | — |
| block_84 | BlockNode | B84 | 0x6a6954 | — |
| block_85 | BlockNode | B85 | 0x6a68fc | — |
| block_86 | BlockNode | B86 | 0x6a690c | — |
| block_87 | BlockNode | B87 | 0x6a690c | — |
| block_88 | BlockNode | B88 | 0x6a6920 | — |
| block_89 | BlockNode | B89 | 0x6a6940 | — |
| block_90 | BlockNode | B90 | 0x6a6940 | — |
| block_91 | BlockNode | B91 | 0x6a688c | — |
| block_92 | BlockNode | B92 | 0x6a6894 | — |
| block_93 | BlockNode | B93 | 0x6a6894 | — |
| block_94 | BlockNode | B94 | 0x6a6960 | — |
| block_95 | BlockNode | B95 | 0x6a6978 | — |
| block_96 | BlockNode | B96 | 0x6a6978 | — |
| block_97 | BlockNode | B97 | 0x6a6a0c | — |
| block_98 | BlockNode | B98 | 0x6a6a0c | — |
| block_99 | BlockNode | B99 | 0x6a6a28 | — |
| block_100 | BlockNode | B100 | 0x6a6a38 | — |
| block_101 | BlockNode | B101 | 0x6a6a78 | — |
| block_102 | BlockNode | B102 | 0x6a6a64 | — |
| block_103 | BlockNode | B103 | 0x6a6a88 | — |
| block_104 | BlockNode | B104 | 0x6a6ad4 | — |
| block_105 | BlockNode | B105 | 0x6a6ae4 | — |
| block_106 | BlockNode | B106 | 0x6a6ae4 | — |
| block_107 | BlockNode | B107 | 0x6a6af0 | — |
| block_108 | BlockNode | B108 | 0x6a6af0 | — |
| block_109 | BlockNode | B109 | 0x6a6b24 | — |
| block_110 | BlockNode | B110 | 0x6a6b34 | — |
| block_111 | BlockNode | B111 | 0x6a6798 | — |
| block_112 | BlockNode | B112 | 0x6a67b4 | — |
| block_113 | BlockNode | B113 | 0x6a67b4 | — |
| block_114 | BlockNode | B114 | 0x6a68ac | — |
| block_115 | BlockNode | B115 | 0x6a67d8 | — |
| block_116 | BlockNode | B116 | 0x6a67f0 | — |
| block_117 | BlockNode | B117 | 0x6a67f0 | — |
| block_118 | BlockNode | B118 | 0x6a68b0 | — |
| block_119 | BlockNode | B119 | 0x6a68bc | — |
| block_120 | BlockNode | B120 | 0x6a6b3c | — |
| block_121 | BlockNode | B121 | 0x6a68d0 | — |
| block_122 | BlockNode | B122 | 0x6a6b44 | — |
| block_123 | BlockNode | B123 | 0x6a6b58 | — |
| block_124 | BlockNode | B124 | 0x6a6b50 | — |
| block_125 | BlockNode | B125 | 0x6a6b5c | — |
| block_126 | BlockNode | B126 | 0x6a6b64 | — |
| block_127 | BlockNode | B127 | 0x6a6bf4 | — |
| block_128 | BlockNode | B128 | 0x6a6bc0 | — |
| block_129 | BlockNode | B129 | 0x6a6c14 | — |
| block_130 | BlockNode | B130 | 0x6a6bfc | — |
| block_131 | BlockNode | B131 | 0x6a6c04 | — |
| block_132 | BlockNode | B132 | 0x6a6c30 | — |
| block_133 | BlockNode | B133 | 0x6a6c0c | — |
| block_134 | BlockNode | B134 | 0x6a6bdc | — |
| block_135 | BlockNode | B135 | 0x6a6be4 | — |
| block_136 | BlockNode | B136 | 0x6a6c1c | — |
| block_137 | BlockNode | B137 | 0x6a6c40 | — |
| block_138 | BlockNode | B138 | 0x6a6c40 | — |
| block_139 | BlockNode | B139 | 0x6a6bec | — |
| block_140 | BlockNode | B140 | 0x6a6c44 | — |
| block_141 | BlockNode | B141 | 0x6a6c84 | — |
| block_142 | BlockNode | B142 | 0x6a6c54 | — |
| block_143 | BlockNode | B143 | 0x6a6c94 | — |
| block_144 | BlockNode | B144 | 0x6a6c74 | — |
| block_145 | BlockNode | B145 | 0x6a6ca4 | — |
| block_146 | BlockNode | B146 | 0x6a6cd0 | — |
| block_147 | BlockNode | B147 | 0x6a6cf4 | — |
| block_148 | BlockNode | B148 | 0x6a6d10 | — |
| block_149 | BlockNode | B149 | 0x6a6d14 | — |
| block_150 | BlockNode | B150 | 0x6a6d24 | — |
| block_151 | BlockNode | B151 | 0x6a6d24 | — |
| block_152 | BlockNode | B152 | 0x6a6d38 | — |
| block_153 | BlockNode | B153 | 0x6a6d40 | — |
| block_154 | BlockNode | B154 | 0x6a6dd8 | — |
| block_155 | BlockNode | B155 | 0x6a6de8 | — |
| block_156 | BlockNode | B156 | 0x6a6e04 | — |
| block_157 | BlockNode | B157 | 0x6a6e08 | — |
| stmt_0 | StmtNode | load | 0x6a61c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a61c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a61d0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6a61d4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a61d4 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a61d4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a61d4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a61d4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a61d4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a61d4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a61d4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a61d4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a61d4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a61d8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6a61d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6a6228, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6a61dc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a61dc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a61e0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6a61e4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a61e4 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a61e4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a61e4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a61e4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a61e4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a61e4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a61e4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a61e4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a61e4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6a61e8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a61e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6a61ec | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a61ec | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6a61f0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a61f0 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a61f0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a61f0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a61f0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a61f0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a61f0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a61f0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a61f0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a61f0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a61f4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6a61f8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6a620c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a61fc | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xda, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6a6200 | 45 |
| expr_91 | ExprNode | None (ram, 0x6a6e54, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a6204 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd4, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6a6208 | 47 |
| expr_95 | ExprNode | None (ram, 0x6a6228, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6a620c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a620c | 49 |
| expr_99 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a620c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049b, 8), (const, 0x180, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a6210 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6a6210 | 52 |
| expr_105 | ExprNode | None (ram, 0x6a6220, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6a6214 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a6214 | 54 |
| expr_109 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a6214 | 55 |
| expr_111 | ExprNode | (unique, 0x10001037, 8) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a6214 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001037, 8), (const, 0x5a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a621c | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x10002070, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6a621c | 58 |
| expr_117 | ExprNode | None (ram, 0x6a6e54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a621c | 59 |
| expr_119 | ExprNode | (unique, 0x10002070, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | store | 0x6a6220 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002071, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a6220 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a6220 | 62 |
| expr_125 | ExprNode | (unique, 0x100004bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a6220 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004bb, 8), (const, 0x180, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a6220 | 64 |
| expr_129 | ExprNode | (unique, 0x10002071, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6a6228 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a6228 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6a6228 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6a6228 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6a6228 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6a6228 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6a6228 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6a6228 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6a6228 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x6a6228 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a6228 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6f8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a622c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6a622c | 77 |
| expr_155 | ExprNode | None (ram, 0x6a625c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6a6230 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a6230 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a6234 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (unique, 0x10002079, 1), (const, 0x7, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a6234 | 81 |
| expr_163 | ExprNode | (unique, 0x10002079, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a6238 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x6a623c | 83 |
| expr_167 | ExprNode | None (ram, 0x6a625c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6a6240 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a6240 | 85 |
| expr_171 | ExprNode | (unique, 0x100004db, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_172 | StmtNode | assignment | 0x6a6240 | 86 |
| expr_173 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a6240 | 87 |
| expr_175 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x100004e3, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a6240 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000104f, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a6244 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6a6248 | 90 |
| expr_181 | ExprNode | None (ram, 0x6a6e54, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x6a6250 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a6250 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xf0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a6250 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xf0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a6250 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (const, 0xf0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a6250 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a6250 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xf0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a6250 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a6250 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a6250 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a6250 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6a6254 | 101 |
| expr_203 | ExprNode | None (ram, 0x6a6284, 1), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6a625c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a625c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a6260 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6a6260 | 105 |
| expr_211 | ExprNode | None (ram, 0x6a6284, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a6264 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6a6268 | 107 |
| expr_215 | ExprNode | None (ram, 0x6a6284, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6a626c | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a626c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a6270 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x6a6274 | 111 |
| expr_223 | ExprNode | None (ram, 0x6a6e54, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x6a6278 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a6278 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x738, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a627c | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6a6280 | 115 |
| expr_231 | ExprNode | None (ram, 0x6a6e54, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6a6284 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a6284 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6a6284 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6a6284 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6a6284 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6a6284 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x6a6284 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x6a6284 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x6a6284 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x6a6284 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x6a6284 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a628c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6a6290 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3ec... | — | — |
| stmt_258 | StmtNode | assignment | 0x6a6290 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x102, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a6290 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x102, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a6290 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff35, 1) (stack, 0xffffffffffffff35, 1), (const, 0x102, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a6290 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x102, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a6290 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x102, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a6290 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x102, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a6290 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x102, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a6290 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x102, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a6290 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a6294 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6a6294 | 139 |
| expr_279 | ExprNode | None (ram, 0x6a62c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | load | 0x6a6298 | 140 |
| expr_281 | ExprNode | (unique, 0x1000207a, 8) (const, 0x1b1, 4), (unique, 0x10000523, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a6298 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a6298 | 142 |
| expr_285 | ExprNode | (unique, 0x10000523, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a6298 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x1000207a, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a629c | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6a62a0 | 145 |
| expr_291 | ExprNode | None (ram, 0x6a62c8, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6a62a4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000105f, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6a62a4 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a62a4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a62a4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000053b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a62a4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000543, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a62a4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000105f, 8) (unique, 0x1000053b, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a62a4 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000052b, 8), (const, 0x68, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a62a4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000106f, 8) (unique, 0x10000543, 8), (const, 0x68, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a62a4 | 154 |
| expr_309 | ExprNode | (unique, 0x10001777, 8) (unique, 0x1000106f, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a62a4 | 155 |
| expr_311 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001777, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6a62a8 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a62a8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000553, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a62a8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000107f, 8) (unique, 0x10000553, 8), (const, 0x68, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a62a8 | 159 |
| expr_319 | ExprNode | (unique, 0x10001787, 8) (unique, 0x1000107f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a62a8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001787, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a62b4 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a62b8 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a62b8 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a62bc | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a62bc | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a62c0 | 166 |
| expr_333 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3cb851ec, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6a62c4 | 167 |
| expr_335 | ExprNode | None (ram, 0x6a6e54, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | load | 0x6a62c8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a62c8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000563, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a62c8 | 170 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a61c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a61c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6a61d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6a61d4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6a61d4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x40, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x40, 4) | inferred |
| 5 | 0x6a61d4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x40, 4) | inferred |
| 6 | 0x6a61d4 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x40, 4) | inferred |
| 7 | 0x6a61d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40, 4) | inferred |
| 8 | 0x6a61d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x40, 4) | inferred |
| 9 | 0x6a61d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x40, 4) | inferred |
| 10 | 0x6a61d4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | inferred |
| 11 | 0x6a61d4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x40, 4) | inferred |
| 12 | 0x6a61d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 13 | 0x6a61d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a61d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a6228, 1) |  | (ram, 0x6a6228, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6a61dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6a61dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 17 | 0x6a61e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a61e4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x6a61e4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4d, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x6a61e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x6a61e4 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x4d, 4) | inferred |
| 22 | 0x6a61e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x6a61e4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4d, 4) | inferred |
| 24 | 0x6a61e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4d, 4) | inferred |
| 25 | 0x6a61e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x6a61e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | inferred |
| 27 | 0x6a61e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 28 | 0x6a61e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 29 | 0x6a61e8 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a61ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6a61ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6a61f0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x6a61f0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x54, 4) | inferred |
| 34 | 0x6a61f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x54, 4) | inferred |
| 35 | 0x6a61f0 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x54, 4) | inferred |
| 36 | 0x6a61f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x54, 4) | inferred |
| 37 | 0x6a61f0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x54, 4) | inferred |
| 38 | 0x6a61f0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x54, 4) | inferred |
| 39 | 0x6a61f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | inferred |
| 40 | 0x6a61f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | inferred |
| 41 | 0x6a61f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 42 | 0x6a61f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 43 | 0x6a61f8 | if ((register, 0x108, 1)) goto (ram, 0x6a620c, 1) |  | (ram, 0x6a620c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6a61fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xda, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xda, 4) | inferred |
| 45 | 0x6a6200 | if ((register, 0x108, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6a6204 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd4, 4) | inferred |
| 47 | 0x6a6208 | if ((register, 0x108, 1)) goto (ram, 0x6a6228, 1) |  | (ram, 0x6a6228, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6a620c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6a620c | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a620c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049b, 8), (const, 0x180, 8) | inferred |
| 51 | 0x6a6210 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6a6210 | if ((unique, 0x31600, 1)) goto (ram, 0x6a6220, 1) |  | (ram, 0x6a6220, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6a6214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x6a6214 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6a6214 | (unique, 0x10001037, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10001037, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6a6214 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001037, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001037, 8), (const, 0x5a, 8) | inferred |
| 57 | 0x6a621c | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x10002070, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x10002070, 1) | inferred |
| 58 | 0x6a621c | if ((unique, 0x1d00, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x6a621c | (unique, 0x10002070, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002070, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x6a6220 | *((unique, 0xc200, 8)) = (unique, 0x10002071, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002071, 8) | exact |
| 61 | 0x6a6220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 62 | 0x6a6220 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a6220 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bb, 8), (const, 0x180, 8) | inferred |
| 64 | 0x6a6220 | (unique, 0x10002071, 8) = cast((register, 0x4008, 8)) | (unique, 0x10002071, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x6a6228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6a6228 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 67 | 0x6a6228 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 68 | 0x6a6228 | (stack, 0xffffffffffffff35, 1) = phi((stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1) | inferred |
| 69 | 0x6a6228 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 70 | 0x6a6228 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 71 | 0x6a6228 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 72 | 0x6a6228 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 73 | 0x6a6228 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 74 | 0x6a6228 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 75 | 0x6a6228 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6f8, 8) | inferred |
| 76 | 0x6a622c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6a622c | if ((unique, 0x31600, 1)) goto (ram, 0x6a625c, 1) |  | (ram, 0x6a625c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6a6230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6a6230 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 80 | 0x6a6234 | (unique, 0x24300, 1) = int_and((unique, 0x10002079, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10002079, 1), (const, 0x7, 1) | inferred |
| 81 | 0x6a6234 | (unique, 0x10002079, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002079, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x6a6238 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 83 | 0x6a623c | if ((register, 0x108, 1)) goto (ram, 0x6a625c, 1) |  | (ram, 0x6a625c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6a6240 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6a6240 | (unique, 0x100004db, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100004db, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 86 | 0x6a6240 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6a6240 | (unique, 0x1000104f, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x8, 8)) | (unique, 0x1000104f, 8) | (unique, 0x100004e3, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6a6240 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000104f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000104f, 8), (const, 0xc, 8) | inferred |
| 89 | 0x6a6244 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 90 | 0x6a6248 | if ((register, 0x108, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (register, 0x108, 1) | inferred |
| 91 | 0x6a6250 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x6a6250 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xf0, 4) | inferred |
| 93 | 0x6a6250 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xf0, 4) | inferred |
| 94 | 0x6a6250 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0xf0, 4) | inferred |
| 95 | 0x6a6250 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf0, 4) | inferred |
| 96 | 0x6a6250 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xf0, 4) | inferred |
| 97 | 0x6a6250 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf0, 4) | inferred |
| 98 | 0x6a6250 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4) | inferred |
| 99 | 0x6a6250 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf0, 4) | inferred |
| 100 | 0x6a6250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 101 | 0x6a6254 | if ((register, 0x4000, 1)) goto (ram, 0x6a6284, 1) |  | (ram, 0x6a6284, 1), (register, 0x4000, 1) | inferred |
| 102 | 0x6a625c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6a625c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 104 | 0x6a6260 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6a6260 | if ((unique, 0x31600, 1)) goto (ram, 0x6a6284, 1) |  | (ram, 0x6a6284, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x6a6264 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 107 | 0x6a6268 | if ((register, 0x108, 1)) goto (ram, 0x6a6284, 1) |  | (ram, 0x6a6284, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6a626c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6a626c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 110 | 0x6a6270 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 111 | 0x6a6274 | if ((register, 0x108, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6a6278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x6a6278 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 114 | 0x6a627c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 115 | 0x6a6280 | if ((register, 0x108, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (register, 0x108, 1) | inferred |
| 116 | 0x6a6284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6a6284 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 118 | 0x6a6284 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 119 | 0x6a6284 | (stack, 0xffffffffffffff35, 1) = phi((stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (st... | inferred |
| 120 | 0x6a6284 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 121 | 0x6a6284 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 122 | 0x6a6284 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 123 | 0x6a6284 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 124 | 0x6a6284 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 125 | 0x6a6284 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 126 | 0x6a6284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 127 | 0x6a628c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6a6290 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3ec, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3ec, 4) | inferred |
| 129 | 0x6a6290 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x102, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x102, 4) | inferred |
| 130 | 0x6a6290 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x102, 4) | inferred |
| 131 | 0x6a6290 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x102, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x102, 4) | inferred |
| 132 | 0x6a6290 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x102, 4) | inferred |
| 133 | 0x6a6290 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x102, 4) | inferred |
| 134 | 0x6a6290 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x102, 4) | inferred |
| 135 | 0x6a6290 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x102, 4) | inferred |
| 136 | 0x6a6290 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x102, 4) | inferred |
| 137 | 0x6a6290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 138 | 0x6a6294 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6a6294 | if ((unique, 0x31600, 1)) goto (ram, 0x6a62c8, 1) |  | (ram, 0x6a62c8, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x6a6298 | (unique, 0x1000207a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000207a, 8) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 141 | 0x6a6298 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 142 | 0x6a6298 | (unique, 0x10000523, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6a6298 | (register, 0x4040, 8) = cast((unique, 0x1000207a, 8)) | (register, 0x4040, 8) | (unique, 0x1000207a, 8) | inferred |
| 144 | 0x6a629c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 145 | 0x6a62a0 | if ((register, 0x108, 1)) goto (ram, 0x6a62c8, 1) |  | (ram, 0x6a62c8, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6a62a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000105f, 8) | exact |
| 147 | 0x6a62a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x6a62a4 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6a62a4 | (unique, 0x1000053b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6a62a4 | (unique, 0x10000543, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6a62a4 | (unique, 0x1000105f, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x1000105f, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6a62a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000052b, 8), (const, 0x68, 8) | inferred |
| 153 | 0x6a62a4 | (unique, 0x1000106f, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x68, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10000543, 8), (const, 0x68, 8) | inferred |
| 154 | 0x6a62a4 | (unique, 0x10001777, 8) = ptrsub((unique, 0x1000106f, 8), (const, 0x0, 8)) | (unique, 0x10001777, 8) | (unique, 0x1000106f, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6a62a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001777, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001777, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6a62a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x6a62a8 | (unique, 0x10000553, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6a62a8 | (unique, 0x1000107f, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x68, 8)) | (unique, 0x1000107f, 8) | (unique, 0x10000553, 8), (const, 0x68, 8) | inferred |
| 159 | 0x6a62a8 | (unique, 0x10001787, 8) = ptrsub((unique, 0x1000107f, 8), (const, 0x0, 8)) | (unique, 0x10001787, 8) | (unique, 0x1000107f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6a62a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001787, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001787, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6a62b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x6a62b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x6a62b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x6a62bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x6a62bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x6a62c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3cb851ec, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3cb851ec, 4) | inferred |
| 167 | 0x6a62c4 | if ((register, 0x100, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (register, 0x100, 1) | inferred |
| 168 | 0x6a62c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x6a62c8 | (unique, 0x10000563, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6a62c8 | (unique, 0x1000108f, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000108f, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6a62c8 | (unique, 0x10001797, 8) = ptrsub((unique, 0x1000108f, 8), (const, 0x0, 8)) | (unique, 0x10001797, 8) | (unique, 0x1000108f, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6a62c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001797, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001797, 8), (const, 0x18, 8) | inferred |
| 173 | 0x6a62cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x6a62cc | (unique, 0x10000573, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6a62cc | (unique, 0x1000109f, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000109f, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6a62cc | (unique, 0x100017a7, 8) = ptrsub((unique, 0x1000109f, 8), (const, 0x0, 8)) | (unique, 0x100017a7, 8) | (unique, 0x1000109f, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6a62cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100017a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100017a7, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6a62d0 | (unique, 0x10000583, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6a62d0 | (unique, 0x100010af, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x100010af, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6a62d0 | (unique, 0x100017b7, 8) = ptrsub((unique, 0x100010af, 8), (const, 0x0, 8)) | (unique, 0x100017b7, 8) | (unique, 0x100010af, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6a62d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100017b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100017b7, 8), (const, 0x8, 8) | inferred |
| 182 | 0x6a62d4 | (unique, 0x10000593, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6a62d4 | (unique, 0x100010bf, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x100010bf, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6a62d4 | (unique, 0x100017c7, 8) = ptrsub((unique, 0x100010bf, 8), (const, 0x0, 8)) | (unique, 0x100017c7, 8) | (unique, 0x100010bf, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6a62d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100017c7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100017c7, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6a62d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 187 | 0x6a62dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6a62e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 189 | 0x6a62e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 190 | 0x6a62e4 | (unique, 0x3b500, 8) = phi((unique, 0x10002018, 8), (unique, 0x10002020, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002018, 8), (unique, 0x10002020, 8) | inferred |
| 191 | 0x6a62e4 | (unique, 0x10002018, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002018, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x6a62e4 | (unique, 0x10002020, 8) = copy((unique, 0x10002082, 8)) | (unique, 0x10002020, 8) | (unique, 0x10002082, 8) | inferred |
| 193 | 0x6a62e4 | (unique, 0x10002082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002082, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x6a62e8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6a62ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 196 | 0x6a62ec | (unique, 0x3b500, 8) = phi((unique, 0x10002008, 8), (unique, 0x10002010, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002008, 8), (unique, 0x10002010, 8) | inferred |
| 197 | 0x6a62ec | (unique, 0x10002008, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002008, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x6a62ec | (unique, 0x10002010, 8) = copy((unique, 0x1000208a, 8)) | (unique, 0x10002010, 8) | (unique, 0x1000208a, 8) | inferred |
| 199 | 0x6a62ec | (unique, 0x1000208a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000208a, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x6a62f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100017d7, 8) | exact |
| 201 | 0x6a62f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x6a62f0 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6a62f0 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6a62f0 | (unique, 0x100010cf, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100010cf, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6a62f0 | (unique, 0x100010d7, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x100010d7, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6a62f0 | (unique, 0x100017d7, 8) = ptrsub((unique, 0x100010cf, 8), (const, 0x0, 8)) | (unique, 0x100017d7, 8) | (unique, 0x100010cf, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6a62f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100010d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100010d7, 8), (const, 0x4, 8) | inferred |
| 208 | 0x6a62f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x6a62f4 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6a62f4 | (unique, 0x100010e7, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100010e7, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6a62f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100010e7, 8), (const, 0x8, 8) | inferred |
| 212 | 0x6a62f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100017ef, 8) | exact |
| 213 | 0x6a62f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 214 | 0x6a62f8 | (unique, 0x100005db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6a62f8 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6a62f8 | (unique, 0x100010f7, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x0, 8)) | (unique, 0x100010f7, 8) | (unique, 0x100005db, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6a62f8 | (unique, 0x100010ff, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100010ff, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6a62f8 | (unique, 0x100017ef, 8) = ptrsub((unique, 0x100010f7, 8), (const, 0x0, 8)) | (unique, 0x100017ef, 8) | (unique, 0x100010f7, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6a62f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100010ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100010ff, 8), (const, 0x4, 8) | inferred |
| 220 | 0x6a62fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6a62fc | (unique, 0x100005f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6a62fc | (unique, 0x1000110f, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x1000110f, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6a62fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000110f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000110f, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6a6308 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 225 | 0x6a630c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 226 | 0x6a6310 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 227 | 0x6a6314 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 228 | 0x6a6314 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4) | inferred |
| 229 | 0x6a6314 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4) | inferred |
| 230 | 0x6a631c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41400000, 4) | inferred |
| 231 | 0x6a631c | if ((unique, 0x2b00, 1)) goto (ram, 0x6a632c, 1) |  | (ram, 0x6a632c, 1), (unique, 0x2b00, 1) | inferred |
| 232 | 0x6a6324 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x6a6324 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1cd, 4) | inferred |
| 234 | 0x6a6324 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4) | inferred |
| 235 | 0x6a6324 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x1cd, 4) | inferred |
| 236 | 0x6a6324 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1cd, 4) | inferred |
| 237 | 0x6a6324 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1cd, 4) | inferred |
| 238 | 0x6a6324 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1cd, 4) | inferred |
| 239 | 0x6a6324 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4) | inferred |
| 240 | 0x6a6324 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x1cd, 4) | inferred |
| 241 | 0x6a6324 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1cd, 4) | inferred |
| 242 | 0x6a6324 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1cd, 4) | inferred |
| 243 | 0x6a6324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 244 | 0x6a6328 | if ((register, 0x4000, 1)) goto (ram, 0x6a63cc, 1) |  | (ram, 0x6a63cc, 1), (register, 0x4000, 1) | inferred |
| 245 | 0x6a632c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 246 | 0x6a632c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 247 | 0x6a632c | (stack, 0xffffffffffffff35, 1) = phi((stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1) | inferred |
| 248 | 0x6a632c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 249 | 0x6a632c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 250 | 0x6a632c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 251 | 0x6a632c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 252 | 0x6a632c | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 253 | 0x6a632c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 254 | 0x6a6334 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 255 | 0x6a6334 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a63a4, 1) |  | (ram, 0x6a63a4, 1), (unique, 0x2b00, 1) | inferred |
| 256 | 0x6a633c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x6a633c | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6a633c | (unique, 0x1000111f, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x130, 8)) | (unique, 0x1000111f, 8) | (unique, 0x10000603, 8), (const, 0x130, 8) | inferred |
| 259 | 0x6a633c | (unique, 0x10001807, 8) = ptrsub((unique, 0x1000111f, 8), (const, 0x0, 8)) | (unique, 0x10001807, 8) | (unique, 0x1000111f, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6a633c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001807, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001807, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6a6344 | (register, 0x100, 1) = float_lessequal((const, 0xbf4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf4ccccd, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x6a6348 | if ((register, 0x100, 1)) goto (ram, 0x6a63a4, 1) |  | (ram, 0x6a63a4, 1), (register, 0x100, 1) | inferred |
| 263 | 0x6a634c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 264 | 0x6a634c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 265 | 0x6a634c | (stack, 0xffffffffffffff35, 1) = phi((stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1), (st... | inferred |
| 266 | 0x6a634c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 267 | 0x6a634c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 268 | 0x6a634c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 269 | 0x6a634c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 270 | 0x6a634c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 271 | 0x6a634c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 272 | 0x6a634c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 273 | 0x6a6350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10002092, 8) | exact |
| 274 | 0x6a6350 | (unique, 0x10002092, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002092, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x6a6354 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 276 | 0x6a635c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 277 | 0x6a6360 | *((unique, 0x1000209a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000209a, 8), (register, 0x4040, 8) | exact |
| 278 | 0x6a6360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20f, 4) | inferred |
| 279 | 0x6a6360 | (unique, 0x1000209a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000209a, 8) | (unique, 0x23700, 8) | inferred |
| 280 | 0x6a6364 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000112f, 8) | exact |
| 281 | 0x6a6364 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 282 | 0x6a6364 | (unique, 0x10000623, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6a6364 | (unique, 0x10000633, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6a6364 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6a6364 | (unique, 0x1000112f, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 8)) | (unique, 0x1000112f, 8) | (unique, 0x10000633, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6a6364 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000623, 8), (const, 0x68, 8) | inferred |
| 287 | 0x6a6364 | (unique, 0x1000113f, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x68, 8)) | (unique, 0x1000113f, 8) | (unique, 0x1000063b, 8), (const, 0x68, 8) | inferred |
| 288 | 0x6a6364 | (unique, 0x10001817, 8) = ptrsub((unique, 0x1000113f, 8), (const, 0x0, 8)) | (unique, 0x10001817, 8) | (unique, 0x1000113f, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6a6364 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001817, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001817, 8), (const, 0x4, 8) | inferred |
| 290 | 0x6a6368 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 291 | 0x6a636c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 292 | 0x6a6374 | (register, 0x4000, 4) = (ram, 0x31d810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 293 | 0x6a6374 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x22b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x22b, 4) | inferred |
| 294 | 0x6a6374 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x22b, 4) | inferred |
| 295 | 0x6a6374 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x22b, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x22b, 4) | inferred |
| 296 | 0x6a6374 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x22b, 4) | inferred |
| 297 | 0x6a6374 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x22b, 4) | inferred |
| 298 | 0x6a6374 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x22b, 4) | inferred |
| 299 | 0x6a6374 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x22b, 4) | inferred |
| 300 | 0x6a6374 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22b, 4) | inferred |
| 301 | 0x6a6374 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x22b, 4) | inferred |
| 302 | 0x6a6374 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5020, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5020, 4), (const, 0x22b, 4) | inferred |
| 303 | 0x6a6374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 304 | 0x6a6380 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x6a6380 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x22f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x22f, 4) | inferred |
| 306 | 0x6a6380 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x22f, 4) | inferred |
| 307 | 0x6a6380 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x22f, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x22f, 4) | inferred |
| 308 | 0x6a6380 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x22f, 4) | inferred |
| 309 | 0x6a6380 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x22f, 4) | inferred |
| 310 | 0x6a6380 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x22f, 4) | inferred |
| 311 | 0x6a6380 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x22f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x22f, 4) | inferred |
| 312 | 0x6a6380 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x22f, 4) | inferred |
| 313 | 0x6a6380 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x22f, 4) | inferred |
| 314 | 0x6a6380 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x22f, 4) | inferred |
| 315 | 0x6a6380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 316 | 0x6a6384 | if ((register, 0x4000, 1)) goto (ram, 0x6a64fc, 1) |  | (ram, 0x6a64fc, 1), (register, 0x4000, 1) | inferred |
| 317 | 0x6a6388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x6a6388 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 319 | 0x6a6390 | (register, 0x5000, 4) = copy((const, 0x43160000, 4)) | (register, 0x5000, 4) | (const, 0x43160000, 4) | inferred |
| 320 | 0x6a6394 | (register, 0x5020, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5020, 4) | (const, 0x41f00000, 4) | inferred |
| 321 | 0x6a6398 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 322 | 0x6a639c | if ((register, 0x108, 1)) goto (ram, 0x6a63a0, 1) |  | (ram, 0x6a63a0, 1), (register, 0x108, 1) | inferred |
| 323 | 0x6a639c | (unique, 0x1000202c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000202c, 4) | (register, 0x5000, 4) | inferred |
| 324 | 0x6a639c | (unique, 0x10002030, 4) = copy((register, 0x5020, 4)) | (unique, 0x10002030, 4) | (register, 0x5020, 4) | inferred |
| 325 | 0x6a63ac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40c00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 326 | 0x6a63ac | if ((unique, 0x2b00, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (unique, 0x2b00, 1) | inferred |
| 327 | 0x6a63b4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x6a63b4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x57c, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x57c, 4) | inferred |
| 329 | 0x6a63b4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x57c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x57c, 4) | inferred |
| 330 | 0x6a63b4 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x57c, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x57c, 4) | inferred |
| 331 | 0x6a63b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x57c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x57c, 4) | inferred |
| 332 | 0x6a63b4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x57c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x57c, 4) | inferred |
| 333 | 0x6a63b4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x57c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x57c, 4) | inferred |
| 334 | 0x6a63b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x57c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x57c, 4) | inferred |
| 335 | 0x6a63b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x57c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x57c, 4) | inferred |
| 336 | 0x6a63b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57c, 4) | inferred |
| 337 | 0x6a63c0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 338 | 0x6a63c0 | if ((unique, 0x2800, 1)) goto (ram, 0x6a634c, 1) |  | (ram, 0x6a634c, 1), (unique, 0x2800, 1) | inferred |
| 339 | 0x6a63c4 | if ((register, 0x4000, 1)) goto (ram, 0x6a6e54, 1) |  | (ram, 0x6a6e54, 1), (register, 0x4000, 1) | inferred |
| 340 | 0x6a63cc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 341 | 0x6a63cc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x599, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x599, 4) | inferred |
| 342 | 0x6a63cc | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x599, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x599, 4) | inferred |
| 343 | 0x6a63cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x599, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x599, 4) | inferred |
| 344 | 0x6a63cc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x599, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x599, 4) | inferred |
| 345 | 0x6a63cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x599, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x599, 4) | inferred |
| 346 | 0x6a63cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x599, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x599, 4) | inferred |
| 347 | 0x6a63cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x599, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x599, 4) | inferred |
| 348 | 0x6a63cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x599, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x599, 4) | inferred |
| 349 | 0x6a63cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x599, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x599, 4) | inferred |
| 350 | 0x6a63cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x599, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x599, 4) | inferred |
| 351 | 0x6a63dc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 352 | 0x6a63dc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x59f, 4) | inferred |
| 353 | 0x6a63dc | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x59f, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x59f, 4) | inferred |
| 354 | 0x6a63dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x59f, 4) | inferred |
| 355 | 0x6a63dc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4) | inferred |
| 356 | 0x6a63dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x59f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x59f, 4) | inferred |
| 357 | 0x6a63dc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x59f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x59f, 4) | inferred |
| 358 | 0x6a63dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x59f, 4) | inferred |
| 359 | 0x6a63dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x59f, 4) | inferred |
| 360 | 0x6a63dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x59f, 4) | inferred |
| 361 | 0x6a63dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59f, 4) | inferred |
| 362 | 0x6a63e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 363 | 0x6a63e4 | if ((register, 0x108, 1)) goto (ram, 0x6a645c, 1) |  | (ram, 0x6a645c, 1), (register, 0x108, 1) | inferred |
| 364 | 0x6a63e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000114f, 8) | exact |
| 365 | 0x6a63e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 366 | 0x6a63e8 | (unique, 0x10000653, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6a63e8 | (unique, 0x10000663, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6a63e8 | (unique, 0x1000066b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6a63e8 | (unique, 0x1000114f, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x1000114f, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6a63e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000653, 8), (const, 0x68, 8) | inferred |
| 371 | 0x6a63e8 | (unique, 0x1000115f, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x68, 8)) | (unique, 0x1000115f, 8) | (unique, 0x1000066b, 8), (const, 0x68, 8) | inferred |
| 372 | 0x6a63e8 | (unique, 0x10001827, 8) = ptrsub((unique, 0x1000115f, 8), (const, 0x0, 8)) | (unique, 0x10001827, 8) | (unique, 0x1000115f, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6a63e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001827, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001827, 8), (const, 0x4, 8) | inferred |
| 374 | 0x6a63ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x6a63ec | (unique, 0x1000067b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6a63ec | (unique, 0x1000116f, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x68, 8)) | (unique, 0x1000116f, 8) | (unique, 0x1000067b, 8), (const, 0x68, 8) | inferred |
| 377 | 0x6a63ec | (unique, 0x10001837, 8) = ptrsub((unique, 0x1000116f, 8), (const, 0x0, 8)) | (unique, 0x10001837, 8) | (unique, 0x1000116f, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6a63ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10001837, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001837, 8), (const, 0x8, 8) | inferred |
| 379 | 0x6a63fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 380 | 0x6a6400 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x6a6400 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x6a6408 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x6a6408 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6a6408 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068b, 8), (const, 0xb0, 8) | inferred |
| 385 | 0x6a6410 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 386 | 0x6a6410 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 387 | 0x6a641c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 388 | 0x6a6420 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 389 | 0x6a6428 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 390 | 0x6a642c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 391 | 0x6a6430 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 392 | 0x6a6434 | (unique, 0x100020fc, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437a0000, 4)) | (unique, 0x100020fc, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 393 | 0x6a6434 | (register, 0x5000, 4) = cast((unique, 0x100020fc, 4)) | (register, 0x5000, 4) | (unique, 0x100020fc, 4) | inferred |
| 394 | 0x6a6438 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 395 | 0x6a6444 | (unique, 0x82c00, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 396 | 0x6a6444 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 397 | 0x6a6444 | (unique, 0x82b00, 4) = int_div((const, 0x9c40, 4), (register, 0x40b0, 4)) | (unique, 0x82b00, 4) | (const, 0x9c40, 4), (register, 0x40b0, 4) | inferred |
| 398 | 0x6a6444 | (unique, 0x82b00, 2) = copy((const, 0x0, 2)) | (unique, 0x82b00, 2) | (const, 0x0, 2) | inferred |
| 399 | 0x6a6444 | (unique, 0x82b00, 2) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 400 | 0x6a6444 | (unique, 0x82b00, 2) = phi((unique, 0x82b00, 2), (unique, 0x82b00, 2)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 2), (unique, 0x82b00, 2) | inferred |
| 401 | 0x6a6448 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 402 | 0x6a6448 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x60d, 4) | inferred |
| 403 | 0x6a6448 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x60d, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x60d, 4) | inferred |
| 404 | 0x6a6448 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x60d, 4) | inferred |
| 405 | 0x6a6448 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x60d, 4) | inferred |
| 406 | 0x6a6448 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x60d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x60d, 4) | inferred |
| 407 | 0x6a6448 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x60d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x60d, 4) | inferred |
| 408 | 0x6a6448 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x60d, 4) | inferred |
| 409 | 0x6a6448 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x60d, 4) | inferred |
| 410 | 0x6a6448 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x60d, 4) | inferred |
| 411 | 0x6a6448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60d, 4) | inferred |
| 412 | 0x6a6458 | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (unique, 0x82b00, 2), (register, 0x4010, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (unique, 0x82b00, 2), (r... | inferred |
| 413 | 0x6a6458 | (register, 0x4010, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 414 | 0x6a6458 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x613, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x613, 4) | inferred |
| 415 | 0x6a6458 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x613, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x613, 4) | inferred |
| 416 | 0x6a6458 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x613, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x613, 4) | inferred |
| 417 | 0x6a6458 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x613, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x613, 4) | inferred |
| 418 | 0x6a6458 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x613, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x613, 4) | inferred |
| 419 | 0x6a6458 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x613, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x613, 4) | inferred |
| 420 | 0x6a6458 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x613, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x613, 4) | inferred |
| 421 | 0x6a6458 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x613, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x613, 4) | inferred |
| 422 | 0x6a6458 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x613, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x613, 4) | inferred |
| 423 | 0x6a6458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x613, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x613, 4) | inferred |
| 424 | 0x6a645c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 425 | 0x6a645c | (stack, 0xffffffffffffff35, 1) = phi((stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (stack, 0xffffffffffffff35, 1) | inferred |
| 426 | 0x6a645c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 427 | 0x6a645c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 428 | 0x6a645c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 429 | 0x6a645c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 430 | 0x6a645c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 431 | 0x6a645c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 432 | 0x6a645c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 433 | 0x6a645c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 434 | 0x6a645c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 435 | 0x6a6460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10002100, 8) | exact |
| 436 | 0x6a6460 | (unique, 0x10002100, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002100, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x6a6464 | (unique, 0x10002108, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10002108, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 438 | 0x6a6464 | (unique, 0x23700, 8) = cast((unique, 0x10002108, 8)) | (unique, 0x23700, 8) | (unique, 0x10002108, 8) | inferred |
| 439 | 0x6a646c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 440 | 0x6a6470 | *((unique, 0x10002110, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10002110, 8), (register, 0x4040, 8) | exact |
| 441 | 0x6a6470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x627, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x627, 4) | inferred |
| 442 | 0x6a6470 | (unique, 0x10002110, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002110, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x6a6474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001187, 8) | exact |
| 444 | 0x6a6474 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 445 | 0x6a6474 | (unique, 0x100006ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6a6474 | (unique, 0x100006bb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6a6474 | (unique, 0x100006c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 448 | 0x6a6474 | (unique, 0x10001187, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x10001187, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 449 | 0x6a6474 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ab, 8), (const, 0x68, 8) | inferred |
| 450 | 0x6a6474 | (unique, 0x10001197, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x68, 8)) | (unique, 0x10001197, 8) | (unique, 0x100006c3, 8), (const, 0x68, 8) | inferred |
| 451 | 0x6a6474 | (unique, 0x10001847, 8) = ptrsub((unique, 0x10001197, 8), (const, 0x0, 8)) | (unique, 0x10001847, 8) | (unique, 0x10001197, 8), (const, 0x0, 8) | inferred |
| 452 | 0x6a6474 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001847, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001847, 8), (const, 0x4, 8) | inferred |
| 453 | 0x6a6478 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 454 | 0x6a647c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 455 | 0x6a6480 | (stack, 0xfffffffffffffef8, 8) = piece((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 456 | 0x6a6480 | (stack, 0xfffffffffffffefc, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4) | inferred |
| 457 | 0x6a6480 | (stack, 0xfffffffffffffef8, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x6a6484 | (register, 0x4000, 4) = (ram, 0x31d810, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x6a6484 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x643, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x643, 4) | inferred |
| 460 | 0x6a6484 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x643, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x643, 4) | inferred |
| 461 | 0x6a6484 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x643, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x643, 4) | inferred |
| 462 | 0x6a6484 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x643, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x643, 4) | inferred |
| 463 | 0x6a6484 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x643, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x643, 4) | inferred |
| 464 | 0x6a6484 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x643, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x643, 4) | inferred |
| 465 | 0x6a6484 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x643, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x643, 4) | inferred |
| 466 | 0x6a6484 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x643, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x643, 4) | inferred |
| 467 | 0x6a6484 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x643, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x643, 4) | inferred |
| 468 | 0x6a6484 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x643, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x643, 4) | inferred |
| 469 | 0x6a6484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x643, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x643, 4) | inferred |
| 470 | 0x6a6490 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10002118, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10002118, 8) | inferred |
| 471 | 0x6a6490 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x647, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x647, 4) | inferred |
| 472 | 0x6a6490 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x647, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x647, 4) | inferred |
| 473 | 0x6a6490 | (stack, 0xffffffffffffff35, 1) = indirect((stack, 0xffffffffffffff35, 1), (const, 0x647, 4)) | (stack, 0xffffffffffffff35, 1) | (stack, 0xffffffffffffff35, 1), (const, 0x647, 4) | inferred |
| 474 | 0x6a6490 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x647, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x647, 4) | inferred |
| 475 | 0x6a6490 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x647, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x647, 4) | inferred |
| 476 | 0x6a6490 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x647, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x647, 4) | inferred |
| 477 | 0x6a6490 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x647, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x647, 4) | inferred |
| 478 | 0x6a6490 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x647, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x647, 4) | inferred |
| 479 | 0x6a6490 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x647, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x647, 4) | inferred |
| 480 | 0x6a6490 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x647, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x647, 4) | inferred |
| 481 | 0x6a6490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x647, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x647, 4) | inferred |
| 482 | 0x6a6490 | (unique, 0x10002118, 8) = cast((register, 0x4008, 8)) | (unique, 0x10002118, 8) | (register, 0x4008, 8) | inferred |
| 483 | 0x6a6494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x6a6494 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 485 | 0x6a6498 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 486 | 0x6a649c | if ((register, 0x108, 1)) goto (ram, 0x6a6644, 1) |  | (ram, 0x6a6644, 1), (register, 0x108, 1) | inferred |
| 487 | 0x6a64a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100011a7, 8) | exact |
| 488 | 0x6a64a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 489 | 0x6a64a0 | (unique, 0x100006db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6a64a0 | (unique, 0x100006eb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6a64a0 | (unique, 0x100006f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 492 | 0x6a64a0 | (unique, 0x100011a7, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x0, 8)) | (unique, 0x100011a7, 8) | (unique, 0x100006eb, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6a64a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100006db, 8), (const, 0x68, 8) | inferred |
| 494 | 0x6a64a0 | (unique, 0x100011b7, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x68, 8)) | (unique, 0x100011b7, 8) | (unique, 0x100006f3, 8), (const, 0x68, 8) | inferred |
| 495 | 0x6a64a0 | (unique, 0x10001857, 8) = ptrsub((unique, 0x100011b7, 8), (const, 0x0, 8)) | (unique, 0x10001857, 8) | (unique, 0x100011b7, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6a64a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001857, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001857, 8), (const, 0x4, 8) | inferred |
| 497 | 0x6a64a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 498 | 0x6a64a4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 499 | 0x6a64ac | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -203 | local_cb | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 158 | **Edges:** 234

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6194\n0x6a61d8"]
    BB1["Block 1\n0x6a61dc\n0x6a61f8"]
    BB2["Block 2\n0x6a61fc\n0x6a6200"]
    BB3["Block 3\n0x6a6e54\n0x6a6e78"]
    BB4["Block 4\n0x6a6204\n0x6a6208"]
    BB5["Block 5\n0x6a620c\n0x6a6210"]
    BB6["Block 6\n0x6a6214\n0x6a621c"]
    BB7["Block 7\n0x6a6220\n0x6a6e78"]
    BB8["Block 8\n0x6a6e54\n0x6a6e78"]
    BB9["Block 9\n0x6a6228\n0x6a622c"]
    BB10["Block 10\n0x6a6230\n0x6a623c"]
    BB11["Block 11\n0x6a625c\n0x6a6260"]
    BB12["Block 12\n0x6a6264\n0x6a6268"]
    BB13["Block 13\n0x6a626c\n0x6a6274"]
    BB14["Block 14\n0x6a6e54\n0x6a6e78"]
    BB15["Block 15\n0x6a6278\n0x6a6280"]
    BB16["Block 16\n0x6a6e54\n0x6a6e78"]
    BB17["Block 17\n0x6a6240\n0x6a6248"]
    BB18["Block 18\n0x6a6e54\n0x6a6e78"]
    BB19["Block 19\n0x6a624c\n0x6a6254"]
    BB20["Block 20\n0x6a6e54\n0x6a6e78"]
    BB21["Block 21\n0x6a6284\n0x6a6294"]
    BB22["Block 22\n0x6a6298\n0x6a62a0"]
    BB23["Block 23\n0x6a62a4\n0x6a62c4"]
    BB24["Block 24\n0x6a6e54\n0x6a6e78"]
    BB25["Block 25\n0x6a62c8\n0x6a62e4"]
    BB26["Block 26\n0x6a62e4\n0x6a62e4"]
    BB27["Block 27\n0x6a62e4\n0x6a62ec"]
    BB28["Block 28\n0x6a62ec\n0x6a62ec"]
    BB29["Block 29\n0x6a62ec\n0x6a631c"]
    BB30["Block 30\n0x6a6320\n0x6a6328"]
    BB31["Block 31\n0x6a632c\n0x6a6334"]
    BB32["Block 32\n0x6a6338\n0x6a6348"]
    BB33["Block 33\n0x6a63a4\n0x6a63ac"]
    BB34["Block 34\n0x6a6e54\n0x6a6e78"]
    BB35["Block 35\n0x6a63b0\n0x6a63c0"]
    BB36["Block 36\n0x6a63c4\n0x6a63c4"]
    BB37["Block 37\n0x6a6e54\n0x6a6e78"]
    BB38["Block 38\n0x6a634c\n0x6a6384"]
    BB39["Block 39\n0x6a64fc\n0x6a64fc"]
    BB40["Block 40\n0x6a6388\n0x6a639c"]
    BB41["Block 41\n0x6a639c\n0x6a639c"]
    BB42["Block 42\n0x6a6500\n0x6a6558"]
    BB43["Block 43\n0x6a655c\n0x6a6584"]
    BB44["Block 44\n0x6a6588\n0x6a65ac"]
    BB45["Block 45\n0x6a65b0\n0x6a65cc"]
    BB46["Block 46\n0x6a65d0\n0x6a65d4"]
    BB47["Block 47\n0x6a65d8\n0x6a65e0"]
    BB48["Block 48\n0x6a65e4\n0x6a65f4"]
    BB49["Block 49\n0x6a65f8\n0x6a65f8"]
    BB50["Block 50\n0x6a65fc\n0x6a6604"]
    BB51["Block 51\n0x6a6608\n0x6a6620"]
    BB52["Block 52\n0x6a6638\n0x6a6638"]
    BB53["Block 53\n0x6a6710\n0x6a6730"]
    BB54["Block 54\n0x6a6624\n0x6a6624"]
    BB55["Block 55\n0x6a669c\n0x6a670c"]
    BB56["Block 56\n0x6a6628\n0x6a6634"]
    BB57["Block 57\n0x6a6734\n0x6a6740"]
    BB58["Block 58\n0x6a6744\n0x6a6750"]
    BB59["Block 59\n0x6a6754\n0x6a675c"]
    BB60["Block 60\n0x6a63cc\n0x6a63e4"]
    BB61["Block 61\n0x6a63e8\n0x6a6444"]
    BB62["Block 62\n0x6a6444\n0x6a6444"]
    BB63["Block 63\n0x6a6444\n0x6a6458"]
    BB64["Block 64\n0x6a645c\n0x6a649c"]
    BB65["Block 65\n0x6a64a0\n0x6a64a0"]
    BB66["Block 66\n0x6a6644\n0x6a6668"]
    BB67["Block 67\n0x6a666c\n0x6a6674"]
    BB68["Block 68\n0x6a6678\n0x6a6684"]
    BB69["Block 69\n0x6a6688\n0x6a6694"]
    BB70["Block 70\n0x6a6760\n0x6a6794"]
    BB71["Block 71\n0x6a680c\n0x6a6810"]
    BB72["Block 72\n0x6a6814\n0x6a6818"]
    BB73["Block 73\n0x6a681c\n0x6a683c"]
    BB74["Block 74\n0x6a6840\n0x6a6848"]
    BB75["Block 75\n0x6a64a4\n0x6a64c8"]
    BB76["Block 76\n0x6a64c8\n0x6a64c8"]
    BB77["Block 77\n0x6a64c8\n0x6a64d4"]
    BB78["Block 78\n0x6a64d8\n0x6a64e8"]
    BB79["Block 79\n0x6a64ec\n0x6a64f4"]
    BB80["Block 80\n0x6a684c\n0x6a6888"]
    BB81["Block 81\n0x6a68d8\n0x6a68e4"]
    BB82["Block 82\n0x6a68e4\n0x6a68e4"]
    BB83["Block 83\n0x6a68e4\n0x6a68f8"]
    BB84["Block 84\n0x6a6954\n0x6a695c"]
    BB85["Block 85\n0x6a68fc\n0x6a690c"]
    BB86["Block 86\n0x6a690c\n0x6a690c"]
    BB87["Block 87\n0x6a690c\n0x6a691c"]
    BB88["Block 88\n0x6a6920\n0x6a6940"]
    BB89["Block 89\n0x6a6940\n0x6a6940"]
    BB90["Block 90\n0x6a6940\n0x6a6950"]
    BB91["Block 91\n0x6a688c\n0x6a6894"]
    BB92["Block 92\n0x6a6894\n0x6a6894"]
    BB93["Block 93\n0x6a6894\n0x6a68a8"]
    BB94["Block 94\n0x6a6960\n0x6a6978"]
    BB95["Block 95\n0x6a6978\n0x6a6978"]
    BB96["Block 96\n0x6a6978\n0x6a6a0c"]
    BB97["Block 97\n0x6a6a0c\n0x6a6a0c"]
    BB98["Block 98\n0x6a6a0c\n0x6a6a24"]
    BB99["Block 99\n0x6a6a28\n0x6a6a34"]
    BB100["Block 100\n0x6a6a38\n0x6a6a60"]
    BB101["Block 101\n0x6a6a78\n0x6a6a84"]
    BB102["Block 102\n0x6a6a64\n0x6a6a74"]
    BB103["Block 103\n0x6a6a88\n0x6a6ad0"]
    BB104["Block 104\n0x6a6ad4\n0x6a6ae4"]
    BB105["Block 105\n0x6a6ae4\n0x6a6ae4"]
    BB106["Block 106\n0x6a6ae4\n0x6a6af0"]
    BB107["Block 107\n0x6a6af0\n0x6a6af0"]
    BB108["Block 108\n0x6a6af0\n0x6a6b20"]
    BB109["Block 109\n0x6a6b24\n0x6a6b30"]
    BB110["Block 110\n0x6a6b34\n0x6a6b38"]
    BB111["Block 111\n0x6a6798\n0x6a67b4"]
    BB112["Block 112\n0x6a67b4\n0x6a67b4"]
    BB113["Block 113\n0x6a67b4\n0x6a67d4"]
    BB114["Block 114\n0x6a68ac\n0x6a68ac"]
    BB115["Block 115\n0x6a67d8\n0x6a67f0"]
    BB116["Block 116\n0x6a67f0\n0x6a67f0"]
    BB117["Block 117\n0x6a67f0\n0x6a6808"]
    BB118["Block 118\n0x6a68b0\n0x6a68b8"]
    BB119["Block 119\n0x6a68bc\n0x6a68d0"]
    BB120["Block 120\n0x6a6b3c\n0x6a6b40"]
    BB121["Block 121\n0x6a68d0\n0x6a68d0"]
    BB122["Block 122\n0x6a6b44\n0x6a6b4c"]
    BB123["Block 123\n0x6a6b58\n0x6a6b58"]
    BB124["Block 124\n0x6a6b50\n0x6a6b54"]
    BB125["Block 125\n0x6a6b5c\n0x6a6b60"]
    BB126["Block 126\n0x6a6b64\n0x6a6bbc"]
    BB127["Block 127\n0x6a6bf4\n0x6a6bf8"]
    BB128["Block 128\n0x6a6bc0\n0x6a6bd8"]
    BB129["Block 129\n0x6a6c14\n0x6a6c18"]
    BB130["Block 130\n0x6a6bfc\n0x6a6c00"]
    BB131["Block 131\n0x6a6c04\n0x6a6c08"]
    BB132["Block 132\n0x6a6c30\n0x6a6c3c"]
    BB133["Block 133\n0x6a6c0c\n0x6a6c10"]
    BB134["Block 134\n0x6a6bdc\n0x6a6be0"]
    BB135["Block 135\n0x6a6be4\n0x6a6be8"]
    BB136["Block 136\n0x6a6c1c\n0x6a6c2c"]
    BB137["Block 137\n0x6a6c40\n0x6a6c40"]
    BB138["Block 138\n0x6a6c40\n0x6a6c40"]
    BB139["Block 139\n0x6a6bec\n0x6a6bf0"]
    BB140["Block 140\n0x6a6c44\n0x6a6c50"]
    BB141["Block 141\n0x6a6c84\n0x6a6c90"]
    BB142["Block 142\n0x6a6c54\n0x6a6c70"]
    BB143["Block 143\n0x6a6c94\n0x6a6ca0"]
    BB144["Block 144\n0x6a6c74\n0x6a6c80"]
    BB145["Block 145\n0x6a6ca4\n0x6a6ccc"]
    BB146["Block 146\n0x6a6cd0\n0x6a6cf0"]
    BB147["Block 147\n0x6a6cf4\n0x6a6d0c"]
    BB148["Block 148\n0x6a6d10\n0x6a6d10"]
    BB149["Block 149\n0x6a6d14\n0x6a6d24"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB37
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB37
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB37
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB37
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB37
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB37
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB37
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB60
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB75
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB121
    BB70 -->|"branch false"| BB111
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB80
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB121
    BB80 -->|"branch false"| BB91
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB94
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB94
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB94
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB104
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB104
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB120
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB118
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB126
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB140
    BB128 -->|"switch case"| BB134
    BB128 -->|"switch case"| BB133
    BB128 -->|"switch case"| BB130
    BB128 -->|"switch case"| BB129
    BB129 -->|"fallthrough"| BB140
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB132
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB138
    BB133 -->|"fallthrough"| BB140
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB139
    BB136 -->|"fallthrough"| BB138
    BB137 -->|"branch false"| BB140
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB144
    BB143 -->|"fallthrough"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6194 | 0x6a61d8 | 0 | 2 |
| 1 | 0x6a61dc | 0x6a61f8 | 1 | 2 |
| 2 | 0x6a61fc | 0x6a6200 | 1 | 2 |
| 3 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 4 | 0x6a6204 | 0x6a6208 | 1 | 2 |
| 5 | 0x6a620c | 0x6a6210 | 2 | 2 |
| 6 | 0x6a6214 | 0x6a621c | 1 | 2 |
| 7 | 0x6a6220 | 0x6a6e78 | 2 | 0 |
| 8 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 9 | 0x6a6228 | 0x6a622c | 2 | 2 |
| 10 | 0x6a6230 | 0x6a623c | 1 | 2 |
| 11 | 0x6a625c | 0x6a6260 | 2 | 2 |
| 12 | 0x6a6264 | 0x6a6268 | 1 | 2 |
| 13 | 0x6a626c | 0x6a6274 | 1 | 2 |
| 14 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 15 | 0x6a6278 | 0x6a6280 | 1 | 2 |
| 16 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 17 | 0x6a6240 | 0x6a6248 | 1 | 2 |
| 18 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 19 | 0x6a624c | 0x6a6254 | 1 | 2 |
| 20 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 21 | 0x6a6284 | 0x6a6294 | 4 | 2 |
| 22 | 0x6a6298 | 0x6a62a0 | 1 | 2 |
| 23 | 0x6a62a4 | 0x6a62c4 | 1 | 2 |
| 24 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 25 | 0x6a62c8 | 0x6a62e4 | 3 | 2 |
| 26 | 0x6a62e4 | 0x6a62e4 | 1 | 1 |
| 27 | 0x6a62e4 | 0x6a62ec | 2 | 2 |
| 28 | 0x6a62ec | 0x6a62ec | 1 | 1 |
| 29 | 0x6a62ec | 0x6a631c | 2 | 2 |
| 30 | 0x6a6320 | 0x6a6328 | 1 | 2 |
| 31 | 0x6a632c | 0x6a6334 | 2 | 2 |
| 32 | 0x6a6338 | 0x6a6348 | 1 | 2 |
| 33 | 0x6a63a4 | 0x6a63ac | 2 | 2 |
| 34 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 35 | 0x6a63b0 | 0x6a63c0 | 1 | 2 |
| 36 | 0x6a63c4 | 0x6a63c4 | 1 | 2 |
| 37 | 0x6a6e54 | 0x6a6e78 | 1 | 0 |
| 38 | 0x6a634c | 0x6a6384 | 3 | 2 |
| 39 | 0x6a64fc | 0x6a64fc | 1 | 1 |
| 40 | 0x6a6388 | 0x6a639c | 1 | 2 |
| 41 | 0x6a639c | 0x6a639c | 1 | 1 |
| 42 | 0x6a6500 | 0x6a6558 | 3 | 2 |
| 43 | 0x6a655c | 0x6a6584 | 1 | 2 |
| 44 | 0x6a6588 | 0x6a65ac | 1 | 1 |
| 45 | 0x6a65b0 | 0x6a65cc | 2 | 2 |
| 46 | 0x6a65d0 | 0x6a65d4 | 1 | 2 |
| 47 | 0x6a65d8 | 0x6a65e0 | 1 | 2 |
| 48 | 0x6a65e4 | 0x6a65f4 | 1 | 2 |
| 49 | 0x6a65f8 | 0x6a65f8 | 4 | 1 |
| 50 | 0x6a65fc | 0x6a6604 | 2 | 1 |
| 51 | 0x6a6608 | 0x6a6620 | 2 | 2 |
| 52 | 0x6a6638 | 0x6a6638 | 1 | 2 |
| 53 | 0x6a6710 | 0x6a6730 | 1 | 1 |
| 54 | 0x6a6624 | 0x6a6624 | 1 | 2 |
| 55 | 0x6a669c | 0x6a670c | 1 | 1 |
| 56 | 0x6a6628 | 0x6a6634 | 1 | 1 |
| 57 | 0x6a6734 | 0x6a6740 | 4 | 2 |
| 58 | 0x6a6744 | 0x6a6750 | 1 | 1 |
| 59 | 0x6a6754 | 0x6a675c | 2 | 1 |
| 60 | 0x6a63cc | 0x6a63e4 | 1 | 2 |
| 61 | 0x6a63e8 | 0x6a6444 | 1 | 2 |
| 62 | 0x6a6444 | 0x6a6444 | 1 | 1 |
| 63 | 0x6a6444 | 0x6a6458 | 2 | 1 |
| 64 | 0x6a645c | 0x6a649c | 2 | 2 |
| 65 | 0x6a64a0 | 0x6a64a0 | 1 | 1 |
| 66 | 0x6a6644 | 0x6a6668 | 1 | 2 |
| 67 | 0x6a666c | 0x6a6674 | 1 | 2 |
| 68 | 0x6a6678 | 0x6a6684 | 1 | 1 |
| 69 | 0x6a6688 | 0x6a6694 | 2 | 1 |
| 70 | 0x6a6760 | 0x6a6794 | 1 | 2 |
| 71 | 0x6a680c | 0x6a6810 | 1 | 2 |
| 72 | 0x6a6814 | 0x6a6818 | 1 | 2 |
| 73 | 0x6a681c | 0x6a683c | 1 | 2 |
| 74 | 0x6a6840 | 0x6a6848 | 2 | 2 |
| 75 | 0x6a64a4 | 0x6a64c8 | 4 | 2 |
| 76 | 0x6a64c8 | 0x6a64c8 | 1 | 1 |
| 77 | 0x6a64c8 | 0x6a64d4 | 2 | 2 |
| 78 | 0x6a64d8 | 0x6a64e8 | 1 | 1 |
| 79 | 0x6a64ec | 0x6a64f4 | 2 | 1 |
| 80 | 0x6a684c | 0x6a6888 | 1 | 2 |
| 81 | 0x6a68d8 | 0x6a68e4 | 1 | 2 |
| 82 | 0x6a68e4 | 0x6a68e4 | 1 | 1 |
| 83 | 0x6a68e4 | 0x6a68f8 | 2 | 2 |
| 84 | 0x6a6954 | 0x6a695c | 1 | 1 |
| 85 | 0x6a68fc | 0x6a690c | 1 | 2 |
| 86 | 0x6a690c | 0x6a690c | 1 | 1 |
| 87 | 0x6a690c | 0x6a691c | 2 | 2 |
| 88 | 0x6a6920 | 0x6a6940 | 1 | 2 |
| 89 | 0x6a6940 | 0x6a6940 | 1 | 1 |
| 90 | 0x6a6940 | 0x6a6950 | 2 | 1 |
| 91 | 0x6a688c | 0x6a6894 | 1 | 2 |
| 92 | 0x6a6894 | 0x6a6894 | 1 | 1 |
| 93 | 0x6a6894 | 0x6a68a8 | 2 | 1 |
| 94 | 0x6a6960 | 0x6a6978 | 4 | 2 |
| 95 | 0x6a6978 | 0x6a6978 | 1 | 1 |
| 96 | 0x6a6978 | 0x6a6a0c | 2 | 2 |
| 97 | 0x6a6a0c | 0x6a6a0c | 1 | 1 |
| 98 | 0x6a6a0c | 0x6a6a24 | 2 | 2 |
| 99 | 0x6a6a28 | 0x6a6a34 | 1 | 2 |
| 100 | 0x6a6a38 | 0x6a6a60 | 1 | 2 |
| 101 | 0x6a6a78 | 0x6a6a84 | 1 | 1 |
| 102 | 0x6a6a64 | 0x6a6a74 | 1 | 1 |
| 103 | 0x6a6a88 | 0x6a6ad0 | 2 | 1 |
| 104 | 0x6a6ad4 | 0x6a6ae4 | 3 | 2 |
| 105 | 0x6a6ae4 | 0x6a6ae4 | 1 | 1 |
| 106 | 0x6a6ae4 | 0x6a6af0 | 2 | 2 |
| 107 | 0x6a6af0 | 0x6a6af0 | 1 | 1 |
| 108 | 0x6a6af0 | 0x6a6b20 | 2 | 2 |
| 109 | 0x6a6b24 | 0x6a6b30 | 1 | 1 |
| 110 | 0x6a6b34 | 0x6a6b38 | 2 | 1 |
| 111 | 0x6a6798 | 0x6a67b4 | 1 | 2 |
| 112 | 0x6a67b4 | 0x6a67b4 | 1 | 1 |
| 113 | 0x6a67b4 | 0x6a67d4 | 2 | 2 |
| 114 | 0x6a68ac | 0x6a68ac | 1 | 1 |
| 115 | 0x6a67d8 | 0x6a67f0 | 1 | 2 |
| 116 | 0x6a67f0 | 0x6a67f0 | 1 | 1 |
| 117 | 0x6a67f0 | 0x6a6808 | 2 | 1 |
| 118 | 0x6a68b0 | 0x6a68b8 | 2 | 2 |
| 119 | 0x6a68bc | 0x6a68d0 | 1 | 1 |
| 120 | 0x6a6b3c | 0x6a6b40 | 2 | 1 |
| 121 | 0x6a68d0 | 0x6a68d0 | 4 | 2 |
| 122 | 0x6a6b44 | 0x6a6b4c | 1 | 2 |
| 123 | 0x6a6b58 | 0x6a6b58 | 1 | 1 |
| 124 | 0x6a6b50 | 0x6a6b54 | 1 | 1 |
| 125 | 0x6a6b5c | 0x6a6b60 | 2 | 1 |
| 126 | 0x6a6b64 | 0x6a6bbc | 2 | 2 |
| 127 | 0x6a6bf4 | 0x6a6bf8 | 1 | 1 |
| 128 | 0x6a6bc0 | 0x6a6bd8 | 1 | 4 |
| 129 | 0x6a6c14 | 0x6a6c18 | 1 | 1 |
| 130 | 0x6a6bfc | 0x6a6c00 | 1 | 2 |
| 131 | 0x6a6c04 | 0x6a6c08 | 1 | 2 |
| 132 | 0x6a6c30 | 0x6a6c3c | 2 | 1 |
| 133 | 0x6a6c0c | 0x6a6c10 | 2 | 1 |
| 134 | 0x6a6bdc | 0x6a6be0 | 1 | 2 |
| 135 | 0x6a6be4 | 0x6a6be8 | 1 | 2 |
| 136 | 0x6a6c1c | 0x6a6c2c | 2 | 1 |
| 137 | 0x6a6c40 | 0x6a6c40 | 2 | 2 |
| 138 | 0x6a6c40 | 0x6a6c40 | 1 | 1 |
| 139 | 0x6a6bec | 0x6a6bf0 | 1 | 1 |
| 140 | 0x6a6c44 | 0x6a6c50 | 6 | 2 |
| 141 | 0x6a6c84 | 0x6a6c90 | 1 | 1 |
| 142 | 0x6a6c54 | 0x6a6c70 | 1 | 2 |
| 143 | 0x6a6c94 | 0x6a6ca0 | 1 | 1 |
| 144 | 0x6a6c74 | 0x6a6c80 | 1 | 1 |
| 145 | 0x6a6ca4 | 0x6a6ccc | 2 | 2 |
| 146 | 0x6a6cd0 | 0x6a6cf0 | 1 | 1 |
| 147 | 0x6a6cf4 | 0x6a6d0c | 2 | 2 |
| 148 | 0x6a6d10 | 0x6a6d10 | 1 | 1 |
| 149 | 0x6a6d14 | 0x6a6d24 | 2 | 2 |
| 150 | 0x6a6d24 | 0x6a6d24 | 1 | 1 |
| 151 | 0x6a6d24 | 0x6a6d34 | 2 | 1 |
| 152 | 0x6a6d38 | 0x6a6d3c | 2 | 1 |
| 153 | 0x6a6d40 | 0x6a6dd4 | 2 | 2 |
| 154 | 0x6a6dd8 | 0x6a6de4 | 1 | 1 |
| 155 | 0x6a6de8 | 0x6a6e04 | 2 | 2 |
| 156 | 0x6a6e04 | 0x6a6e04 | 1 | 1 |
| 157 | 0x6a6e08 | 0x6a6e78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 122 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6194\n0x6a61db"]
    BB1["Block 1\n0x6a61dc\n0x6a61fb"]
    BB2["Block 2\n0x6a61fc\n0x6a6203"]
    BB3["Block 3\n0x6a6204\n0x6a620b"]
    BB4["Block 4\n0x6a620c\n0x6a6213"]
    BB5["Block 5\n0x6a6214\n0x6a621f"]
    BB6["Block 6\n0x6a6220\n0x6a6227"]
    BB7["Block 7\n0x6a6228\n0x6a622f"]
    BB8["Block 8\n0x6a6230\n0x6a623f"]
    BB9["Block 9\n0x6a6240\n0x6a624b"]
    BB10["Block 10\n0x6a624c\n0x6a6257"]
    BB11["Block 11\n0x6a6258\n0x6a625b"]
    BB12["Block 12\n0x6a625c\n0x6a6263"]
    BB13["Block 13\n0x6a6264\n0x6a626b"]
    BB14["Block 14\n0x6a626c\n0x6a6277"]
    BB15["Block 15\n0x6a6278\n0x6a6283"]
    BB16["Block 16\n0x6a6284\n0x6a6297"]
    BB17["Block 17\n0x6a6298\n0x6a62a3"]
    BB18["Block 18\n0x6a62a4\n0x6a62c7"]
    BB19["Block 19\n0x6a62c8\n0x6a631f"]
    BB20["Block 20\n0x6a6320\n0x6a632b"]
    BB21["Block 21\n0x6a632c\n0x6a6337"]
    BB22["Block 22\n0x6a6338\n0x6a634b"]
    BB23["Block 23\n0x6a634c\n0x6a6387"]
    BB24["Block 24\n0x6a6388\n0x6a63a3"]
    BB25["Block 25\n0x6a63a4\n0x6a63af"]
    BB26["Block 26\n0x6a63b0\n0x6a63c3"]
    BB27["Block 27\n0x6a63c4\n0x6a63c7"]
    BB28["Block 28\n0x6a63c8\n0x6a63cb"]
    BB29["Block 29\n0x6a63cc\n0x6a63e7"]
    BB30["Block 30\n0x6a63e8\n0x6a645b"]
    BB31["Block 31\n0x6a645c\n0x6a649f"]
    BB32["Block 32\n0x6a64a0\n0x6a64a3"]
    BB33["Block 33\n0x6a64a4\n0x6a64d7"]
    BB34["Block 34\n0x6a64d8\n0x6a64eb"]
    BB35["Block 35\n0x6a64ec\n0x6a64f7"]
    BB36["Block 36\n0x6a64f8\n0x6a64fb"]
    BB37["Block 37\n0x6a64fc\n0x6a64ff"]
    BB38["Block 38\n0x6a6500\n0x6a655b"]
    BB39["Block 39\n0x6a655c\n0x6a6587"]
    BB40["Block 40\n0x6a6588\n0x6a65af"]
    BB41["Block 41\n0x6a65b0\n0x6a65cf"]
    BB42["Block 42\n0x6a65d0\n0x6a65d7"]
    BB43["Block 43\n0x6a65d8\n0x6a65e3"]
    BB44["Block 44\n0x6a65e4\n0x6a65f7"]
    BB45["Block 45\n0x6a65f8\n0x6a65fb"]
    BB46["Block 46\n0x6a65fc\n0x6a6607"]
    BB47["Block 47\n0x6a6608\n0x6a6623"]
    BB48["Block 48\n0x6a6624\n0x6a6627"]
    BB49["Block 49\n0x6a6628\n0x6a6637"]
    BB50["Block 50\n0x6a6638\n0x6a663b"]
    BB51["Block 51\n0x6a663c\n0x6a6643"]
    BB52["Block 52\n0x6a6644\n0x6a666b"]
    BB53["Block 53\n0x6a666c\n0x6a6677"]
    BB54["Block 54\n0x6a6678\n0x6a6687"]
    BB55["Block 55\n0x6a6688\n0x6a6697"]
    BB56["Block 56\n0x6a6698\n0x6a669b"]
    BB57["Block 57\n0x6a669c\n0x6a670f"]
    BB58["Block 58\n0x6a6710\n0x6a6733"]
    BB59["Block 59\n0x6a6734\n0x6a6743"]
    BB60["Block 60\n0x6a6744\n0x6a6753"]
    BB61["Block 61\n0x6a6754\n0x6a675f"]
    BB62["Block 62\n0x6a6760\n0x6a6797"]
    BB63["Block 63\n0x6a6798\n0x6a67d7"]
    BB64["Block 64\n0x6a67d8\n0x6a680b"]
    BB65["Block 65\n0x6a680c\n0x6a6813"]
    BB66["Block 66\n0x6a6814\n0x6a681b"]
    BB67["Block 67\n0x6a681c\n0x6a683f"]
    BB68["Block 68\n0x6a6840\n0x6a684b"]
    BB69["Block 69\n0x6a684c\n0x6a688b"]
    BB70["Block 70\n0x6a688c\n0x6a68ab"]
    BB71["Block 71\n0x6a68ac\n0x6a68af"]
    BB72["Block 72\n0x6a68b0\n0x6a68bb"]
    BB73["Block 73\n0x6a68bc\n0x6a68d3"]
    BB74["Block 74\n0x6a68d4\n0x6a68d7"]
    BB75["Block 75\n0x6a68d8\n0x6a68fb"]
    BB76["Block 76\n0x6a68fc\n0x6a691f"]
    BB77["Block 77\n0x6a6920\n0x6a6953"]
    BB78["Block 78\n0x6a6954\n0x6a695f"]
    BB79["Block 79\n0x6a6960\n0x6a6a27"]
    BB80["Block 80\n0x6a6a28\n0x6a6a37"]
    BB81["Block 81\n0x6a6a38\n0x6a6a63"]
    BB82["Block 82\n0x6a6a64\n0x6a6a77"]
    BB83["Block 83\n0x6a6a78\n0x6a6a87"]
    BB84["Block 84\n0x6a6a88\n0x6a6ad3"]
    BB85["Block 85\n0x6a6ad4\n0x6a6b23"]
    BB86["Block 86\n0x6a6b24\n0x6a6b33"]
    BB87["Block 87\n0x6a6b34\n0x6a6b3b"]
    BB88["Block 88\n0x6a6b3c\n0x6a6b43"]
    BB89["Block 89\n0x6a6b44\n0x6a6b4f"]
    BB90["Block 90\n0x6a6b50\n0x6a6b57"]
    BB91["Block 91\n0x6a6b58\n0x6a6b5b"]
    BB92["Block 92\n0x6a6b5c\n0x6a6b63"]
    BB93["Block 93\n0x6a6b64\n0x6a6bbf"]
    BB94["Block 94\n0x6a6bc0\n0x6a6bd7"]
    BB95["Block 95\n0x6a6bd8\n0x6a6bdb"]
    BB96["Block 96\n0x6a6bdc\n0x6a6be3"]
    BB97["Block 97\n0x6a6be4\n0x6a6beb"]
    BB98["Block 98\n0x6a6bec\n0x6a6bf3"]
    BB99["Block 99\n0x6a6bf4\n0x6a6bfb"]
    BB100["Block 100\n0x6a6bfc\n0x6a6c03"]
    BB101["Block 101\n0x6a6c04\n0x6a6c0b"]
    BB102["Block 102\n0x6a6c0c\n0x6a6c13"]
    BB103["Block 103\n0x6a6c14\n0x6a6c1b"]
    BB104["Block 104\n0x6a6c1c\n0x6a6c2f"]
    BB105["Block 105\n0x6a6c30\n0x6a6c3f"]
    BB106["Block 106\n0x6a6c40\n0x6a6c43"]
    BB107["Block 107\n0x6a6c44\n0x6a6c53"]
    BB108["Block 108\n0x6a6c54\n0x6a6c73"]
    BB109["Block 109\n0x6a6c74\n0x6a6c83"]
    BB110["Block 110\n0x6a6c84\n0x6a6c93"]
    BB111["Block 111\n0x6a6c94\n0x6a6ca3"]
    BB112["Block 112\n0x6a6ca4\n0x6a6ccf"]
    BB113["Block 113\n0x6a6cd0\n0x6a6cf3"]
    BB114["Block 114\n0x6a6cf4\n0x6a6d0f"]
    BB115["Block 115\n0x6a6d10\n0x6a6d13"]
    BB116["Block 116\n0x6a6d14\n0x6a6d37"]
    BB117["Block 117\n0x6a6d38\n0x6a6d3f"]
    BB118["Block 118\n0x6a6d40\n0x6a6dd7"]
    BB119["Block 119\n0x6a6dd8\n0x6a6de7"]
    BB120["Block 120\n0x6a6de8\n0x6a6e53"]
    BB121["Block 121\n0x6a6e54\n0x6a6e7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB121
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB121
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB121
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB121
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB121
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB121
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB121
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB121
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB38
    BB25 -->|"CONDITIONAL JUMP"| BB121
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB23
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB121
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB23
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB52
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB89
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB93
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB59
    BB50 -->|"CONDITIONAL JUMP"| BB58
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB59
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB89
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB93
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB118
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB71
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB72
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB33
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB33
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB33
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB88
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB89
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB93
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB85
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB84
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB99
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"COMPUTED JUMP"| BB96
    BB95 -->|"COMPUTED JUMP"| BB102
    BB95 -->|"COMPUTED JUMP"| BB100
    BB95 -->|"COMPUTED JUMP"| BB103
    BB96 -->|"CONDITIONAL JUMP"| BB104
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB104
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB107
    BB99 -->|"UNCONDITIONAL JUMP"| BB107
    BB100 -->|"CONDITIONAL JUMP"| BB105
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB105
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB107
    BB103 -->|"UNCONDITIONAL JUMP"| BB107
    BB104 -->|"UNCONDITIONAL JUMP"| BB106
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB110
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB112
    BB110 -->|"UNCONDITIONAL JUMP"| BB117
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a6194 | 0x6a61db | 18 |
| 1 | 0x6a61dc | 0x6a61fb | 8 |
| 2 | 0x6a61fc | 0x6a6203 | 2 |
| 3 | 0x6a6204 | 0x6a620b | 2 |
| 4 | 0x6a620c | 0x6a6213 | 2 |
| 5 | 0x6a6214 | 0x6a621f | 3 |
| 6 | 0x6a6220 | 0x6a6227 | 2 |
| 7 | 0x6a6228 | 0x6a622f | 2 |
| 8 | 0x6a6230 | 0x6a623f | 4 |
| 9 | 0x6a6240 | 0x6a624b | 3 |
| 10 | 0x6a624c | 0x6a6257 | 3 |
| 11 | 0x6a6258 | 0x6a625b | 1 |
| 12 | 0x6a625c | 0x6a6263 | 2 |
| 13 | 0x6a6264 | 0x6a626b | 2 |
| 14 | 0x6a626c | 0x6a6277 | 3 |
| 15 | 0x6a6278 | 0x6a6283 | 3 |
| 16 | 0x6a6284 | 0x6a6297 | 5 |
| 17 | 0x6a6298 | 0x6a62a3 | 3 |
| 18 | 0x6a62a4 | 0x6a62c7 | 9 |
| 19 | 0x6a62c8 | 0x6a631f | 22 |
| 20 | 0x6a6320 | 0x6a632b | 3 |
| 21 | 0x6a632c | 0x6a6337 | 3 |
| 22 | 0x6a6338 | 0x6a634b | 5 |
| 23 | 0x6a634c | 0x6a6387 | 15 |
| 24 | 0x6a6388 | 0x6a63a3 | 7 |
| 25 | 0x6a63a4 | 0x6a63af | 3 |
| 26 | 0x6a63b0 | 0x6a63c3 | 5 |
| 27 | 0x6a63c4 | 0x6a63c7 | 1 |
| 28 | 0x6a63c8 | 0x6a63cb | 1 |
| 29 | 0x6a63cc | 0x6a63e7 | 7 |
| 30 | 0x6a63e8 | 0x6a645b | 29 |
| 31 | 0x6a645c | 0x6a649f | 17 |
| 32 | 0x6a64a0 | 0x6a64a3 | 1 |
| 33 | 0x6a64a4 | 0x6a64d7 | 13 |
| 34 | 0x6a64d8 | 0x6a64eb | 5 |
| 35 | 0x6a64ec | 0x6a64f7 | 3 |
| 36 | 0x6a64f8 | 0x6a64fb | 1 |
| 37 | 0x6a64fc | 0x6a64ff | 1 |
| 38 | 0x6a6500 | 0x6a655b | 23 |
| 39 | 0x6a655c | 0x6a6587 | 11 |
| 40 | 0x6a6588 | 0x6a65af | 10 |
| 41 | 0x6a65b0 | 0x6a65cf | 8 |
| 42 | 0x6a65d0 | 0x6a65d7 | 2 |
| 43 | 0x6a65d8 | 0x6a65e3 | 3 |
| 44 | 0x6a65e4 | 0x6a65f7 | 5 |
| 45 | 0x6a65f8 | 0x6a65fb | 1 |
| 46 | 0x6a65fc | 0x6a6607 | 3 |
| 47 | 0x6a6608 | 0x6a6623 | 7 |
| 48 | 0x6a6624 | 0x6a6627 | 1 |
| 49 | 0x6a6628 | 0x6a6637 | 4 |
| 50 | 0x6a6638 | 0x6a663b | 1 |
| 51 | 0x6a663c | 0x6a6643 | 2 |
| 52 | 0x6a6644 | 0x6a666b | 10 |
| 53 | 0x6a666c | 0x6a6677 | 3 |
| 54 | 0x6a6678 | 0x6a6687 | 4 |
| 55 | 0x6a6688 | 0x6a6697 | 4 |
| 56 | 0x6a6698 | 0x6a669b | 1 |
| 57 | 0x6a669c | 0x6a670f | 29 |
| 58 | 0x6a6710 | 0x6a6733 | 9 |
| 59 | 0x6a6734 | 0x6a6743 | 4 |
| 60 | 0x6a6744 | 0x6a6753 | 4 |
| 61 | 0x6a6754 | 0x6a675f | 3 |
| 62 | 0x6a6760 | 0x6a6797 | 14 |
| 63 | 0x6a6798 | 0x6a67d7 | 16 |
| 64 | 0x6a67d8 | 0x6a680b | 13 |
| 65 | 0x6a680c | 0x6a6813 | 2 |
| 66 | 0x6a6814 | 0x6a681b | 2 |
| 67 | 0x6a681c | 0x6a683f | 9 |
| 68 | 0x6a6840 | 0x6a684b | 3 |
| 69 | 0x6a684c | 0x6a688b | 16 |
| 70 | 0x6a688c | 0x6a68ab | 8 |
| 71 | 0x6a68ac | 0x6a68af | 1 |
| 72 | 0x6a68b0 | 0x6a68bb | 3 |
| 73 | 0x6a68bc | 0x6a68d3 | 6 |
| 74 | 0x6a68d4 | 0x6a68d7 | 1 |
| 75 | 0x6a68d8 | 0x6a68fb | 9 |
| 76 | 0x6a68fc | 0x6a691f | 9 |
| 77 | 0x6a6920 | 0x6a6953 | 13 |
| 78 | 0x6a6954 | 0x6a695f | 3 |
| 79 | 0x6a6960 | 0x6a6a27 | 50 |
| 80 | 0x6a6a28 | 0x6a6a37 | 4 |
| 81 | 0x6a6a38 | 0x6a6a63 | 11 |
| 82 | 0x6a6a64 | 0x6a6a77 | 5 |
| 83 | 0x6a6a78 | 0x6a6a87 | 4 |
| 84 | 0x6a6a88 | 0x6a6ad3 | 19 |
| 85 | 0x6a6ad4 | 0x6a6b23 | 20 |
| 86 | 0x6a6b24 | 0x6a6b33 | 4 |
| 87 | 0x6a6b34 | 0x6a6b3b | 2 |
| 88 | 0x6a6b3c | 0x6a6b43 | 2 |
| 89 | 0x6a6b44 | 0x6a6b4f | 3 |
| 90 | 0x6a6b50 | 0x6a6b57 | 2 |
| 91 | 0x6a6b58 | 0x6a6b5b | 1 |
| 92 | 0x6a6b5c | 0x6a6b63 | 2 |
| 93 | 0x6a6b64 | 0x6a6bbf | 23 |
| 94 | 0x6a6bc0 | 0x6a6bd7 | 6 |
| 95 | 0x6a6bd8 | 0x6a6bdb | 1 |
| 96 | 0x6a6bdc | 0x6a6be3 | 2 |
| 97 | 0x6a6be4 | 0x6a6beb | 2 |
| 98 | 0x6a6bec | 0x6a6bf3 | 2 |
| 99 | 0x6a6bf4 | 0x6a6bfb | 2 |
| 100 | 0x6a6bfc | 0x6a6c03 | 2 |
| 101 | 0x6a6c04 | 0x6a6c0b | 2 |
| 102 | 0x6a6c0c | 0x6a6c13 | 2 |
| 103 | 0x6a6c14 | 0x6a6c1b | 2 |
| 104 | 0x6a6c1c | 0x6a6c2f | 5 |
| 105 | 0x6a6c30 | 0x6a6c3f | 4 |
| 106 | 0x6a6c40 | 0x6a6c43 | 1 |
| 107 | 0x6a6c44 | 0x6a6c53 | 4 |
| 108 | 0x6a6c54 | 0x6a6c73 | 8 |
| 109 | 0x6a6c74 | 0x6a6c83 | 4 |
| 110 | 0x6a6c84 | 0x6a6c93 | 4 |
| 111 | 0x6a6c94 | 0x6a6ca3 | 4 |
| 112 | 0x6a6ca4 | 0x6a6ccf | 11 |
| 113 | 0x6a6cd0 | 0x6a6cf3 | 9 |
| 114 | 0x6a6cf4 | 0x6a6d0f | 7 |
| 115 | 0x6a6d10 | 0x6a6d13 | 1 |
| 116 | 0x6a6d14 | 0x6a6d37 | 9 |
| 117 | 0x6a6d38 | 0x6a6d3f | 2 |
| 118 | 0x6a6d40 | 0x6a6dd7 | 38 |
| 119 | 0x6a6dd8 | 0x6a6de7 | 4 |
| 120 | 0x6a6de8 | 0x6a6e53 | 27 |
| 121 | 0x6a6e54 | 0x6a6e7b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 10 | 17 |
| 17 | 19 |
| 9 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 25 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 35 |
| 35 | 36 |
| 31 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 38 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 45 | 50 |
| 42 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 54 | 56 |
| 51 | 57 |
| 57 | 58 |
| 57 | 59 |
| 30 | 60 |
| 60 | 61 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 66 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |
| 64 | 75 |
| 77 | 78 |
| 77 | 79 |
| 74 | 80 |
| 80 | 81 |
| 83 | 84 |
| 83 | 85 |
| 87 | 88 |
| 80 | 91 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 100 | 103 |
| 98 | 104 |
| 108 | 109 |
| 108 | 110 |
| 70 | 111 |
| 113 | 114 |
| 113 | 115 |
| 118 | 119 |
| 121 | 122 |
| 122 | 123 |
| 122 | 124 |
| 122 | 125 |
| 121 | 126 |
| 126 | 127 |
| 126 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |

---

[Next part →](CPed_KillPedWithCar_0x6a6194_2.md)