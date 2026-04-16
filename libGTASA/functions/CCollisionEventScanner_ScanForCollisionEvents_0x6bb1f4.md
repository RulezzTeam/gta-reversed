_Part 1 of 2_ | [Next part](CCollisionEventScanner_ScanForCollisionEvents_0x6bb1f4_2.md)

---

# Function: `ScanForCollisionEvents`

> **Qualified Name:** `CCollisionEventScanner::ScanForCollisionEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bb1f4` |
| **Signature** | `void ScanForCollisionEvents(CCollisionEventScanner * this, CPed * ped, CEventGroup * pEventGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionEventScanner` |
| **Class** | `CCollisionEventScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 794 |
| **Body Range** | `0x6bb1f4` .. `0x6bbe5b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3270
DWARF DIE: dcdbe6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForCollisionEvents(CCollisionEventScanner * this, CPed * ped, CEventGroup * pEventGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bb1f4
 * Qualified namespace: CCollisionEventScanner
 * Class / struct (namespace): CCollisionEventScanner
 * Signature: void ScanForCollisionEvents(CCollisionEventScanner * this, CPed * ped, CEventGroup * pEventGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: CEventBuildingCollision @ 0x31c820 | CEventBuildingCollision
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventBuildingCollision @ 0x3319b0 | CEventBuildingCollision
 * CALLEE: KillPedWithCar @ 0x330030 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: CEventObjectCollision @ 0x329260 | CEventObjectCollision
 * CALLEE: ~CEventObjectCollision @ 0x31ed40 | CEventObjectCollision
 * CALLEE: CEventPedCollisionWithPed @ 0x31ec50 | CEventPedCollisionWithPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CEventPedCollisionWithPed @ 0x31e520 | CEventPedCollisionWithPed
 * CALLEE: ~CEventPedCollisionWithPed @ 0x32e0c0 | CEventPedCollisionWithPed
 * CALLEE: ComputePedHitSide @ 0x32a800 | CPedGeometryAnalyser
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * CALLEE: ~CEventPedCollisionWithPed @ 0x326bd0 | CEventPedCollisionWithPed
 * CALLEE: CEventVehicleCollision @ 0x31e4b0 | CEventVehicleCollision
 * CALLEE: ~CEventVehicleCollision @ 0x31a380 | CEventVehicleCollision
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CEventGroup * | CEventGroup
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CTask * | CTask
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: CCollisionEventScanner * | CCollisionEventScanner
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* PedIntelligence.cpp:3270
   DWARF DIE: dcdbe6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForCollisionEvents(CCollisionEventScanner * this, CPed * ped,
   CEventGroup * pEventGroup) */

void __thiscall
CCollisionEventScanner::ScanForCollisionEvents
          (CCollisionEventScanner *this,CPed *ped,CEventGroup *pEventGroup)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint16 nPieceType;
  bool8 bVar3;
  uint8 uVar4;
  bool bVar5;
  int32 dir;
  uint32 uVar7;
  uint32 uVar8;
  CTask *pCVar9;
  CColModel *pCVar10;
  CEventGroup *this_00;
  undefined4 uVar11;
  undefined4 uVar12;
  CPed *pCVar13;
  undefined4 uVar17;
  CPedIntelligence *pCVar14;
  CPlayerPedData *pCVar15;
  CEntity *pCVar16;
  undefined4 uVar18;
  byte bVar21;
  CMatrix *pCVar19;
  CMatrix *pCVar20;
  CPed *this_01;
  int iOtherPedMoveState;
  CVehicle *pVehicle;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  RwReal RVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  CVector CVar34;
  RwV3d local_110;
  undefined1[8] local_100 [8];
  float local_f8;
  undefined1[8] local_e0 [8];
  float local_d8;
  CPed *local_c8;
  RwReal local_c0;
  RwReal local_bc;
  RwReal RStack_b8;
  RwReal local_b4;
  float fStack_b0;
  CPedDamageResponse CStack_a0;
  int iVar6;
  
                    /* Unresolved local var: float PED_OBJECT_COLLISION_DAMAGE_THRESHOLD@[???]
                       Unresolved local var: float PLAYER_OBJECT_COLLISION_DAMAGE_THRESHOLD@[???]
                       Unresolved local var: float OBJECT_COLLISION_DAMAGE_MULTIPLIER@[???]
                       Unresolved local var: float PLAYER_BUMP_SOUND_THRESHOLD_MED@[???]
                       Unresolved local var: float PLAYER_BUMP_SOUND_THRESHOLD_LOW@[???]
                       Unresolved local var: float PLAYER_DOOR_SOUND_THRESHOLD@[???] */
                    /* Begin: inline CEntity * GetDamageEntity(CPhysical * this) */
  if (((ped->super_CPhysical).m_pDamageEntity == (CEntity *)0x0) ||
     ((ped->super_CPhysical).m_fDamageImpulseMagnitude == 0.0)) goto LAB_006bbe28;
                    /* Begin: lexical_block_2
                       Unresolved local var: int iMoveState@[???] */
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar9 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
  if ((pCVar9 == (CTask *)0x0) || (bVar3 = CTask::IsGoToTask(pCVar9), bVar3 == '\0')) {
    iVar6 = 1;
  }
  else {
                    /* Begin: lexical_block_2_1_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
    iVar6 = *(int *)&pCVar9[1]._vptr_CTask;
  }
  this_01 = (CPed *)(ped->super_CPhysical).m_pDamageEntity;
                    /* Begin: inline int32 GetType(CEntity * this) */
  switch((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) {
  case 1:
                    /* Begin: lexical_block_2_4
                       Unresolved local var: CEventBuildingCollision event@[???] */
    CEventBuildingCollision::CEventBuildingCollision
              ((CEventBuildingCollision *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,
               (ped->super_CPhysical).m_fDamageImpulseMagnitude,(CBuilding *)this_01,
               &(ped->super_CPhysical).m_vecDamageNormal,&(ped->super_CPhysical).m_vecDamagePos,
               iVar6);
    CEventGroup::Add(pEventGroup,(CEvent *)local_e0,false);
    CEventBuildingCollision::~CEventBuildingCollision((CEventBuildingCollision *)local_e0);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar15 = ped->m_pPlayerData;
    goto joined_r0x006bbc94;
  case 2:
                    /* Begin: lexical_block_2_5 - Disjoint
                       Unresolved local var: float fMinVel@[???]
                       Unresolved local var: float fVehicleSpeedSqr@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
    if (this->m_bAlreadyHitByCar == false) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar23 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar24 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar29 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar24 = fVar24 * fVar24 + fVar23 * fVar23 + fVar29 * fVar29;
      if ((((this_01->m_WeaponSlots[0].m_nAmmoInClip == 6) &&
           ((*(byte *)&(this_01->super_CPhysical).m_nPhysicalFlags >> 2 & 1) != 0)) &&
          ((*(byte *)&(ped->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0)) &&
         ((((undefined1  [16])((undefined1  [16])ped->m_nPedFlags & (undefined1  [16])0x1) !=
            (undefined1  [16])0x0 && (0.0001 < fVar24)) &&
          (ped->m_pGroundPhysical == (CPhysical *)0x0)))) {
        CPed::KillPedWithCar(ped,(CVehicle *)this_01,15.0,false);
      }
      if (0.0025000002 < fVar24) {
                    /* Begin: lexical_block_2_5_3 - Disjoint
                       Unresolved local var: float fImpMag@[???]
                       Begin: inline bool GetIsStanding(CPed * this) */
        fVar24 = (ped->super_CPhysical).m_fDamageImpulseMagnitude;
                    /* Begin: lexical_block_2_5_3_1
                       Unresolved local var: float fPedVelAlongCol@[???]
                       Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
        if ((((undefined1  [16])((undefined1  [16])ped->m_nPedFlags & (undefined1  [16])0x1) !=
              (undefined1  [16])0x0) &&
            (uVar22 = (ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.x,
            uVar25 = (ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.y,
            fVar23 = (float)uVar22 * (ped->m_vecCurrentVelocity).x +
                     (float)uVar25 * (ped->m_vecCurrentVelocity).y, fVar23 < 0.0)) &&
           (fVar24 = fVar24 + (ped->super_CPhysical).m_fMass * fVar23, fVar24 <= 0.0)) {
          fVar24 = 0.0;
        }
        bVar5 = CPed::IsPlayer(ped);
        if (bVar5) {
                    /* Begin: lexical_block_2_5_3_3 - Disjoint
                       Unresolved local var: CVector bBoxCentre@[???]
                       Unresolved local var: float theta@[???]
                       Unresolved local var: float theta2@[???]
                       Unresolved local var: float cornerAngle@[???]
                       Unresolved local var: CVector vecHitOffset@[???]
                       Unresolved local var: uint16 nForceStep@[???]
                       Unresolved local var: float fVehicleHeading@[???]
                       Unresolved local var: float fHitSpeed@[???]
                       Unresolved local var: CVector bBoxVMin@[???]
                       Unresolved local var: CVector bBoxVMax@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
          pCVar20 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar20 == (CMatrix *)0x0) {
            fVar23 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading
            ;
          }
          else {
                    /* Begin: inline float ATan2(float y, float x) */
            fVar23 = atan2f(-pCVar20->xy,pCVar20->yy);
          }
          pCVar10 = CEntity::GetColModel((CEntity *)this_01);
          fVar29 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
          fVar30 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
          fVar31 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          pCVar10 = CEntity::GetColModel((CEntity *)this_01);
          fVar32 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
          fVar33 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          local_d8 = (fVar31 + (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z) *
                     0.5;
          local_e0._4_4_ = (fVar30 + fVar33) * 0.5;
          local_e0._0_4_ = (fVar29 + fVar32) * 0.5;
          CVar34 = operator*((this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             (CVector *)local_e0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar20 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          pCVar2 = pCVar1;
          if (pCVar20 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar20->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_e0._0_4_ = CVar34.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          local_e0._4_4_ = CVar34.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
          local_d8 = CVar34.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
          fVar31 = atan2f(-(float)local_e0._0_4_,(float)local_e0._4_4_);
          fVar23 = CGeneral::LimitRadianAngle(fVar23 - fVar31);
                    /* Begin: inline float ATan2(float y, float x) */
          fVar29 = atan2f(fVar32 - fVar29,fVar33 - fVar30);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar20 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar20 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar20->tx;
          }
          pCVar2 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar19 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar19->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_f8 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
          local_100._4_4_ =
               (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
          local_100._0_4_ =
               (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          CVector::Normalise((CVector *)local_100);
          if ((ABS(fVar23) < fVar29) || (3.1415927 - fVar29 < ABS(fVar23))) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar30 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
            fVar29 = (float)local_100._4_4_ *
                     (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
                     (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x *
                     (float)local_100._0_4_;
            fVar23 = local_f8;
LAB_006bbbb4:
            fVar29 = fVar29 + fVar30 * fVar23;
          }
          else {
            pCVar20 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (fVar23 <= 0.0) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              fVar30 = (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
              fVar29 = pCVar20->yx * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
                       (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * pCVar20->xx;
              fVar23 = pCVar20->zx;
              goto LAB_006bbbb4;
            }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar29 = (-(pCVar20->xx * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x) -
                     pCVar20->yx * (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y) -
                     (this_01->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * pCVar20->zx;
          }
          if (fVar29 <= 0.1) break;
          fVar24 = (float)NEON_fminnm(fVar24,0x41a00000);
        }
        else {
          pCVar16 = (ped->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline int32 GetType(CEntity * this) */
          if ((pCVar16 != (CEntity *)0x0) && (((byte)pCVar16->m_info & 7) == 2)) {
                    /* Begin: lexical_block_2_5_3_5 - Disjoint
                       Unresolved local var: int iPedHitDir@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
            iVar6 = CPedGeometryAnalyser::ComputePedHitSide(ped,(CPhysical *)this_01);
            uVar4 = (uint8)iVar6;
            CPedDamageResponseCalculator::CPedDamageResponseCalculator
                      ((CPedDamageResponseCalculator *)local_100,(CEntity *)this_01,
                       (ped->super_CPhysical).m_fDamageImpulseMagnitude,WEAPONTYPE_RAMMEDBYCAR,
                       PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            bVar21 = (byte)((ulong)*(undefined8 *)&ped->m_nPedFlags >> 8);
            goto LAB_006bb704;
          }
                    /* Begin: inline float GetDamageImpulseMagnitude(CPhysical * this) */
          fVar24 = (ped->super_CPhysical).m_fDamageImpulseMagnitude;
        }
        CPed::KillPedWithCar(ped,(CVehicle *)this_01,fVar24,false);
        pCVar15 = ped->m_pPlayerData;
        goto joined_r0x006bb4c4;
      }
      pCVar16 = (ped->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline int32 GetType(CEntity * this) */
      if ((pCVar16 != (CEntity *)0x0) && (((byte)pCVar16->m_info & 7) == 2)) {
                    /* Begin: lexical_block_2_5_5
                       Unresolved local var: int iPedHitDir@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
        iVar6 = CPedGeometryAnalyser::ComputePedHitSide(ped,(CPhysical *)this_01);
        uVar4 = (uint8)iVar6;
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)local_100,(CEntity *)this_01,
                   (ped->super_CPhysical).m_fDamageImpulseMagnitude,WEAPONTYPE_RAMMEDBYCAR,
                   PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        bVar21 = (byte)((ulong)*(undefined8 *)&ped->m_nPedFlags >> 8);
LAB_006bb704:
        CEventDamage::CEventDamage
                  ((CEventDamage *)local_e0,(CEntity *)this_01,CTimer::m_snTimeInMilliseconds,
                   WEAPONTYPE_RAMMEDBYCAR,PED_SPHERE_CHEST,uVar4,false,(bool)(bVar21 & 1));
        bVar5 = CEventDamage::AffectsPed((CEventDamage *)local_e0,ped);
        if (bVar5) {
                    /* Begin: inline CPedDamageResponse * GetDamageResponseData(CEventDamage * this)
                        */
          CPedDamageResponseCalculator::ComputeDamageResponse
                    ((CPedDamageResponseCalculator *)local_100,ped,&CStack_a0,true);
        }
        CEventDamage::~CEventDamage((CEventDamage *)local_e0);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)local_100);
        pCVar15 = ped->m_pPlayerData;
        goto joined_r0x006bbc94;
      }
      bVar5 = CPed::IsPlayer(ped);
      if (!bVar5) {
                    /* Begin: lexical_block_2_5_6 - Disjoint
                       Unresolved local var: CEventVehicleCollision event@[???] */
        nPieceType = (ped->super_CPhysical).m_nDamagedPieceType;
        fVar24 = (ped->super_CPhysical).m_fDamageImpulseMagnitude;
        pVehicle = (CVehicle *)(ped->super_CPhysical).m_pDamageEntity;
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
        pCVar9 = CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
        if ((pCVar9 == (CTask *)0x0) || (bVar3 = CTask::IsGoToTask(pCVar9), bVar3 == '\0')) {
          iVar6 = 1;
        }
        else {
                    /* Begin: lexical_block_2_5_6_1_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
          iVar6 = *(int *)&pCVar9[1]._vptr_CTask;
        }
        CEventVehicleCollision::CEventVehicleCollision
                  ((CEventVehicleCollision *)local_e0,nPieceType,fVar24,pVehicle,
                   &(ped->super_CPhysical).m_vecDamageNormal,&(ped->super_CPhysical).m_vecDamagePos,
                   iVar6,0);
        CEventGroup::Add(pEventGroup,(CEvent *)local_e0,false);
        CEventVehicleCollision::~CEventVehicleCollision((CEventVehicleCollision *)local_e0);
        pCVar15 = ped->m_pPlayerData;
        goto joined_r0x006bbc94;
      }
    }
    break;
  case 3:
                    /* Begin: lexical_block_2_6 - Disjoint
                       Unresolved local var: int iOtherPedMoveState@[???]
                       Unresolved local var: CPed * pOtherPed@[???] */
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar9 = CTaskManager::GetSimplestActiveTask(&this_01->m_pPedIntelligence->m_taskManager);
    if ((pCVar9 == (CTask *)0x0) || (bVar3 = CTask::IsGoToTask(pCVar9), bVar3 == '\0')) {
      iOtherPedMoveState = 1;
    }
    else {
                    /* Begin: lexical_block_2_6_1_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
      iOtherPedMoveState = *(int *)&pCVar9[1]._vptr_CTask;
    }
    bVar5 = CPed::IsPlayer(ped);
    if (bVar5) {
                    /* Begin: lexical_block_2_6_2
                       Unresolved local var: CEventPlayerCollisionWithPed event@[???] */
                    /* Begin: inline void CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed
                       * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pOtherPed, CVector
                       * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState) */
      CEventPedCollisionWithPed::CEventPedCollisionWithPed
                ((CEventPedCollisionWithPed *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,
                 (ped->super_CPhysical).m_fDamageImpulseMagnitude,
                 (CPed *)(ped->super_CPhysical).m_pDamageEntity,
                 &(ped->super_CPhysical).m_vecDamageNormal,&(ped->super_CPhysical).m_vecDamagePos,
                 iVar6,iOtherPedMoveState);
      local_e0 = (undefined1  [8])&PTR__CEventPedCollisionWithPed_00932f98;
      CEventGroup::Add(pEventGroup,(CEvent *)local_e0,false);
      CPed::Say(this_01,0x1c,0,1.0,'\0','\0','\0');
LAB_006bb888:
      CEventPedCollisionWithPed::~CEventPedCollisionWithPed((CEventPedCollisionWithPed *)local_e0);
      pCVar16 = (this_01->super_CPhysical).m_pDamageEntity;
    }
    else {
      bVar5 = CPed::IsPlayer(this_01);
      if (bVar5) {
                    /* Begin: lexical_block_2_6_3 - Disjoint
                       Unresolved local var: CEventPedCollisionWithPlayer event@[???]
                       Unresolved local var: int32 nAcquaintanceBitField@[???] */
                    /* Begin: inline void CEventPedCollisionWithPlayer(CEventPedCollisionWithPlayer
                       * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pOtherPed, CVector
                       * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState) */
        CEventPedCollisionWithPed::CEventPedCollisionWithPed
                  ((CEventPedCollisionWithPed *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,
                   (ped->super_CPhysical).m_fDamageImpulseMagnitude,
                   (CPed *)(ped->super_CPhysical).m_pDamageEntity,
                   &(ped->super_CPhysical).m_vecDamageNormal,&(ped->super_CPhysical).m_vecDamagePos,
                   iVar6,iOtherPedMoveState);
        local_e0 = (undefined1  [8])&PTR__CEventPedCollisionWithPed_00933030;
        CEventGroup::Add(pEventGroup,(CEvent *)local_e0,false);
        uVar7 = CTimer::m_snTimeInMilliseconds;
        pCVar14 = ped->m_pPedIntelligence;
                    /* Begin: inline void IncrementAngerAtPlayer(CPedIntelligence * this, int
                       iAnger)
                       Begin: inline void IncrementAnger(CMentalState * this, int iAnger)
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((pCVar14->m_mentalState).m_angerTimer.m_bIsActive != '\0') {
          if ((pCVar14->m_mentalState).m_angerTimer.m_bIsStopped == '\0') {
            uVar8 = (pCVar14->m_mentalState).m_angerTimer.m_iStartTime;
          }
          else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            (pCVar14->m_mentalState).m_angerTimer.m_bIsStopped = '\0';
            (pCVar14->m_mentalState).m_angerTimer.m_iStartTime = uVar7;
            uVar8 = uVar7;
          }
          if ((pCVar14->m_mentalState).m_angerTimer.m_iDuration + uVar8 <= uVar7) {
            uVar4 = (pCVar14->m_mentalState).m_iAngerAtPlayer;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
            (pCVar14->m_mentalState).m_angerTimer.m_iStartTime = uVar7;
            (pCVar14->m_mentalState).m_angerTimer.m_iDuration = 3000;
            (pCVar14->m_mentalState).m_angerTimer.m_bIsActive = '\x01';
            (pCVar14->m_mentalState).m_iAngerAtPlayer = uVar4 + '\x01';
          }
        }
        CPed::Say(ped,0x1c,0,1.0,'\0','\0','\0');
        uVar7 = CAcquaintance::GetAcquaintances(&ped->m_acquaintances,4);
        uVar8 = CPedType::GetPedFlag(this_01->m_nPedType);
        if ((uVar8 & uVar7) != 0) {
                    /* Begin: lexical_block_2_6_3_4
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
          CEventAcquaintancePed::CEventAcquaintancePed((CEventAcquaintancePed *)local_100,this_01);
          local_100 = (undefined1  [8])&PTR__CEventAcquaintancePed_0092b768;
          CEventGroup::Add(pEventGroup,(CEvent *)local_100,false);
          CEventAcquaintancePed::~CEventAcquaintancePed((CEventAcquaintancePed *)local_100);
        }
        goto LAB_006bb888;
      }
                    /* Begin: lexical_block_2_6_4
                       Unresolved local var: CEventPedCollisionWithPed event@[???] */
      CEventPedCollisionWithPed::CEventPedCollisionWithPed
                ((CEventPedCollisionWithPed *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,
                 (ped->super_CPhysical).m_fDamageImpulseMagnitude,
                 (CPed *)(ped->super_CPhysical).m_pDamageEntity,
                 &(ped->super_CPhysical).m_vecDamageNormal,&(ped->super_CPhysical).m_vecDamagePos,
                 iVar6,iOtherPedMoveState);
      CEventGroup::Add(pEventGroup,(CEvent *)local_e0,false);
      CEventPedCollisionWithPed::~CEventPedCollisionWithPed((CEventPedCollisionWithPed *)local_e0);
      pCVar16 = (this_01->super_CPhysical).m_pDamageEntity;
    }
    if (pCVar16 == (CEntity *)0x0) {
                    /* Begin: lexical_block_2_6_5 - Disjoint
                       Unresolved local var: CVector vOtherNorm@[???] */
      uVar11 = (ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.x;
      uVar17 = (ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      local_110.y = -(float)uVar17;
      local_110.x = -(float)uVar11;
      local_110.z = -(ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.z;
      bVar5 = CPed::IsPlayer(this_01);
      if (bVar5) {
                    /* Begin: lexical_block_2_6_5_0
                       Unresolved local var: CEventPlayerCollisionWithPed event@[???] */
                    /* Begin: inline void CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed
                       * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pOtherPed, CVector
                       * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState) */
        CEventPedCollisionWithPed::CEventPedCollisionWithPed
                  ((CEventPedCollisionWithPed *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,
                   (ped->super_CPhysical).m_fDamageImpulseMagnitude,ped,(CVector *)&local_110,
                   &(ped->super_CPhysical).m_vecDamagePos,iVar6,iOtherPedMoveState);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        local_e0 = (undefined1  [8])&PTR__CEventPedCollisionWithPed_00932f98;
        CEventGroup::Add(&this_01->m_pPedIntelligence->m_eventGroup,(CEvent *)local_e0,false);
      }
      else {
        bVar5 = CPed::IsPlayer(ped);
        if (!bVar5) {
                    /* Begin: lexical_block_2_6_5_2
                       Unresolved local var: CEventPedCollisionWithPed event@[???] */
          CEventPedCollisionWithPed::CEventPedCollisionWithPed
                    ((CEventPedCollisionWithPed *)local_e0,
                     (ped->super_CPhysical).m_nDamagedPieceType,
                     (ped->super_CPhysical).m_fDamageImpulseMagnitude,ped,(CVector *)&local_110,
                     &(ped->super_CPhysical).m_vecDamagePos,iVar6,iOtherPedMoveState);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&this_01->m_pPedIntelligence->m_eventGroup,(CEvent *)local_e0,false);
          CEventPedCollisionWithPed::~CEventPedCollisionWithPed
                    ((CEventPedCollisionWithPed *)local_e0);
          pCVar15 = ped->m_pPlayerData;
          goto joined_r0x006bb4c4;
        }
                    /* Begin: lexical_block_2_6_5_1 - Disjoint
                       Unresolved local var: CEventPedCollisionWithPlayer event@[???]
                       Unresolved local var: int32 nAcquaintanceBitField@[???] */
                    /* Begin: inline void CEventPedCollisionWithPlayer(CEventPedCollisionWithPlayer
                       * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pOtherPed, CVector
                       * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState) */
        CEventPedCollisionWithPed::CEventPedCollisionWithPed
                  ((CEventPedCollisionWithPed *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,
                   (ped->super_CPhysical).m_fDamageImpulseMagnitude,ped,(CVector *)&local_110,
                   &(ped->super_CPhysical).m_vecDamagePos,iVar6,iOtherPedMoveState);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        local_e0 = (undefined1  [8])&PTR__CEventPedCollisionWithPed_00933030;
        CEventGroup::Add(&this_01->m_pPedIntelligence->m_eventGroup,(CEvent *)local_e0,false);
        uVar7 = CTimer::m_snTimeInMilliseconds;
        pCVar14 = this_01->m_pPedIntelligence;
                    /* Begin: inline void IncrementAngerAtPlayer(CPedIntelligence * this, int
                       iAnger)
                       Begin: inline void IncrementAnger(CMentalState * this, int iAnger)
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((pCVar14->m_mentalState).m_angerTimer.m_bIsActive != '\0') {
          if ((pCVar14->m_mentalState).m_angerTimer.m_bIsStopped == '\0') {
            uVar8 = (pCVar14->m_mentalState).m_angerTimer.m_iStartTime;
          }
          else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            (pCVar14->m_mentalState).m_angerTimer.m_bIsStopped = '\0';
            (pCVar14->m_mentalState).m_angerTimer.m_iStartTime = uVar7;
            uVar8 = uVar7;
          }
          if ((pCVar14->m_mentalState).m_angerTimer.m_iDuration + uVar8 <= uVar7) {
            uVar4 = (pCVar14->m_mentalState).m_iAngerAtPlayer;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
            (pCVar14->m_mentalState).m_angerTimer.m_iStartTime = uVar7;
            (pCVar14->m_mentalState).m_angerTimer.m_iDuration = 3000;
            (pCVar14->m_mentalState).m_angerTimer.m_bIsActive = '\x01';
            (pCVar14->m_mentalState).m_iAngerAtPlayer = uVar4 + '\x01';
          }
        }
        uVar7 = CAcquaintance::GetAcquaintances(&this_01->m_acquaintances,4);
        uVar8 = CPedType::GetPedFlag(ped->m_nPedType);
        if ((uVar8 & uVar7) != 0) {
                    /* Begin: lexical_block_2_6_5_1_6
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
          CEventAcquaintancePed::CEventAcquaintancePed((CEventAcquaintancePed *)local_100,ped);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_100 = (undefined1  [8])&PTR__CEventAcquaintancePed_0092b768;
          CEventGroup::Add(&this_01->m_pPedIntelligence->m_eventGroup,(CEvent *)local_100,false);
          CEventAcquaintancePed::~CEventAcquaintancePed((CEventAcquaintancePed *)local_100);
        }
      }
      CEventPedCollisionWithPed::~CEventPedCollisionWithPed((CEventPedCollisionWithPed *)local_e0);
    }
    break;
  case 4:
                    /* Begin: lexical_block_2_7 - Disjoint
                       Unresolved local var: CObject * pDamageObj@[???]
                       Unresolved local var: float fTempDamageImpuse@[???]
                       Unresolved local var: float fCollisionDamageThreshold@[???] */
    fVar23 = (ped->super_CPhysical).m_fDamageImpulseMagnitude;
                    /* Begin: inline bool GetIsStanding(CPed * this) */
    fVar24 = fVar23;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                    /* Begin: lexical_block_2_7_2
                       Unresolved local var: float fPedVelAlongCol@[???]
                       Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline float Max(float v1, float v2) */
    if ((((((undefined1  [16])ped->m_nPedFlags & (undefined1  [16])0x1) != (undefined1  [16])0x0) &&
         (((ulong)(this_01->super_CPhysical).super_CEntity.m_nFlags & 0x40004) == 0)) &&
        (uVar26 = (ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.x,
        uVar28 = (ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.y,
        fVar29 = (float)uVar26 * (ped->m_vecCurrentVelocity).x +
                 (float)uVar28 * (ped->m_vecCurrentVelocity).y, fVar29 < 0.0)) &&
       (fVar24 = fVar23 + (ped->super_CPhysical).m_fMass * fVar29, fVar24 <= 0.0)) {
      fVar24 = 0.0;
    }
    fVar29 = 1.0;
    if (ped->m_pPlayerData != (CPlayerPedData *)0x0) {
      fVar29 = 2.0;
    }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    if ((((fVar24 <= fVar29) ||
         (((ulong)(this_01->super_CPhysical).super_CEntity.m_nFlags & 0x40004) != 0)) ||
        ((((undefined1  [16])ped->m_nPedFlags & (undefined1  [16])0x1) == (undefined1  [16])0x0 ||
         (this_01 == (CPed *)ped->m_pEntityStandingOn)))) ||
       ((pCVar13 = (CPed *)(this_01->super_CPhysical).m_pAttachToEntity, pCVar13 != (CPed *)0x0 &&
        (this_01 == pCVar13)))) {
                    /* Begin: lexical_block_2_7_5
                       Unresolved local var: CEventObjectCollision event@[???] */
      CEventObjectCollision::CEventObjectCollision
                ((CEventObjectCollision *)local_e0,(ped->super_CPhysical).m_nDamagedPieceType,fVar23
                 ,(CObject *)this_01,&(ped->super_CPhysical).m_vecDamageNormal,
                 &(ped->super_CPhysical).m_vecDamagePos,iVar6);
      CEventGroup::Add(pEventGroup,(CEvent *)local_e0,false);
      CEventObjectCollision::~CEventObjectCollision((CEventObjectCollision *)local_e0);
      pCVar15 = ped->m_pPlayerData;
    }
    else {
                    /* Begin: lexical_block_2_7_6
                       Unresolved local var: int32 dir@[???]
                       Begin: inline CVector2D ConvertTo2D(CVector * v) */
                    /* Begin: inline CVector2D operator-(CVector2D * v) */
      local_e0._4_4_ = -(ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.y;
      local_e0._0_4_ = -(ped->super_CPhysical).m_vecDamageNormal.super_RwV3d.x;
      dir = CPed::GetLocalDirection(ped,(CVector2D *)local_e0);
      CWeapon::GenerateDamageEvent
                (ped,(ped->super_CPhysical).m_pDamageEntity,WEAPONTYPE_FALL,
                 (int)(fVar24 * (10.0 / fVar29)),PED_SPHERE_CHEST,dir);
      (ped->super_CPhysical).m_pNOCollisionVehicle = (ped->super_CPhysical).m_pDamageEntity;
      pCVar15 = ped->m_pPlayerData;
    }
joined_r0x006bb4c4:
    if (pCVar15 == (CPlayerPedData *)0x0) goto LAB_006bbe28;
    goto LAB_006bbc98;
  }
  pCVar15 = ped->m_pPlayerData;
joined_r0x006bbc94:
  if (pCVar15 != (CPlayerPedData *)0x0) {
LAB_006bbc98:
    bVar21 = (byte)((ped->super_CPhysical).m_pDamageEntity)->m_info & 7;
    if (((bVar21 == 4) || (bVar21 == 1)) &&
       (bVar5 = CPedClothesDesc::GetIsWearingBalaclava(pCVar15->m_pClothes), bVar5)) {
                    /* Begin: lexical_block_2_11
                       Unresolved local var: float vol@[???] */
      pCVar16 = (ped->super_CPhysical).m_pDamageEntity;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      if (((byte)(((byte)pCVar16->m_info & 7) - 2) < 3) &&
         ((*(byte *)((long)&pCVar16[1].super_CPlaceable._vptr_CPlaceable + 4) >> 5 & 1) != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if ((ABS(*(float *)((long)&pCVar16[1].super_CPlaceable.m_pMat + 4)) <= 0.04) ||
           (CTimer::m_snTimeInMilliseconds <= ScanForCollisionEvents::nLastDoorSoundEvent + 2000))
        goto LAB_006bbe28;
        RVar27 = 40.0;
        ScanForCollisionEvents::nLastDoorSoundEvent = CTimer::m_snTimeInMilliseconds;
      }
      else {
        fVar24 = (ped->super_CPhysical).m_fDamageImpulseMagnitude;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if ((fVar24 <= 1.0) ||
           (CTimer::m_snTimeInMilliseconds <= ScanForCollisionEvents::nLastBumpSoundEvent + 1000))
        goto LAB_006bbe28;
        RVar27 = 40.0;
        ScanForCollisionEvents::nLastBumpSoundEvent = CTimer::m_snTimeInMilliseconds;
        if (fVar24 <= 3.0) {
          RVar27 = 30.0;
        }
      }
                    /* Begin: lexical_block_2_11_6
                       Unresolved local var: CEventSoundQuiet eventNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
      CEventEditableResponse::CEventEditableResponse((CEventEditableResponse *)local_e0);
      local_bc = -NAN;
      RStack_b8 = 0.0;
      local_b4 = 0.0;
      fStack_b0 = 0.0;
      local_e0 = (undefined1  [8])&PTR__CEventSoundQuiet_00932228;
      local_c8 = ped;
      local_c0 = RVar27;
      CEntity::RegisterReference((CEntity *)ped,(CEntity **)&local_c8);
      if (local_bc == -NAN) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        local_bc = (RwReal)CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar20 = (local_c8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(local_c8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar20 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar20->tx;
        }
        fStack_b0 = (pCVar1->m_translate).super_RwV3d.z;
        uVar12 = (pCVar1->m_translate).super_RwV3d.x;
        uVar18 = (pCVar1->m_translate).super_RwV3d.y;
        RStack_b8 = (RwReal)uVar12;
        local_b4 = (RwReal)uVar18;
      }
      this_00 = &GetEventGlobalGroup()->super_CEventGroup;
      CEventGroup::Add(this_00,(CEvent *)local_e0,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
      local_e0 = (undefined1  [8])&PTR__CEventSoundQuiet_00932228;
      if (local_c8 != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)local_c8,(CEntity **)&local_c8);
      }
      CEvent::~CEvent((CEvent *)local_e0);
    }
  }
LAB_006bbe28:
  this->m_bAlreadyHitByCar = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bb1f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bb1f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bb1f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bb228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6bb228` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bb228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000469, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bb234` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6bb234` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6bb238` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6bb238` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bb238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000479, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bb23c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 12 | `0x6bb240` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6bb244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6bb244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bb248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bb24c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x6bb24c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6bb24c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6bb24c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6bb24c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6bb24c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6bb24c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6bb24c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6bb24c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6bb24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6bb254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x6bb254` | **CBRANCH** | `` | `(ram, 0x6bb270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6bb25c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x6bb25c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6bb25c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6bb25c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6bb25c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6bb25c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6bb25c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6bb25c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6bb25c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6bb25c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bb264` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x6bb264` | **CBRANCH** | `` | `(ram, 0x6bb270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6bb268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d48, 8)` | Load value from memory address |
| 41 | `0x6bb268` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6bb268` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bb268` | **CAST** | `(unique, 0x10001d48, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 44 | `0x6bb26c` | **BRANCH** | `` | `(ram, 0x6bb274, 1)` | Unconditional jump to target address |
| 45 | `0x6bb270` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 46 | `0x6bb270` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6bb270` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6bb270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6bb270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6bb270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6bb270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6bb270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6bb270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6bb270` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6bb274` | **LOAD** | `(unique, 0x10001d50, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6bb274` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6bb274` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6bb274` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6bb274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6bb274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6bb274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6bb274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6bb274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6bb274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6bb274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6bb274` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bb274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a9, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6bb274` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001d50, 8)` | Type cast without changing bit representation |
| 69 | `0x6bb278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x6bb278` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bb278` | **PTRSUB** | `(unique, 0x1000116e, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bb278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000116e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bb27c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001d58, 1), (const, 0x7, 1)` | Bitwise AND |
| 74 | `0x6bb27c` | **CAST** | `(unique, 0x10001d58, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 75 | `0x6bb29c` | **BRANCHIND** | `` | `(unique, 0x24300, 1)` | Indirect (computed) branch; target from register/memory |
| 76 | `0x6bb2a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x6bb2a0` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bb2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6bb2a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x6bb2a4` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bb2a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d9, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6bb2a8` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6bb2a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e9, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6bb2ac` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bb2ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f9, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6bb2b0` | **PTRSUB** | `(unique, 0x1000202a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bb2b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000202a, 8)` | Type cast without changing bit representation |
| 88 | `0x6bb2bc` | **CALL** | `` | `(ram, 0x31c820, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 89 | `0x6bb2bc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6bb2bc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6bb2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6bb2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6bb2bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6bb2bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6bb2bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6bb2bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6bb2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6bb2bc` | **CAST** | `(unique, 0x10002032, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 99 | `0x6bb2c0` | **PTRSUB** | `(unique, 0x1000203a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6bb2c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000203a, 8)` | Type cast without changing bit representation |
| 101 | `0x6bb2cc` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 102 | `0x6bb2cc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6bb2cc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6bb2cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6bb2cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6bb2cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6bb2cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6bb2cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6bb2cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6bb2cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6bb2d0` | **PTRSUB** | `(unique, 0x10002042, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bb2d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002042, 8)` | Type cast without changing bit representation |
| 113 | `0x6bb2d4` | **CALL** | `` | `(ram, 0x3319b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6bb2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6bb2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6bb2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 126 | `0x6bb2e4` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6bb2e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x6bb2e8` | **CBRANCH** | `` | `(ram, 0x6bbc90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6bb2ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000119e, 8)` | Load value from memory address |
| 130 | `0x6bb2ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x1000119e, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6bb2ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000531, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x100011ae, 8)` | `(unique, 0x10000549, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x100017a7, 8)` | `(unique, 0x100011ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6bb2ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6bb2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6bb2f0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x40a8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6bb2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6bb2f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x6bb2f4` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6bb2f4` | **PTRSUB** | `(unique, 0x100011c6, 8)` | `(unique, 0x10000569, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6bb2f4` | **PTRSUB** | `(unique, 0x100017b7, 8)` | `(unique, 0x100011c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6bb2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6bb2f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 148 | `0x6bb2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 149 | `0x6bb2fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x6bb300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 151 | `0x6bb304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x6bb304` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x6bb308` | **CBRANCH** | `` | `(ram, 0x6bb350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6bb30c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001ee9, 8)` | Load value from memory address |
| 155 | `0x6bb30c` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6bb30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000579, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6bb30c` | **CAST** | `(unique, 0x10001ee9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 158 | `0x6bb310` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x6bb310` | **CBRANCH** | `` | `(ram, 0x6bb350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6bb310` | **INT_RIGHT** | `(unique, 0x100003c1, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x6bb310` | **INT_AND** | `(unique, 0x100003c2, 1)` | `(unique, 0x100003c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 162 | `0x6bb314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001ef1, 8)` | Load value from memory address |
| 163 | `0x6bb314` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6bb314` | **PTRSUB** | `(unique, 0x100011de, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6bb314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011de, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6bb314` | **CAST** | `(unique, 0x10001ef1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 167 | `0x6bb318` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 168 | `0x6bb318` | **CBRANCH** | `` | `(ram, 0x6bb350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6bb318` | **INT_RIGHT** | `(unique, 0x100003c3, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x6bb318` | **INT_AND** | `(unique, 0x100003c4, 1)` | `(unique, 0x100003c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 171 | `0x6bb31c` | **LOAD** | `(unique, 0x10001b78, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x6bb31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6bb320` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001f09, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 174 | `0x6bb320` | **CBRANCH** | `` | `(ram, 0x6bb350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6bb320` | **INT_AND** | `(unique, 0x100003c5, 1)` | `(unique, 0x10001ef9, 16), (const, 0x1, 16)` | Bitwise AND |
| 176 | `0x6bb320` | **CAST** | `(unique, 0x10001ef9, 16)` | `(unique, 0x10001b78, 16)` | Type cast without changing bit representation |
| 177 | `0x6bb320` | **CAST** | `(unique, 0x10001f09, 1)` | `(unique, 0x100003c5, 1)` | Type cast without changing bit representation |
| 178 | `0x6bb330` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x38d1b717, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 179 | `0x6bb330` | **CBRANCH** | `` | `(ram, 0x6bb350, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6bb334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x6bb334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6bb338` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x6bb338` | **CBRANCH** | `` | `(ram, 0x6bb350, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6bb34c` | **CALL** | `` | `(ram, 0x330030, 8), (register, 0x4008, 8), (unique, 0x10001f0a, 8), (...` | Direct function call |
| 185 | `0x6bb34c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6bb34c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6bb34c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6bb34c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6bb34c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6bb34c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6bb34c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6bb34c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6bb34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6bb34c` | **CAST** | `(unique, 0x10001f0a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 195 | `0x6bb350` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6bb350` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6bb350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6bb350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6bb350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6bb350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6bb350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6bb350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6bb350` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6bb35c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3b23d70b, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 205 | `0x6bb35c` | **CBRANCH** | `` | `(ram, 0x6bb60c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6bb360` | **LOAD** | `(unique, 0x10001b88, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x6bb360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6bb364` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x6bb364` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6bb364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6bb368` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001f73, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 212 | `0x6bb368` | **CBRANCH** | `` | `(ram, 0x6bb398, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6bb368` | **INT_AND** | `(unique, 0x100003c6, 1)` | `(unique, 0x10001f63, 16), (const, 0x1, 16)` | Bitwise AND |
| 214 | `0x6bb368` | **CAST** | `(unique, 0x10001f63, 16)` | `(unique, 0x10001b88, 16)` | Type cast without changing bit representation |
| 215 | `0x6bb368` | **CAST** | `(unique, 0x10001f73, 1)` | `(unique, 0x100003c6, 1)` | Type cast without changing bit representation |
| 216 | `0x6bb36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001ba0, 8)` | `(unique, 0x10001b98, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001ba8, 8)` | `(unique, 0x10001ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001bb0, 8)` | `(unique, 0x10001ba8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001bb8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001bc0, 8)` | `(unique, 0x10001bb8, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001bc8, 8)` | `(unique, 0x10001bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6bb370` | **PTRSUB** | `(unique, 0x10001bd0, 8)` | `(unique, 0x10001bc8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6bb370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb0, 8)` | Load value from memory address |
| 226 | `0x6bb370` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bd0, 8)` | Load value from memory address |
| 227 | `0x6bb374` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 228 | `0x6bb378` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001f74, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x6bb378` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10001f78, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 230 | `0x6bb378` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x6bb378` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x6bb378` | **CAST** | `(unique, 0x10001f74, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 233 | `0x6bb378` | **CAST** | `(unique, 0x10001f78, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 234 | `0x6bb37c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 235 | `0x6bb380` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 236 | `0x6bb384` | **CBRANCH** | `` | `(ram, 0x6bb398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6bb388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x6bb388` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6bb388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6bb38c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x6bb38c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x6bb394` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 243 | `0x6bb394` | **CBRANCH** | `` | `(ram, 0x6bb398, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6bb394` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x6bb398` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6bb39c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 247 | `0x6bb39c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6bb39c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6bb39c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6bb39c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6bb39c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6bb39c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6bb39c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6bb39c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6bb39c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6bb3a0` | **CBRANCH** | `` | `(ram, 0x6bb6b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6bb3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x6bb3a4` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6bb3a4` | **PTRSUB** | `(unique, 0x10001206, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6bb3a4` | **PTRSUB** | `(unique, 0x100017cf, 8)` | `(unique, 0x10001206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6bb3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6bb3a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x6bb3a8` | **CBRANCH** | `` | `(ram, 0x6bba3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6bb3ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 265 | `0x6bb3ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x6bb3ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6bb3ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6bb3b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 269 | `0x6bb3b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 270 | `0x6bb3b4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6bb3b4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6bb3b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6bb3b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6bb3b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6bb3bc` | **BRANCH** | `` | `(ram, 0x6bba40, 1)` | Unconditional jump to target address |
| 276 | `0x6bb3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x6bb3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6bb3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6bb3c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 280 | `0x6bb3c8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6bb3c8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6bb3c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6bb3c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6bb3c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6bb3c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6bb3c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6bb3c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6bb3c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6bb3d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x6bb3d0` | **CBRANCH** | `` | `(ram, 0x6bb4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6bb3d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 292 | `0x6bb3d8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6bb3d8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6bb3d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6bb3d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6bb3d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6bb3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6bb3e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x6bb3e0` | **CBRANCH** | `` | `(ram, 0x6bb4cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6bb3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc9, 8)` | Load value from memory address |
| 304 | `0x6bb3e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x6bb3e4` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6bb3e4` | **CAST** | `(unique, 0x10001dc9, 8)` | `(unique, 0x10000629, 8)` | Type cast without changing bit representation |
| 307 | `0x6bb3e8` | **BRANCH** | `` | `(ram, 0x6bb4d0, 1)` | Unconditional jump to target address |
| 308 | `0x6bb3ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x6bb3ec` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6bb3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000631, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6bb3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6bb3f4` | **LOAD** | `(unique, 0x10001bd8, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 313 | `0x6bb400` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ff, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 314 | `0x6bb400` | **CBRANCH** | `` | `(ram, 0x6bb444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6bb400` | **INT_AND** | `(unique, 0x100002ff, 8)` | `(unique, 0x10001d59, 16), (const, 0x1, 16)` | Bitwise AND |
| 316 | `0x6bb400` | **COPY** | `(unique, 0x10001cf8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 317 | `0x6bb400` | **CAST** | `(unique, 0x10001d59, 16)` | `(unique, 0x10001bd8, 16)` | Type cast without changing bit representation |
| 318 | `0x6bb404` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x6bb404` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6bb404` | **PTRSUB** | `(unique, 0x1000121e, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6bb404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000121e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6bb40c` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10001d69, 8), (const, 0x40004, 8)` | Bitwise AND |
| 323 | `0x6bb40c` | **CAST** | `(unique, 0x10001d69, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 324 | `0x6bb410` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 325 | `0x6bb410` | **CBRANCH** | `` | `(ram, 0x6bb444, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6bb414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x6bc, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001be8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001bf0, 8)` | `(unique, 0x10001be8, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(unique, 0x10001bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001c00, 8)` | `(unique, 0x10001bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001c08, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001c10, 8)` | `(unique, 0x10001c08, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001c18, 8)` | `(unique, 0x10001c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6bb418` | **PTRSUB** | `(unique, 0x10001c20, 8)` | `(unique, 0x10001c18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6bb418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c00, 8)` | Load value from memory address |
| 336 | `0x6bb418` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c20, 8)` | Load value from memory address |
| 337 | `0x6bb41c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 338 | `0x6bb420` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001d71, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 339 | `0x6bb420` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10001d75, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 340 | `0x6bb420` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x6bb420` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x6bb420` | **CAST** | `(unique, 0x10001d71, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 343 | `0x6bb420` | **CAST** | `(unique, 0x10001d75, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 344 | `0x6bb424` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 345 | `0x6bb428` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 346 | `0x6bb430` | **CBRANCH** | `` | `(ram, 0x6bb444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 347 | `0x6bb434` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x6bb434` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6bb434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000679, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6bb438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 351 | `0x6bb438` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 352 | `0x6bb440` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 353 | `0x6bb440` | **CBRANCH** | `` | `(ram, 0x6bb444, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 354 | `0x6bb440` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 355 | `0x6bb444` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x6bb444` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001cf8, 4), (unique, 0x10001cf8, 4), (unique, 0x10001cf8...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6bb444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6bb450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x6bb454` | **CBRANCH** | `` | `(ram, 0x6bb458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6bb454` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 361 | `0x6bb454` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 362 | `0x6bb458` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6bb45c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 364 | `0x6bb45c` | **CBRANCH** | `` | `(ram, 0x6bb48c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6bb460` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x6bb460` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6bb460` | **PTRSUB** | `(unique, 0x1000123e, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6bb460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000123e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6bb464` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001d79, 8), (const, 0x40004, 8)` | Bitwise AND |
| 370 | `0x6bb464` | **CAST** | `(unique, 0x10001d79, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 371 | `0x6bb468` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x6bb468` | **CBRANCH** | `` | `(ram, 0x6bb48c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6bb46c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000324, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 374 | `0x6bb46c` | **CBRANCH** | `` | `(ram, 0x6bb48c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6bb46c` | **INT_AND** | `(unique, 0x10000324, 8)` | `(unique, 0x10001d81, 16), (const, 0x1, 16)` | Bitwise AND |
| 376 | `0x6bb46c` | **CAST** | `(unique, 0x10001d81, 16)` | `(unique, 0x10001bd8, 16)` | Type cast without changing bit representation |
| 377 | `0x6bb470` | **LOAD** | `(unique, 0x10001d91, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x6bb470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6bb470` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001d91, 8)` | Type cast without changing bit representation |
| 380 | `0x6bb474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 381 | `0x6bb478` | **CBRANCH** | `` | `(ram, 0x6bb48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6bb47c` | **LOAD** | `(unique, 0x10001d99, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x6bb47c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6bb47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a9, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6bb47c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001d99, 8)` | Type cast without changing bit representation |
| 386 | `0x6bb480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x6bb480` | **CBRANCH** | `` | `(ram, 0x6bb76c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6bb484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 389 | `0x6bb488` | **CBRANCH** | `` | `(ram, 0x6bb76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6bb48c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 391 | `0x6bb48c` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6bb48c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b9, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6bb490` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6bb490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006c9, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6bb494` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6bb494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d9, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6bb498` | **PTRSUB** | `(unique, 0x10001da1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6bb498` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001da1, 8)` | Type cast without changing bit representation |
| 399 | `0x6bb4a4` | **CALL** | `` | `(ram, 0x329260, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 400 | `0x6bb4a4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6bb4a4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6bb4a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6bb4a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6bb4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6bb4a4` | **CAST** | `(unique, 0x10001da9, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 410 | `0x6bb4a8` | **PTRSUB** | `(unique, 0x10001db1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6bb4a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001db1, 8)` | Type cast without changing bit representation |
| 412 | `0x6bb4b4` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 413 | `0x6bb4b4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6bb4b4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6bb4b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6bb4b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6bb4b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6bb4b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6bb4b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6bb4b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6bb4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6bb4b8` | **PTRSUB** | `(unique, 0x10001db9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6bb4b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001db9, 8)` | Type cast without changing bit representation |
| 424 | `0x6bb4bc` | **CALL** | `` | `(ram, 0x31ed40, 8), (unique, 0x23700, 8)` | Direct function call |
| 425 | `0x6bb4bc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6bb4bc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6bb4bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6bb4bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6bb4bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6bb4bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6bb4bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6bb4bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6bb4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6bb4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x6bb4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6bb4c4` | **INT_EQUAL** | `(unique, 0x1000172e, 1)` | `(unique, 0x10001726, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 437 | `0x6bb4c4` | **CBRANCH** | `` | `(ram, 0x6bbc98, 1), (unique, 0x1000172e, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x10001726, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x1000172f, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x10001733, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x10001737, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x1000173f, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x10001743, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x1000174b, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x1000174f, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x10001757, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6bb4c4` | **MULTIEQUAL** | `(unique, 0x1000175b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6bb4cc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 449 | `0x6bb4cc` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6bb4cc` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6bb4cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6bb4cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6bb4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6bb4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6bb4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6bb4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6bb4cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6bb4d0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6bb4d0` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6bb4d0` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6bb4d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6bb4d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6bb4d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6bb4d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 469 | `0x6bb4d4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6bb4d4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6bb4d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6bb4d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6bb4d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6bb4d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6bb4d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6bb4d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6bb4d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6bb4d8` | **CBRANCH** | `` | `(ram, 0x6bb544, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 479 | `0x6bb4dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x6bb4dc` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6bb4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000709, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6bb4e0` | **LOAD** | `(unique, 0x10001e31, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x6bb4e0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6bb4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000719, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6bb4e0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10001e31, 8)` | Type cast without changing bit representation |
| 486 | `0x6bb4e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 487 | `0x6bb4e4` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6bb4e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000729, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6bb4e8` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6bb4e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000739, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6bb4ec` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6bb4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000749, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6bb4f0` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6bb4f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e39, 8)` | Type cast without changing bit representation |
| 495 | `0x6bb4fc` | **CALL** | `` | `(ram, 0x31ec50, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 496 | `0x6bb4fc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6bb4fc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6bb4fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6bb4fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6bb4fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6bb4fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6bb4fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6bb4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6bb508` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6bb508` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e41, 8)` | Type cast without changing bit representation |
| 506 | `0x6bb514` | **PTRSUB** | `(unique, 0x10001e49, 8)` | `(const, 0x0, 8), (const, 0x932f98, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6bb514` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e49, 8)` | Type cast without changing bit representation |
| 508 | `0x6bb51c` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 509 | `0x6bb51c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6bb51c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6bb51c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6bb51c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x23700, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6bb51c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6bb51c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6bb53c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x40a8, 8), (const, 0x1c, 2), (const, ...` | Direct function call |
| 519 | `0x6bb53c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6bb53c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6bb53c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6bb53c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6bb53c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6bb53c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6bb53c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6bb53c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6bb53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6bb540` | **BRANCH** | `` | `(ram, 0x6bb888, 1)` | Unconditional jump to target address |
| 529 | `0x6bb548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 530 | `0x6bb548` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6bb548` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6bb548` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6bb548` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6bb548` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6bb548` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6bb548` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6bb548` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6bb548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6bb54c` | **CBRANCH** | `` | `(ram, 0x6bb5c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 540 | `0x6bb550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x6bb550` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6bb550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000769, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6bb554` | **LOAD** | `(unique, 0x10001dd1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x6bb554` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6bb554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000779, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6bb554` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10001dd1, 8)` | Type cast without changing bit representation |
| 547 | `0x6bb558` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 548 | `0x6bb558` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6bb558` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000789, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6bb55c` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6bb55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000799, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6bb560` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6bb560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007a9, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6bb564` | **PTRSUB** | `(unique, 0x10001dd9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6bb564` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001dd9, 8)` | Type cast without changing bit representation |
| 556 | `0x6bb570` | **CALL** | `` | `(ram, 0x31ec50, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 557 | `0x6bb570` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6bb570` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6bb570` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6bb570` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6bb570` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6bb570` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6bb570` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6bb570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6bb57c` | **PTRSUB** | `(unique, 0x10001de1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6bb57c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001de1, 8)` | Type cast without changing bit representation |
| 567 | `0x6bb588` | **PTRSUB** | `(unique, 0x10001de9, 8)` | `(const, 0x0, 8), (const, 0x933030, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6bb588` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001de9, 8)` | Type cast without changing bit representation |
| 569 | `0x6bb590` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 570 | `0x6bb590` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6bb590` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6bb590` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6bb590` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6bb590` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6bb590` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6bb590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x23700, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6bb590` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6bb590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6bb590` | **COPY** | `(unique, 0x10001ca8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 580 | `0x6bb594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x6bb594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6bb598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 583 | `0x6bb598` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6bb598` | **PTRSUB** | `(unique, 0x100012be, 8)` | `(unique, 0x100007d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6bb598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6bb59c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 587 | `0x6bb59c` | **CBRANCH** | `` | `(ram, 0x6bb810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 588 | `0x6bb5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 589 | `0x6bb5a0` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6bb5a0` | **PTRSUB** | `(unique, 0x100012ce, 8)` | `(unique, 0x100007e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6bb5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012ce, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6bb5a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 593 | `0x6bb5a4` | **CBRANCH** | `` | `(ram, 0x6bb7d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x6bb5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 595 | `0x6bb5b4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6bb5b4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6bb5b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6bb5b4` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6bb5b4` | **PTRSUB** | `(unique, 0x100012de, 8)` | `(unique, 0x100007f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6bb5b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012de, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6bb5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000811, 8), (unique, 0x10001ca8, 4)` | Store value to memory address |
| 602 | `0x6bb5bc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6bb5bc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6bb5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6bb5bc` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6bb5bc` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6bb5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6bb5c0` | **BRANCH** | `` | `(ram, 0x6bb7e0, 1)` | Unconditional jump to target address |
| 609 | `0x6bb5c0` | **COPY** | `(unique, 0x10001d04, 4)` | `(unique, 0x10001ca8, 4)` | Direct copy/assignment of a value |
| 610 | `0x6bb5c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x6bb5c4` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6bb5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000819, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6bb5c8` | **LOAD** | `(unique, 0x10001e11, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x6bb5c8` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6bb5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000829, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6bb5c8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10001e11, 8)` | Type cast without changing bit representation |
| 617 | `0x6bb5cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 618 | `0x6bb5cc` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6bb5cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000839, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6bb5d0` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6bb5d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000849, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6bb5d4` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6bb5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000859, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6bb5d8` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6bb5d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e19, 8)` | Type cast without changing bit representation |
| 626 | `0x6bb5e4` | **CALL** | `` | `(ram, 0x31e520, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 627 | `0x6bb5e4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6bb5e4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6bb5e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6bb5e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6bb5e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6bb5e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6bb5e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6bb5e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6bb5e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6bb5e8` | **PTRSUB** | `(unique, 0x10001e21, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6bb5e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e21, 8)` | Type cast without changing bit representation |
| 638 | `0x6bb5f4` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 639 | `0x6bb5f4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6bb5f4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6bb5f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6bb5f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6bb5f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6bb5f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6bb5f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6bb5f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6bb5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6bb5f8` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6bb5f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e29, 8)` | Type cast without changing bit representation |
| 650 | `0x6bb5fc` | **CALL** | `` | `(ram, 0x32e0c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 651 | `0x6bb5fc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6bb5fc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6bb5fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6bb5fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6bb5fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6bb5fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6bb5fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6bb5fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6bb5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6bb600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x6bb600` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6bb600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000881, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6bb604` | **INT_EQUAL** | `(unique, 0x100010b2, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 664 | `0x6bb604` | **CBRANCH** | `` | `(ram, 0x6bbc90, 1), (unique, 0x100010b2, 1)` | Conditional branch based on boolean condition |
| 665 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010b3, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010b7, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010bb, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010c3, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010c7, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010cf, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010d3, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010db, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6bb604` | **MULTIEQUAL** | `(unique, 0x100010df, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6bb604` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6bb60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x6bb60c` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6bb60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000891, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x6bb610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 679 | `0x6bb610` | **CBRANCH** | `` | `(ram, 0x6bb664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 680 | `0x6bb614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 681 | `0x6bb614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6bb618` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f12, 1), (const, 0x7, 1)` | Bitwise AND |
| 683 | `0x6bb618` | **CAST** | `(unique, 0x10001f12, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 684 | `0x6bb61c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 685 | `0x6bb620` | **CBRANCH** | `` | `(ram, 0x6bb664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 686 | `0x6bb62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10001f3b, 8)` | Direct function call |
| 687 | `0x6bb62c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x6bb62c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6bb62c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6bb62c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6bb62c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6bb62c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6bb62c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6bb62c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6bb62c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6bb62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6bb62c` | **CAST** | `(unique, 0x10001f3b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 698 | `0x6bb630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 699 | `0x6bb630` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6bb630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a9, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x6bb638` | **PTRSUB** | `(unique, 0x10001f43, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6bb638` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f43, 8)` | Type cast without changing bit representation |
| 703 | `0x6bb64c` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10001f4b, 8), (r...` | Direct function call |
| 704 | `0x6bb64c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6bb64c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6bb64c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6bb64c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6bb64c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6bb64c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6bb64c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6bb64c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6bb64c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6bb64c` | **CAST** | `(unique, 0x10001f4b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 714 | `0x6bb654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6bb65c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f53, 8)` | Load value from memory address |
| 716 | `0x6bb65c` | **SUBPIECE** | `(register, 0x4049, 1)` | `(unique, 0x10001c28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 717 | `0x6bb65c` | **INT_RIGHT** | `(unique, 0x10001c28, 8)` | `(unique, 0x10001f5b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 718 | `0x6bb65c` | **CAST** | `(unique, 0x10001f53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 719 | `0x6bb65c` | **CAST** | `(unique, 0x10001f5b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 720 | `0x6bb660` | **BRANCH** | `` | `(ram, 0x6bb704, 1)` | Unconditional jump to target address |
| 721 | `0x6bb668` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 722 | `0x6bb668` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6bb668` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6bb668` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6bb668` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6bb668` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6bb668` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6bb668` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6bb668` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6bb668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6bb66c` | **CBRANCH** | `` | `(ram, 0x6bbc90, 1), (unique, 0x10001b76, 1)` | Conditional branch based on boolean condition |
| 732 | `0x6bb66c` | **BOOL_NEGATE** | `(unique, 0x10001b76, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 733 | `0x6bb670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x6bb670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6bb674` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 736 | `0x6bb674` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x6bb674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008d1, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6bb678` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 739 | `0x6bb678` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6bb678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e1, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6bb67c` | **LOAD** | `(unique, 0x10001f13, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x6bb67c` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6bb67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f1, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6bb67c` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10001f13, 8)` | Type cast without changing bit representation |
| 745 | `0x6bb680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6bb684` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x6bb684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000909, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6bb688` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6bb688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000919, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6bb68c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 751 | `0x6bb68c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6bb68c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6bb68c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6bb68c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6bb68c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6bb68c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6bb68c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6bb68c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6bb68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6bb694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 761 | `0x6bb694` | **CBRANCH** | `` | `(ram, 0x6bb9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 762 | `0x6bb69c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 763 | `0x6bb69c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6bb69c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6bb69c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6bb69c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6bb69c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6bb69c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6bb69c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6bb69c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6bb69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6bb6a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 773 | `0x6bb6a4` | **CBRANCH** | `` | `(ram, 0x6bb9f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 774 | `0x6bb6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f1b, 8)` | Load value from memory address |
| 775 | `0x6bb6a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x6bb6a8` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6bb6a8` | **CAST** | `(unique, 0x10001f1b, 8)` | `(unique, 0x10000931, 8)` | Type cast without changing bit representation |
| 778 | `0x6bb6ac` | **BRANCH** | `` | `(ram, 0x6bb9f8, 1)` | Unconditional jump to target address |
| 779 | `0x6bb6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 780 | `0x6bb6b0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6bb6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000939, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6bb6b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 783 | `0x6bb6b4` | **CBRANCH** | `` | `(ram, 0x6bb7c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 784 | `0x6bb6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 785 | `0x6bb6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x6bb6bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f7c, 1), (const, 0x7, 1)` | Bitwise AND |
| 787 | `0x6bb6bc` | **CAST** | `(unique, 0x10001f7c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 788 | `0x6bb6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 789 | `0x6bb6c4` | **CBRANCH** | `` | `(ram, 0x6bb7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 790 | `0x6bb6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6bb6d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10001f7d, 8)` | Direct function call |
| 792 | `0x6bb6d4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 793 | `0x6bb6d4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6bb6d4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6bb6d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6bb6d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6bb6d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6bb6d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6bb6d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6bb6d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6bb6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6bb6d4` | **CAST** | `(unique, 0x10001f7d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 803 | `0x6bb6d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 804 | `0x6bb6d8` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6bb6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000959, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x6bb6e0` | **PTRSUB** | `(unique, 0x10001f85, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6bb6e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f85, 8)` | Type cast without changing bit representation |
| 808 | `0x6bb6f4` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10001f8d, 8), (r...` | Direct function call |
| 809 | `0x6bb6f4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6bb6f4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6bb6f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6bb6f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6bb6f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6bb6f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6bb6f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6bb6f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6bb6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6bb6f4` | **CAST** | `(unique, 0x10001f8d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 819 | `0x6bb700` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f95, 8)` | Load value from memory address |
| 820 | `0x6bb700` | **SUBPIECE** | `(register, 0x4049, 1)` | `(unique, 0x10001c30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 821 | `0x6bb700` | **INT_RIGHT** | `(unique, 0x10001c30, 8)` | `(unique, 0x10001f9d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 822 | `0x6bb700` | **CAST** | `(unique, 0x10001f95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 823 | `0x6bb700` | **CAST** | `(unique, 0x10001f9d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 824 | `0x6bb704` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6bb704` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6bb704` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6bb704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x6bb704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x6bb704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x6bb704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x6bb704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x6bb704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x6bb704` | **MULTIEQUAL** | `(register, 0x4049, 1)` | `(register, 0x4049, 1), (register, 0x4049, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x6bb704` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x6bb708` | **INT_AND** | `(unique, 0x100003db, 1)` | `(register, 0x4049, 1), (const, 0x1, 1)` | Bitwise AND |
| 836 | `0x6bb70c` | **PTRSUB** | `(unique, 0x10001fa5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6bb70c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fa5, 8)` | Type cast without changing bit representation |
| 838 | `0x6bb728` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10001fad, 8), (r...` | Direct function call |
| 839 | `0x6bb728` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6bb728` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6bb728` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6bb728` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6bb728` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6bb728` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6bb728` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6bb728` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6bb728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6bb728` | **CAST** | `(unique, 0x10001fad, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 849 | `0x6bb728` | **CAST** | `(unique, 0x10001fb5, 1)` | `(unique, 0x100003db, 1)` | Type cast without changing bit representation |
| 850 | `0x6bb72c` | **PTRSUB** | `(unique, 0x10001fb6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x6bb72c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fb6, 8)` | Type cast without changing bit representation |
| 852 | `0x6bb734` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 853 | `0x6bb734` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6bb734` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6bb734` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6bb734` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6bb734` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6bb734` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6bb734` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6bb734` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6bb734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6bb738` | **CBRANCH** | `` | `(ram, 0x6bb750, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 863 | `0x6bb73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6bb740` | **PTRSUB** | `(unique, 0x10001fbe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6bb740` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fbe, 8)` | Type cast without changing bit representation |
| 866 | `0x6bb74c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 867 | `0x6bb74c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6bb74c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6bb74c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6bb74c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6bb74c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6bb74c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6bb74c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6bb74c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6bb74c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6bb750` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6bb750` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x6bb750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6bb750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6bb750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6bb750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x6bb750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6bb750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x6bb750` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6bb750` | **PTRSUB** | `(unique, 0x10001fc6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6bb750` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fc6, 8)` | Type cast without changing bit representation |
| 887 | `0x6bb754` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 888 | `0x6bb754` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6bb754` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6bb754` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6bb754` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6bb754` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6bb754` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6bb754` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6bb754` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6bb754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6bb758` | **PTRSUB** | `(unique, 0x10001fce, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x6bb758` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fce, 8)` | Type cast without changing bit representation |
| 899 | `0x6bb75c` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 900 | `0x6bb75c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6bb75c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6bb75c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6bb75c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6bb75c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6bb75c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6bb75c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6bb75c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6bb75c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6bb760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 910 | `0x6bb760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x6bb76c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000136e, 8)` | Load value from memory address |
| 912 | `0x6bb76c` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x6bb76c` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x6bb76c` | **PTRSUB** | `(unique, 0x1000136e, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x6bb76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a9, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x6bb770` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 917 | `0x6bb770` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x6bb770` | **PTRSUB** | `(unique, 0x1000137e, 8)` | `(unique, 0x100009c1, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6bb770` | **PTRSUB** | `(unique, 0x10001807, 8)` | `(unique, 0x1000137e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6bb770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001807, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6bb778` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4), (register, 0x5040, 4)` | Floating-point division |
| 922 | `0x6bb77c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 923 | `0x6bb780` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 924 | `0x6bb784` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 925 | `0x6bb788` | **PTRSUB** | `(unique, 0x10001dc1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x6bb788` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001dc1, 8)` | Type cast without changing bit representation |
| 927 | `0x6bb790` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 928 | `0x6bb790` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 929 | `0x6bb790` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 930 | `0x6bb794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 931 | `0x6bb794` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6bb794` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6bb794` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6bb794` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6bb794` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6bb794` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6bb794` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6bb794` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6bb794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6bb798` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 941 | `0x6bb798` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x6bb798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d9, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x6bb7a0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 944 | `0x6bb7b0` | **CALL** | `` | `(ram, 0x319d90, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 945 | `0x6bb7b0` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6bb7b0` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6bb7b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6bb7b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6bb7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6bb7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 955 | `0x6bb7b4` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x6bb7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e9, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x6bb7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 958 | `0x6bb7b8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6bb7b8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6bb7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6bb7b8` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x6bb7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f9, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6bb7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 964 | `0x6bb7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x6bb7c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 966 | `0x6bb7c8` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6bb7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a11, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x6bb7cc` | **BRANCH** | `` | `(ram, 0x6bbbd0, 1)` | Unconditional jump to target address |
| 969 | `0x6bb7d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 970 | `0x6bb7d4` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x6bb7d4` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x6bb7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x6bb7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 974 | `0x6bb7e0` | **MULTIEQUAL** | `(unique, 0x1000034e, 4)` | `(unique, 0x10001d04, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x6bb7e0` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x6bb7e0` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x6bb7e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x6bb7e0` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x6bb7e0` | **PTRSUB** | `(unique, 0x100013b6, 8)` | `(unique, 0x10000a39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6bb7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x6bb7e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000034e, 4)` | Integer addition |
| 982 | `0x6bb7ec` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10001ca8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 983 | `0x6bb7ec` | **CBRANCH** | `` | `(ram, 0x6bb810, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 984 | `0x6bb7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a51, 8)` | Load value from memory address |
| 985 | `0x6bb7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6bb7f0` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x6bb7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8), (unique, 0x10001ca8, 4)` | Store value to memory address |
| 988 | `0x6bb7f4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6bb7f4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6bb7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6bb7f4` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x6bb7f4` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x6bb7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a59, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x6bb7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 995 | `0x6bb7fc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6bb7fc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6bb7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6bb7fc` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x6bb7fc` | **PTRSUB** | `(unique, 0x100013ce, 8)` | `(unique, 0x10000a71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x6bb7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6bb804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1002 | `0x6bb804` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6bb804` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6bb804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6bb804` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x6bb804` | **PTRSUB** | `(unique, 0x100013de, 8)` | `(unique, 0x10000a81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6bb804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x6bb808` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 1009 | `0x6bb80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a99, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1010 | `0x6bb80c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6bb80c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6bb80c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6bb80c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x6bb80c` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x6bb810` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x6bb810` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x6bb810` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6bb82c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x1c, 2), (const, ...` | Direct function call |
| 1019 | `0x6bb82c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x6bb82c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x6bb82c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x6bb82c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x6bb82c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x6bb82c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x6bb82c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x6bb82c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6bb82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6bb830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x6bb838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1030 | `0x6bb838` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6bb838` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6bb838` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6bb838` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6bb838` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6bb838` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6bb838` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6bb838` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6bb838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6bb83c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1040 | `0x6bb83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x6bb848` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1042 | `0x6bb848` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6bb848` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6bb848` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6bb848` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6bb848` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6bb848` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6bb848` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6bb848` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6bb848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6bb84c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 1052 | `0x6bb850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1053 | `0x6bb850` | **CBRANCH** | `` | `(ram, 0x6bb888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x6bb854` | **PTRSUB** | `(unique, 0x10001df1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x6bb854` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001df1, 8)` | Type cast without changing bit representation |
| 1056 | `0x6bb85c` | **CALL** | `` | `(ram, 0x31a950, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 1057 | `0x6bb85c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6bb85c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6bb85c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x6bb85c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x6bb85c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x6bb85c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6bb85c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6bb85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6bb868` | **PTRSUB** | `(unique, 0x10001df9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x6bb868` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001df9, 8)` | Type cast without changing bit representation |
| 1067 | `0x6bb874` | **PTRSUB** | `(unique, 0x10001e01, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6bb874` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e01, 8)` | Type cast without changing bit representation |
| 1069 | `0x6bb87c` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1070 | `0x6bb87c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6bb87c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6bb87c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6bb87c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x6bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x23700, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x6bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x6bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x6bb87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6bb880` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x6bb880` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e09, 8)` | Type cast without changing bit representation |
| 1081 | `0x6bb884` | **CALL** | `` | `(ram, 0x31af10, 8), (unique, 0x23700, 8)` | Direct function call |
| 1082 | `0x6bb884` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6bb884` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6bb884` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6bb884` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6bb884` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6bb884` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6bb884` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6bb884` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x6bb884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6bb888` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x6bb888` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x6bb888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x6bb888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x6bb888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x6bb888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x6bb888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x6bb888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x6bb888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x6bb888` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x6bb888` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e51, 8)` | Type cast without changing bit representation |
| 1102 | `0x6bb88c` | **CALL** | `` | `(ram, 0x326bd0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1103 | `0x6bb88c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6bb88c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6bb88c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6bb88c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6bb88c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6bb88c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6bb88c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6bb88c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6bb88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6bb890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1113 | `0x6bb890` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x6bb890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad1, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c38, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c40, 8)` | `(unique, 0x10001c38, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c48, 8)` | `(unique, 0x10001c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c50, 8)` | `(unique, 0x10001c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c60, 8)` | `(unique, 0x10001c58, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c68, 8)` | `(unique, 0x10001c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x6bb898` | **PTRSUB** | `(unique, 0x10001c70, 8)` | `(unique, 0x10001c68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x6bb898` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c50, 8)` | Load value from memory address |
| 1124 | `0x6bb898` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c70, 8)` | Load value from memory address |
| 1125 | `0x6bb8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1126 | `0x6bb8a8` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x6bb8a8` | **PTRSUB** | `(unique, 0x100013fe, 8)` | `(unique, 0x10000af9, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x6bb8a8` | **PTRSUB** | `(unique, 0x1000182f, 8)` | `(unique, 0x100013fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x6bb8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000182f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x6bb8ac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10001e59, 4)` | Floating-point negation (unary minus) |
| 1131 | `0x6bb8ac` | **CAST** | `(unique, 0x10001e59, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1132 | `0x6bb8bc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10001e5d, 4)` | Floating-point negation (unary minus) |
| 1133 | `0x6bb8bc` | **CAST** | `(unique, 0x10001e5d, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1134 | `0x6bb8c0` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 1135 | `0x6bb8c0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1136 | `0x6bb8c0` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1137 | `0x6bb8c8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | Floating-point negation (unary minus) |
| 1138 | `0x6bb8d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 1139 | `0x6bb8d0` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(unique, 0x100010b3, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x6bb8d0` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(unique, 0x100010b7, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6bb8d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x6bb8d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x6bb8d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x100010c7, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x6bb8d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100010cf, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x6bb8d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100010d3, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x6bb8d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100010db, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6bb8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100010df, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6bb8d4` | **CBRANCH** | `` | `(ram, 0x6bb924, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x6bb8d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1150 | `0x6bb8d8` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x6bb8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b09, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x6bb8dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1153 | `0x6bb8dc` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x6bb8dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b19, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x6bb8e0` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x6bb8e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b29, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x6bb8e4` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x6bb8e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ec1, 8)` | Type cast without changing bit representation |
| 1159 | `0x6bb8f8` | **CALL** | `` | `(ram, 0x31ec50, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 1160 | `0x6bb8f8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6bb8f8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x6bb8f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6bb8f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6bb8f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6bb8f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6bb8f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6bb8f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6bb8f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6bb8f8` | **CAST** | `(unique, 0x10001ec9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1170 | `0x6bb904` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x6bb904` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ed1, 8)` | Type cast without changing bit representation |
| 1172 | `0x6bb90c` | **PTRSUB** | `(unique, 0x10001ed9, 8)` | `(const, 0x0, 8), (const, 0x932f98, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x6bb90c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ed9, 8)` | Type cast without changing bit representation |
| 1174 | `0x6bb914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1175 | `0x6bb914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x6bb918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x6bb91c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1178 | `0x6bb91c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6bb91c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6bb91c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6bb91c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6bb91c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x6bb91c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x6bb91c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x23700, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x6bb91c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x6bb91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6bb920` | **BRANCH** | `` | `(ram, 0x6bbc88, 1)` | Unconditional jump to target address |
| 1188 | `0x6bb928` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1189 | `0x6bb928` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6bb928` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6bb928` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6bb928` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6bb928` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6bb928` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6bb928` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6bb928` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6bb928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6bb92c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1199 | `0x6bb92c` | **CBRANCH** | `` | `(ram, 0x6bb9a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x6bb930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1201 | `0x6bb930` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x6bb930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b59, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x6bb934` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1204 | `0x6bb934` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x6bb934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b69, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x6bb938` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x6bb938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b79, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x6bb93c` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x6bb93c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e81, 8)` | Type cast without changing bit representation |
| 1210 | `0x6bb950` | **CALL** | `` | `(ram, 0x31ec50, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 1211 | `0x6bb950` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6bb950` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6bb950` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6bb950` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6bb950` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6bb950` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6bb950` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6bb950` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6bb950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6bb950` | **CAST** | `(unique, 0x10001e89, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1221 | `0x6bb95c` | **PTRSUB** | `(unique, 0x10001e91, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x6bb95c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e91, 8)` | Type cast without changing bit representation |
| 1223 | `0x6bb964` | **PTRSUB** | `(unique, 0x10001e99, 8)` | `(const, 0x0, 8), (const, 0x933030, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6bb964` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e99, 8)` | Type cast without changing bit representation |
| 1225 | `0x6bb96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1226 | `0x6bb96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x6bb970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x6bb974` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1229 | `0x6bb974` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6bb974` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6bb974` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6bb974` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6bb974` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6bb974` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6bb974` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x23700, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6bb974` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6bb974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6bb974` | **COPY** | `(unique, 0x10001cac, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1239 | `0x6bb978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x6bb978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x6bb97c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1242 | `0x6bb97c` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x6bb97c` | **PTRSUB** | `(unique, 0x1000143e, 8)` | `(unique, 0x10000bb1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x6bb97c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000143e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x6bb980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1246 | `0x6bb980` | **CBRANCH** | `` | `(ram, 0x6bbc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x6bb984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1248 | `0x6bb984` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x6bb984` | **PTRSUB** | `(unique, 0x1000144e, 8)` | `(unique, 0x10000bc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x6bb984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000144e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x6bb988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1252 | `0x6bb988` | **CBRANCH** | `` | `(ram, 0x6bbbec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x6bb998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1254 | `0x6bb998` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6bb998` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6bb998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6bb998` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x6bb998` | **PTRSUB** | `(unique, 0x1000145e, 8)` | `(unique, 0x10000bd1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x6bb998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000145e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x6bb9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf1, 8), (unique, 0x10001cac, 4)` | Store value to memory address |
| 1261 | `0x6bb9a0` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6bb9a0` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6bb9a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6bb9a0` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x6bb9a0` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6bb9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000be1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x6bb9a4` | **BRANCH** | `` | `(ram, 0x6bbbfc, 1)` | Unconditional jump to target address |
| 1268 | `0x6bb9a4` | **COPY** | `(unique, 0x10001d08, 4)` | `(unique, 0x10001cac, 4)` | Direct copy/assignment of a value |
| 1269 | `0x6bb9a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1270 | `0x6bb9a8` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x6bb9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf9, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x6bb9ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1273 | `0x6bb9ac` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x6bb9ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c09, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x6bb9b0` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x6bb9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c19, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x6bb9b4` | **PTRSUB** | `(unique, 0x10001e61, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x6bb9b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e61, 8)` | Type cast without changing bit representation |
| 1279 | `0x6bb9c8` | **CALL** | `` | `(ram, 0x31e520, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 1280 | `0x6bb9c8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6bb9c8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6bb9c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6bb9c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6bb9c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6bb9c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6bb9c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6bb9c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6bb9c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6bb9c8` | **CAST** | `(unique, 0x10001e69, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1290 | `0x6bb9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1291 | `0x6bb9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x6bb9d0` | **PTRSUB** | `(unique, 0x10001e71, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x6bb9d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e71, 8)` | Type cast without changing bit representation |
| 1294 | `0x6bb9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x6bb9dc` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1296 | `0x6bb9dc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6bb9dc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6bb9dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6bb9dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6bb9dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6bb9dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6bb9dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6bb9dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6bb9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6bb9e0` | **PTRSUB** | `(unique, 0x10001e79, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x6bb9e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e79, 8)` | Type cast without changing bit representation |
| 1307 | `0x6bb9e4` | **CALL** | `` | `(ram, 0x32e0c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1308 | `0x6bb9e4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6bb9e4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6bb9e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6bb9e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6bb9e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6bb9e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6bb9e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6bb9e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6bb9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x6bb9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1318 | `0x6bb9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x6bb9f4` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1320 | `0x6bb9f4` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x6bb9f4` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x6bb9f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x6bb9f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x6bb9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x6bb9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x6bb9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x6bb9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x6bb9f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x6bb9f8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x6bb9f8` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x6bb9f8` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x6bb9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x6bb9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x6bb9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x6bb9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x6bb9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x6bb9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x6bb9f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x6bb9f8` | **PTRSUB** | `(unique, 0x10001f23, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x6bb9f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f23, 8)` | Type cast without changing bit representation |
| 1341 | `0x6bba14` | **CALL** | `` | `(ram, 0x31e4b0, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (regi...` | Direct function call |
| 1342 | `0x6bba14` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6bba14` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6bba14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6bba14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6bba14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6bba14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6bba14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6bba14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6bba14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6bba18` | **PTRSUB** | `(unique, 0x10001f2b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x6bba18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f2b, 8)` | Type cast without changing bit representation |
| 1353 | `0x6bba24` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1354 | `0x6bba24` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6bba24` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6bba24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6bba24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6bba24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6bba24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x6bba24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6bba24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6bba24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6bba28` | **PTRSUB** | `(unique, 0x10001f33, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x6bba28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001f33, 8)` | Type cast without changing bit representation |
| 1365 | `0x6bba2c` | **CALL** | `` | `(ram, 0x31a380, 8), (unique, 0x23700, 8)` | Direct function call |
| 1366 | `0x6bba2c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6bba2c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6bba2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6bba2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6bba2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6bba2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6bba2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6bba2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6bba2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6bba30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1376 | `0x6bba30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x6bba3c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1378 | `0x6bba3c` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x6bba3c` | **PTRSUB** | `(unique, 0x1000148e, 8)` | `(unique, 0x10000c79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x6bba3c` | **PTRSUB** | `(unique, 0x10001857, 8)` | `(unique, 0x1000148e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x6bba3c` | **PTRSUB** | `(unique, 0x10001a71, 8)` | `(unique, 0x10001857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x6bba3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a71, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x6bba40` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x6bba40` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x6bba40` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x6bba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x6bba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x6bba40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x6bba44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001fd6, 8)` | Direct function call |
| 1390 | `0x6bba44` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6bba44` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6bba44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6bba44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6bba44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6bba44` | **CAST** | `(unique, 0x10001fd6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1396 | `0x6bba48` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b49, 8)` | Load value from memory address |
| 1397 | `0x6bba48` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1398 | `0x6bba48` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x6bba48` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x6bba48` | **PTRSUB** | `(unique, 0x1000149e, 8)` | `(unique, 0x10000c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x6bba48` | **PTRSUB** | `(unique, 0x100014a6, 8)` | `(unique, 0x10000c91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x6bba48` | **PTRSUB** | `(unique, 0x10001867, 8)` | `(unique, 0x1000149e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x6bba48` | **PTRSUB** | `(unique, 0x1000186f, 8)` | `(unique, 0x100014a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x6bba48` | **PTRSUB** | `(unique, 0x10001a81, 8)` | `(unique, 0x10001867, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x6bba48` | **PTRSUB** | `(unique, 0x10001a89, 8)` | `(unique, 0x1000186f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x6bba48` | **PTRSUB** | `(unique, 0x10001b49, 8)` | `(unique, 0x10001a81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x6bba48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a89, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x6bba4c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1409 | `0x6bba4c` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x6bba4c` | **PTRSUB** | `(unique, 0x100014b6, 8)` | `(unique, 0x10000ca1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x6bba4c` | **PTRSUB** | `(unique, 0x1000187f, 8)` | `(unique, 0x100014b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x6bba4c` | **PTRSUB** | `(unique, 0x10001a99, 8)` | `(unique, 0x1000187f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x6bba4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a99, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x6bba54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001fde, 8)` | Direct function call |
| 1415 | `0x6bba54` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x6bba54` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x6bba54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6bba54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x6bba54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x6bba54` | **CAST** | `(unique, 0x10001fde, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1421 | `0x6bba58` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c6, 8)` | Load value from memory address |
| 1422 | `0x6bba58` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1423 | `0x6bba58` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x6bba58` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x6bba58` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x6bba58` | **PTRSUB** | `(unique, 0x100014c6, 8)` | `(unique, 0x10000cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x6bba58` | **PTRSUB** | `(unique, 0x100014ce, 8)` | `(unique, 0x10000cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x6bba58` | **PTRSUB** | `(unique, 0x100014de, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x6bba58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x6bba58` | **PTRSUB** | `(unique, 0x10001897, 8)` | `(unique, 0x100014de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x6bba58` | **PTRSUB** | `(unique, 0x10001aa9, 8)` | `(unique, 0x10001897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x6bba58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001aa9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x6bba5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1434 | `0x6bba5c` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x6bba5c` | **PTRSUB** | `(unique, 0x100014ee, 8)` | `(unique, 0x10000cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x6bba5c` | **PTRSUB** | `(unique, 0x100018a7, 8)` | `(unique, 0x100014ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x6bba5c` | **PTRSUB** | `(unique, 0x10001ab9, 8)` | `(unique, 0x100018a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x6bba5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ab9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x6bba64` | **PTRSUB** | `(unique, 0x10001fe6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x6bba64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001fe6, 8)` | Type cast without changing bit representation |
| 1441 | `0x6bba68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 1442 | `0x6bba6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 1443 | `0x6bba70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1444 | `0x6bba74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1445 | `0x6bba78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1446 | `0x6bba7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1447 | `0x6bba80` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 1448 | `0x6bba80` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1449 | `0x6bba80` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1450 | `0x6bba88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1451 | `0x6bba88` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x6bba88` | **PTRSUB** | `(unique, 0x100014fe, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x6bba88` | **PTRSUB** | `(unique, 0x100018b7, 8)` | `(unique, 0x100014fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x6bba88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x6bba8c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1456 | `0x6bba8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1457 | `0x6bba8c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1458 | `0x6bba8c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1459 | `0x6bba8c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6bba8c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6bba8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6bba8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6bba8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6bba8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6bba8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6bba94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1467 | `0x6bba94` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x6bba94` | **PTRSUB** | `(unique, 0x1000150e, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x6bba94` | **PTRSUB** | `(unique, 0x100018c7, 8)` | `(unique, 0x1000150e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x6bba94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x6bba98` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x6bba98` | **PTRSUB** | `(unique, 0x1000151e, 8)` | `(unique, 0x10000d11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x6bba98` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(unique, 0x1000151e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x6bba98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x6bba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x6bbaa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1477 | `0x6bbaa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x6bbaa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001cd0, 8), (unique, 0x10001cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x6bbaa4` | **COPY** | `(unique, 0x10001cd0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1480 | `0x6bbaa4` | **COPY** | `(unique, 0x10001cd8, 8)` | `(unique, 0x10001fee, 8)` | Direct copy/assignment of a value |
| 1481 | `0x6bbaa4` | **CAST** | `(unique, 0x10001fee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1482 | `0x6bbaa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e7, 8)` | Load value from memory address |
| 1483 | `0x6bbaa8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1484 | `0x6bbaa8` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x6bbaa8` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x6bbaa8` | **PTRSUB** | `(unique, 0x1000152e, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x6bbaa8` | **PTRSUB** | `(unique, 0x10001536, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x6bbaa8` | **PTRSUB** | `(unique, 0x100018e7, 8)` | `(unique, 0x1000152e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x6bbaa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001536, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x6bbaac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1491 | `0x6bbaac` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x6bbaac` | **PTRSUB** | `(unique, 0x10001546, 8)` | `(unique, 0x10000d41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x6bbaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001546, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x6bbab0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1495 | `0x6bbab4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1496 | `0x6bbab8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1497 | `0x6bbabc` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 1498 | `0x6bbabc` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1499 | `0x6bbabc` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1500 | `0x6bbac0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10001ff6, 4)` | Floating-point negation (unary minus) |
| 1501 | `0x6bbac0` | **CAST** | `(unique, 0x10001ff6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1502 | `0x6bbac8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x10001ffa, 4)` | Direct function call |
| 1503 | `0x6bbac8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x6bbac8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x6bbac8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x6bbac8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x6bbac8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x6bbac8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x6bbac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x6bbac8` | **CAST** | `(unique, 0x10001ffa, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1511 | `0x6bbacc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1512 | `0x6bbad0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 1513 | `0x6bbad0` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x6bbad0` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x6bbad0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x6bbad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x6bbad0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x6bbad0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x6bbad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x6bbad8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1521 | `0x6bbadc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1522 | `0x6bbae0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1523 | `0x6bbae0` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x6bbae0` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x6bbae0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x6bbae0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x6bbae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x6bbae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x6bbae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x6bbae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1531 | `0x6bbae4` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x6bbae4` | **PTRSUB** | `(unique, 0x10001556, 8)` | `(unique, 0x10000d51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x6bbae4` | **PTRSUB** | `(unique, 0x100018ff, 8)` | `(unique, 0x10001556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x6bbae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x6bbae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1536 | `0x6bbae8` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x6bbae8` | **PTRSUB** | `(unique, 0x10001566, 8)` | `(unique, 0x10000d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x6bbae8` | **PTRSUB** | `(unique, 0x1000190f, 8)` | `(unique, 0x10001566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x6bbae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000190f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x6bbaec` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x6bbaec` | **PTRSUB** | `(unique, 0x10001576, 8)` | `(unique, 0x10000d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x6bbaec` | **PTRSUB** | `(unique, 0x1000191f, 8)` | `(unique, 0x10001576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x6bbaec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000191f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x6bbaf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1545 | `0x6bbaf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x6bbafc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x6bbafc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001cc0, 8), (unique, 0x10001cc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x6bbafc` | **COPY** | `(unique, 0x10001cc0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1549 | `0x6bbafc` | **COPY** | `(unique, 0x10001cc8, 8)` | `(unique, 0x10001ffe, 8)` | Direct copy/assignment of a value |
| 1550 | `0x6bbafc` | **CAST** | `(unique, 0x10001ffe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1551 | `0x6bbb00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x6bbb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1553 | `0x6bbb08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x6bbb08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001cb0, 8), (unique, 0x10001cb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x6bbb08` | **COPY** | `(unique, 0x10001cb0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1556 | `0x6bbb08` | **COPY** | `(unique, 0x10001cb8, 8)` | `(unique, 0x10002006, 8)` | Direct copy/assignment of a value |
| 1557 | `0x6bbb08` | **CAST** | `(unique, 0x10002006, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1558 | `0x6bbb0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000192f, 8)` | Load value from memory address |
| 1559 | `0x6bbb0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1560 | `0x6bbb0c` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x6bbb0c` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x6bbb0c` | **PTRSUB** | `(unique, 0x10001586, 8)` | `(unique, 0x10000d91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x6bbb0c` | **PTRSUB** | `(unique, 0x1000158e, 8)` | `(unique, 0x10000d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x6bbb0c` | **PTRSUB** | `(unique, 0x1000192f, 8)` | `(unique, 0x10001586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x6bbb0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000158e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x6bbb10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1567 | `0x6bbb10` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x6bbb10` | **PTRSUB** | `(unique, 0x1000159e, 8)` | `(unique, 0x10000da9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x6bbb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000159e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x6bbb14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001947, 8)` | Load value from memory address |
| 1571 | `0x6bbb14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1572 | `0x6bbb14` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x6bbb14` | **PTRSUB** | `(unique, 0x10000dc1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x6bbb14` | **PTRSUB** | `(unique, 0x100015ae, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x6bbb14` | **PTRSUB** | `(unique, 0x100015b6, 8)` | `(unique, 0x10000dc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x6bbb14` | **PTRSUB** | `(unique, 0x10001947, 8)` | `(unique, 0x100015ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x6bbb14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x6bbb18` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1579 | `0x6bbb18` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x6bbb18` | **PTRSUB** | `(unique, 0x100015c6, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x6bbb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x6bbb1c` | **PTRSUB** | `(unique, 0x1000200e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x6bbb1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000200e, 8)` | Type cast without changing bit representation |
| 1584 | `0x6bbb20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1585 | `0x6bbb24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1586 | `0x6bbb28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1587 | `0x6bbb2c` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 1588 | `0x6bbb2c` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1589 | `0x6bbb2c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1590 | `0x6bbb34` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1591 | `0x6bbb34` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x6bbb34` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x6bbb34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x6bbb34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x6bbb34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x6bbb34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x6bbb34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x6bbb34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x6bbb34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x6bbb38` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1601 | `0x6bbb3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1602 | `0x6bbb40` | **CBRANCH** | `` | `(ram, 0x6bbb84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x6bbb4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1604 | `0x6bbb54` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1605 | `0x6bbb54` | **CBRANCH** | `` | `(ram, 0x6bbb84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x6bbb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1607 | `0x6bbb58` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x6bbb58` | **PTRSUB** | `(unique, 0x100015d6, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x6bbb58` | **PTRSUB** | `(unique, 0x1000195f, 8)` | `(unique, 0x100015d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x6bbb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000195f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x6bbb60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df9, 8)` | Load value from memory address |
| 1612 | `0x6bbb60` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x6bbb64` | **CBRANCH** | `` | `(ram, 0x6bbba0, 1), (unique, 0x100003dd, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x6bbb64` | **FLOAT_LESSEQUAL** | `(unique, 0x100003dd, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1615 | `0x6bbb68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100015e6, 8)` | Load value from memory address |
| 1616 | `0x6bbb68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1617 | `0x6bbb68` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x6bbb68` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x6bbb68` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x6bbb68` | **PTRSUB** | `(unique, 0x100015e6, 8)` | `(unique, 0x10000e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x6bbb68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e01, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x6bbb68` | **PTRSUB** | `(unique, 0x100015f6, 8)` | `(unique, 0x10000e19, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x6bbb68` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(unique, 0x100015f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x6bbb68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000196f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x6bbb6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1626 | `0x6bbb6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1627 | `0x6bbb6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x6bbb6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x6bbb70` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1630 | `0x6bbb70` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x6bbb70` | **PTRSUB** | `(unique, 0x10001606, 8)` | `(unique, 0x10000e39, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x6bbb70` | **PTRSUB** | `(unique, 0x1000197f, 8)` | `(unique, 0x10001606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x6bbb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000197f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x6bbb74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1635 | `0x6bbb78` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1636 | `0x6bbb78` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1637 | `0x6bbb78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1638 | `0x6bbb7c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1639 | `0x6bbb7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1640 | `0x6bbb80` | **BRANCH** | `` | `(ram, 0x6bbbb8, 1)` | Unconditional jump to target address |
| 1641 | `0x6bbb84` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1642 | `0x6bbb84` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1643 | `0x6bbb88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001616, 8)` | Load value from memory address |
| 1644 | `0x6bbb88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1645 | `0x6bbb88` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x6bbb88` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x6bbb88` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x6bbb88` | **PTRSUB** | `(unique, 0x10001616, 8)` | `(unique, 0x10000e59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x6bbb88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e49, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x6bbb88` | **PTRSUB** | `(unique, 0x10001626, 8)` | `(unique, 0x10000e61, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x6bbb88` | **PTRSUB** | `(unique, 0x1000198f, 8)` | `(unique, 0x10001626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x6bbb88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000198f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x6bbb90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1654 | `0x6bbb90` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x6bbb90` | **PTRSUB** | `(unique, 0x10001636, 8)` | `(unique, 0x10000e71, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x6bbb90` | **PTRSUB** | `(unique, 0x1000199f, 8)` | `(unique, 0x10001636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x6bbb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000199f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x6bbb94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002016, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1659 | `0x6bbb94` | **CAST** | `(unique, 0x10002016, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 1660 | `0x6bbb98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x1000201a, 4)` | Floating-point multiplication |
| 1661 | `0x6bbb98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1662 | `0x6bbb98` | **CAST** | `(unique, 0x1000201a, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 1663 | `0x6bbb9c` | **BRANCH** | `` | `(ram, 0x6bbbb4, 1)` | Unconditional jump to target address |
| 1664 | `0x6bbb9c` | **COPY** | `(unique, 0x10001cf4, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1665 | `0x6bbba0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001646, 8)` | Load value from memory address |
| 1666 | `0x6bbba0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1667 | `0x6bbba0` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x6bbba0` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x6bbba0` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x6bbba0` | **PTRSUB** | `(unique, 0x10001646, 8)` | `(unique, 0x10000e91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x6bbba0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e81, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x6bbba0` | **PTRSUB** | `(unique, 0x10001656, 8)` | `(unique, 0x10000e99, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x6bbba0` | **PTRSUB** | `(unique, 0x100019af, 8)` | `(unique, 0x10001656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x6bbba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100019af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x6bbba4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1676 | `0x6bbba4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1677 | `0x6bbba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x6bbba4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x6bbba8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1680 | `0x6bbba8` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x6bbba8` | **PTRSUB** | `(unique, 0x10001666, 8)` | `(unique, 0x10000eb9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x6bbba8` | **PTRSUB** | `(unique, 0x100019bf, 8)` | `(unique, 0x10001666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x6bbba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x6bbbac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1685 | `0x6bbbb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1686 | `0x6bbbb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1687 | `0x6bbbb0` | **COPY** | `(unique, 0x10001cf0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1688 | `0x6bbbb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1689 | `0x6bbbb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1690 | `0x6bbbb4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001cf0, 4), (unique, 0x10001cf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x6bbbb4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x6bbbb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x6bbbb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x6bbbc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 1695 | `0x6bbbc4` | **CBRANCH** | `` | `(ram, 0x6bbc90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x6bbbcc` | **CALLOTHER** | `(unique, 0x1000201e, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1697 | `0x6bbbcc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000201e, 4)` | Type cast without changing bit representation |
| 1698 | `0x6bbbd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x6bbbd0` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x6bbbd0` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x6bbbd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x6bbbd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x6bbbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x6bbbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x6bbbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x6bbbd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x6bbbd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x6bbbdc` | **CALL** | `` | `(ram, 0x330030, 8), (register, 0x4008, 8), (unique, 0x10002022, 8), (...` | Direct function call |
| 1709 | `0x6bbbdc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6bbbdc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6bbbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6bbbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6bbbdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6bbbdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6bbbdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x6bbbdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x6bbbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x6bbbdc` | **CAST** | `(unique, 0x10002022, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1719 | `0x6bbbe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1720 | `0x6bbbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x6bbbf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee1, 8)` | Load value from memory address |
| 1722 | `0x6bbbf0` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x6bbbf0` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x6bbbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x6bbbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1726 | `0x6bbbfc` | **MULTIEQUAL** | `(unique, 0x10000383, 4)` | `(unique, 0x10001d08, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x6bbbfc` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x6bbbfc` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x6bbbfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x6bbbfc` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x6bbbfc` | **PTRSUB** | `(unique, 0x1000167e, 8)` | `(unique, 0x10000ee9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x6bbbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000167e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x6bbc00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000383, 4)` | Integer addition |
| 1734 | `0x6bbc08` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10001cac, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1735 | `0x6bbc08` | **CBRANCH** | `` | `(ram, 0x6bbc2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1736 | `0x6bbc0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f01, 8)` | Load value from memory address |
| 1737 | `0x6bbc0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x6bbc0c` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x6bbc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f19, 8), (unique, 0x10001cac, 4)` | Store value to memory address |
| 1740 | `0x6bbc10` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6bbc10` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6bbc10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6bbc10` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x6bbc10` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x6bbc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x6bbc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 1747 | `0x6bbc18` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x6bbc18` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x6bbc18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x6bbc18` | **PTRSUB** | `(unique, 0x10000f21, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x6bbc18` | **PTRSUB** | `(unique, 0x10001696, 8)` | `(unique, 0x10000f21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x6bbc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001696, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x6bbc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1754 | `0x6bbc20` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x6bbc20` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x6bbc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x6bbc20` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x6bbc20` | **PTRSUB** | `(unique, 0x100016a6, 8)` | `(unique, 0x10000f31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x6bbc20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100016a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x6bbc24` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 1761 | `0x6bbc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f49, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1762 | `0x6bbc28` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x6bbc28` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x6bbc28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x6bbc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x6bbc28` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x6bbc2c` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x6bbc2c` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x6bbc2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x6bbc2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x6bbc34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1772 | `0x6bbc34` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6bbc34` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6bbc34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6bbc34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6bbc34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6bbc34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6bbc34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x6bbc34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x6bbc34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x6bbc38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1782 | `0x6bbc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x6bbc44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1784 | `0x6bbc44` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6bbc44` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6bbc44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x6bbc44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x6bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x6bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x6bbc44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x6bbc48` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 1794 | `0x6bbc4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1795 | `0x6bbc4c` | **CBRANCH** | `` | `(ram, 0x6bbc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x6bbc50` | **PTRSUB** | `(unique, 0x10001ea1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x6bbc50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ea1, 8)` | Type cast without changing bit representation |
| 1798 | `0x6bbc58` | **CALL** | `` | `(ram, 0x31a950, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1799 | `0x6bbc58` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x6bbc58` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x6bbc58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x6bbc58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x6bbc58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x6bbc58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x6bbc58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x6bbc58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x6bbc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x6bbc64` | **PTRSUB** | `(unique, 0x10001ea9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x6bbc64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ea9, 8)` | Type cast without changing bit representation |
| 1810 | `0x6bbc6c` | **PTRSUB** | `(unique, 0x10001eb1, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x6bbc6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001eb1, 8)` | Type cast without changing bit representation |
| 1812 | `0x6bbc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1813 | `0x6bbc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x6bbc78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x6bbc7c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1816 | `0x6bbc7c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x6bbc7c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x6bbc7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x6bbc7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x6bbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x23700, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x6bbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x6bbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x6bbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x6bbc7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x6bbc80` | **PTRSUB** | `(unique, 0x10001eb9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x6bbc80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001eb9, 8)` | Type cast without changing bit representation |
| 1827 | `0x6bbc84` | **CALL** | `` | `(ram, 0x31af10, 8), (unique, 0x23700, 8)` | Direct function call |
| 1828 | `0x6bbc84` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x6bbc84` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x6bbc84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x6bbc84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x6bbc84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x6bbc84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x6bbc84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x6bbc84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x6bbc84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x6bbc88` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x6bbc88` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x6bbc88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x6bbc88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x6bbc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x6bbc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x6bbc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x6bbc88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x6bbc88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x6bbc88` | **PTRSUB** | `(unique, 0x10001ee1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x6bbc88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ee1, 8)` | Type cast without changing bit representation |
| 1848 | `0x6bbc8c` | **CALL** | `` | `(ram, 0x326bd0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1849 | `0x6bbc8c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x6bbc8c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x6bbc8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x6bbc8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x6bbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x6bbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x6bbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x6bbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x6bbc8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x6bbc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1859 | `0x6bbc90` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (unique, 0x100010b3, 4), (ram, 0xd8c348, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x6bbc90` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (unique, 0x100010b7, 4), (ram, 0xd8c34c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x6bbc90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (unique, 0x100010bb, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x6bbc90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x100010c3, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x6bbc90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (unique, 0x100010c7, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x6bbc90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x100010cf, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x6bbc90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x100010d3, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x6bbc90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x100010db, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x6bbc90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100010df, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x6bbc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x6bbc94` | **INT_NOTEQUAL** | `(unique, 0x10001a17, 1)` | `(unique, 0x10001a0f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1870 | `0x6bbc94` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (unique, 0x10001a17, 1)` | Conditional branch based on boolean condition |
| 1871 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a0f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a18, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a1c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a20, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a28, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a2c, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a34, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a38, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a40, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x6bbc94` | **MULTIEQUAL** | `(unique, 0x10001a44, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x6bbc98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1882 | `0x6bbc98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001a0f, 8), (unique, 0x10001726, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x6bbc98` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(unique, 0x10001a18, 4), (unique, 0x1000172f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x6bbc98` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(unique, 0x10001a1c, 4), (unique, 0x10001733, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x6bbc98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10001a20, 8), (unique, 0x10001737, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x6bbc98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10001a28, 4), (unique, 0x1000173f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x6bbc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x10001a2c, 8), (unique, 0x10001743, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x6bbc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10001a34, 4), (unique, 0x1000174b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x6bbc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001a38, 8), (unique, 0x1000174f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x6bbc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10001a40, 4), (unique, 0x10001757, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x6bbc98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001a44, 4), (unique, 0x1000175b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x6bbc98` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x6bbc98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f99, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x6bbc9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1895 | `0x6bbc9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x6bbca0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000204a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1897 | `0x6bbca0` | **CAST** | `(unique, 0x1000204a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1898 | `0x6bbca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1899 | `0x6bbca8` | **CBRANCH** | `` | `(ram, 0x6bbcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1900 | `0x6bbcac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1901 | `0x6bbcb0` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1902 | `0x6bbcb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1903 | `0x6bbcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x6bbcb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3314d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1905 | `0x6bbcb8` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x6bbcb8` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x6bbcb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x6bbcb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x6bbcb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x6bbcb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x6bbcb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6bbcb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6bbcb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6bbcbc` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x6bbcc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1916 | `0x6bbcc0` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x6bbcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fb9, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x6bbcc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1919 | `0x6bbcc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x6bbcc8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000204b, 1), (const, 0x7, 1)` | Bitwise AND |
| 1921 | `0x6bbcc8` | **CAST** | `(unique, 0x1000204b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1922 | `0x6bbccc` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 1923 | `0x6bbcd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000204c, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 1924 | `0x6bbcd8` | **CBRANCH** | `` | `(ram, 0x6bbce4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x6bbcd8` | **CAST** | `(unique, 0x1000204c, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 1926 | `0x6bbcdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1927 | `0x6bbcdc` | **PTRADD** | `(unique, 0x10000fd1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1928 | `0x6bbcdc` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10000fd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x6bbcdc` | **PTRSUB** | `(unique, 0x100016c6, 8)` | `(unique, 0x10000fd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x6bbcdc` | **INT_ADD** | `(unique, 0x10002055, 8)` | `(unique, 0x1000204d, 8), (const, 0x4, 8)` | Integer addition |
| 1931 | `0x6bbcdc` | **CAST** | `(unique, 0x1000204d, 8)` | `(unique, 0x100016c6, 8)` | Type cast without changing bit representation |
| 1932 | `0x6bbcdc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002055, 8)` | Type cast without changing bit representation |
| 1933 | `0x6bbce0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ce, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1934 | `0x6bbce0` | **CBRANCH** | `` | `(ram, 0x6bbd34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1935 | `0x6bbce0` | **INT_RIGHT** | `(unique, 0x100003cd, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1936 | `0x6bbce0` | **INT_AND** | `(unique, 0x100003ce, 1)` | `(unique, 0x100003cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 1937 | `0x6bbce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1938 | `0x6bbce4` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x6bbce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe9, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x6bbcf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1941 | `0x6bbcf0` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1942 | `0x6bbd04` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1943 | `0x6bbd08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd8c348, 4), (const, 0x3e8, 4)` | Integer addition |
| 1944 | `0x6bbd10` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1945 | `0x6bbd10` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x6bbd18` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 1947 | `0x6bbd28` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 1948 | `0x6bbd28` | **CBRANCH** | `` | `(ram, 0x6bbd2c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x6bbd28` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1950 | `0x6bbd28` | **COPY** | `(unique, 0x10001d10, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1951 | `0x6bbd34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1952 | `0x6bbd34` | **PTRADD** | `(unique, 0x10000ff9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x6bbd34` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x6bbd34` | **PTRSUB** | `(unique, 0x100016de, 8)` | `(unique, 0x10001001, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x6bbd34` | **INT_ADD** | `(unique, 0x10002065, 8)` | `(unique, 0x1000205d, 8), (const, 0x4, 8)` | Integer addition |
| 1956 | `0x6bbd34` | **CAST** | `(unique, 0x1000205d, 8)` | `(unique, 0x100016de, 8)` | Type cast without changing bit representation |
| 1957 | `0x6bbd34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002065, 8)` | Type cast without changing bit representation |
| 1958 | `0x6bbd40` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1959 | `0x6bbd48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than-or-equal |
| 1960 | `0x6bbd48` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1961 | `0x6bbd5c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1962 | `0x6bbd60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd8c34c, 4), (const, 0x7d0, 4)` | Integer addition |
| 1963 | `0x6bbd68` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1964 | `0x6bbd68` | **CBRANCH** | `` | `(ram, 0x6bbe28, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x6bbd70` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 1966 | `0x6bbd74` | **COPY** | `(unique, 0x10001d0c, 4)` | `(ram, 0xd8c348, 4)` | Direct copy/assignment of a value |
| 1967 | `0x6bbd74` | **COPY** | `(unique, 0x10001d18, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1968 | `0x6bbd78` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(unique, 0x10001d0c, 4), (unique, 0x10001d10, 4), (unique, 0x10001d10...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(unique, 0x10001d18, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x6bbd78` | **PTRSUB** | `(unique, 0x1000206d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x6bbd78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000206d, 8)` | Type cast without changing bit representation |
| 1973 | `0x6bbd80` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 1974 | `0x6bbd80` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x6bbd80` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x6bbd80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x6bbd80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x6bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x6bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x6bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x6bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x6bbd80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x6bbd8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x6bbd98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x6bbdac` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1986 | `0x6bbdac` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1987 | `0x6bbdb0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1988 | `0x6bbdb0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1989 | `0x6bbdb4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000207d, 8), (unique, 0x10002085, 8)` | Direct function call |
| 1990 | `0x6bbdb4` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6bbdb4` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001d1c, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10001d34, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001d3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x6bbdb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x6bbdb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x6bbdb4` | **COPY** | `(unique, 0x10001d1c, 8)` | `(unique, 0x10002075, 8)` | Direct copy/assignment of a value |
| 2006 | `0x6bbdb4` | **COPY** | `(unique, 0x10001d34, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 2007 | `0x6bbdb4` | **COPY** | `(unique, 0x10001d3c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2008 | `0x6bbdb4` | **CAST** | `(unique, 0x10002075, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2009 | `0x6bbdb4` | **CAST** | `(unique, 0x1000207d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2010 | `0x6bbdb4` | **CAST** | `(unique, 0x10002085, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2011 | `0x6bbdbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2012 | `0x6bbdc0` | **CBRANCH** | `` | `(ram, 0x6bbdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2013 | `0x6bbdcc` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x1000208d, 4)` | Direct copy/assignment of a value |
| 2014 | `0x6bbdcc` | **CAST** | `(unique, 0x1000208d, 4)` | `(ram, 0xcdc558, 4)` | Type cast without changing bit representation |
| 2015 | `0x6bbdd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2016 | `0x6bbdd8` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x6bbdd8` | **PTRSUB** | `(unique, 0x100016ee, 8)` | `(unique, 0x10001021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x6bbdd8` | **PTRSUB** | `(unique, 0x100019e7, 8)` | `(unique, 0x100016ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x6bbdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x6bbddc` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x6bbddc` | **PTRSUB** | `(unique, 0x100016fe, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x6bbddc` | **PTRSUB** | `(unique, 0x100019f7, 8)` | `(unique, 0x100016fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x6bbddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x6bbde0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x6bbde4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2026 | `0x6bbde8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2027 | `0x6bbde8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001ce0, 8), (unique, 0x10001ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x6bbde8` | **COPY** | `(unique, 0x10001ce0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2029 | `0x6bbde8` | **COPY** | `(unique, 0x10001ce8, 8)` | `(unique, 0x10002091, 8)` | Direct copy/assignment of a value |
| 2030 | `0x6bbde8` | **CAST** | `(unique, 0x10002091, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2031 | `0x6bbdec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2032 | `0x6bbdec` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x6bbdec` | **PTRSUB** | `(unique, 0x1000170e, 8)` | `(unique, 0x10001049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x6bbdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000170e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x6bbdf4` | **PTRSUB** | `(unique, 0x10001c78, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x6bbdf4` | **PTRSUB** | `(unique, 0x10001c80, 8)` | `(unique, 0x10001c78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x6bbdf4` | **PTRSUB** | `(unique, 0x10001c88, 8)` | `(unique, 0x10001c80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x6bbdf4` | **PTRSUB** | `(unique, 0x10001c90, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x6bbdf4` | **PTRSUB** | `(unique, 0x10001c98, 8)` | `(unique, 0x10001c90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x6bbdf4` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(unique, 0x10001c98, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x6bbdf4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c88, 8)` | Load value from memory address |
| 2042 | `0x6bbdf4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ca0, 8)` | Load value from memory address |
| 2043 | `0x6bbdf8` | **COPY** | `(unique, 0x10001d40, 4)` | `(unique, 0x10002099, 4)` | Direct copy/assignment of a value |
| 2044 | `0x6bbdf8` | **COPY** | `(unique, 0x10001d44, 4)` | `(unique, 0x1000209d, 4)` | Direct copy/assignment of a value |
| 2045 | `0x6bbdf8` | **CAST** | `(unique, 0x10002099, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2046 | `0x6bbdf8` | **CAST** | `(unique, 0x1000209d, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 2047 | `0x6bbdfc` | **CALL** | `(unique, 0x100020a1, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 2048 | `0x6bbdfc` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x6bbdfc` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x6bbdfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x6bbdfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10001d40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x6bbdfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x10001d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x6bbdfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x6bbdfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x6bbdfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x6bbdfc` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100020a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2068 | `0x6bbe00` | **PTRSUB** | `(unique, 0x100020a9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x6bbe00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100020a9, 8)` | Type cast without changing bit representation |
| 2070 | `0x6bbe08` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2071 | `0x6bbe08` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x6bbe08` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x6bbe08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x6bbe08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x6bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x6bbe08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x6bbe14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2087 | `0x6bbe14` | **CBRANCH** | `` | `(ram, 0x6bbe20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2088 | `0x6bbe14` | **COPY** | `(unique, 0x10001d2c, 8)` | `(unique, 0x100020b1, 8)` | Direct copy/assignment of a value |
| 2089 | `0x6bbe14` | **CAST** | `(unique, 0x100020b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2090 | `0x6bbe1c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100020b9, 8), (unique, 0x100020c1, 8)` | Direct function call |
| 2091 | `0x6bbe1c` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x6bbe1c` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001d24, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x6bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x6bbe1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x6bbe1c` | **COPY** | `(unique, 0x10001d24, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2107 | `0x6bbe1c` | **CAST** | `(unique, 0x100020b9, 8)` | `(stack, 0xffffffffffffff38, 8)` | Type cast without changing bit representation |
| 2108 | `0x6bbe1c` | **CAST** | `(unique, 0x100020c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2109 | `0x6bbe20` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x6bbe20` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001d2c, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x6bbe20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x6bbe20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x6bbe20` | **PTRSUB** | `(unique, 0x100020c9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x6bbe20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100020c9, 8)` | Type cast without changing bit representation |
| 2126 | `0x6bbe24` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x23700, 8)` | Direct function call |
| 2127 | `0x6bbe24` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x6bbe24` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x6bbe24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x6bbe24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x6bbe24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x6bbe24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x6bbe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001071, 8), (const, 0x0, 1)` | Store value to memory address |
| 2143 | `0x6bbe28` | **INDIRECT** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x6bbe28` | **MULTIEQUAL** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (unique, 0x10001a18, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x6bbe28` | **INDIRECT** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x6bbe28` | **MULTIEQUAL** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (unique, 0x10001a1c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x6bbe28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x6bbe28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10001a44, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x6bbe28` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x6bbe58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2151 | `0x6bbe58` | **COPY** | `(ram, 0xd8c348, 4)` | `(ram, 0xd8c348, 4)` | Direct copy/assignment of a value |
| 2152 | `0x6bbe58` | **COPY** | `(ram, 0xd8c34c, 4)` | `(ram, 0xd8c34c, 4)` | Direct copy/assignment of a value |
| 2153 | `0x6bbe58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar25 | (register, 0x5004, 4) | ? | — | 16226 | 16370 | 144 |
| uVar26 | (register, 0x5020, 4) | ? | — | 16236 | 16303 | 67 |
| RVar27 | (register, 0x5020, 4) | ? | — | 283 | 12041 | 11758 |
| RVar27 | (register, 0x5100, 4) | ? | — | 12041 | 16295 | 4254 |
| RVar27 | (register, 0x5100, 4) | ? | — | 618 | 12041 | 11423 |
| RVar27 | (register, 0x5100, 4) | ? | — | 9500 | 12041 | 2541 |
| uVar28 | (register, 0x5024, 4) | ? | — | 16237 | 16304 | 67 |
| pVehicle | (register, 0x40c8, 8) | ? | — | 2872 | 16357 | 13485 |
| ped | (register, 0x4008, 8) | ? | — | 921 | 16410 | 15489 |
| uVar22 | (register, 0x5000, 4) | ? | — | 16225 | 16369 | 144 |
| fVar23 | (unique, 0x10001cf0, 4) | ? | — | 8569 | 16280 | 7711 |
| fVar23 | (unique, 0x10001cf4, 4) | ? | — | 8569 | 16281 | 7712 |
| fVar23 | (register, 0x5000, 4) | ? | — | 627 | 16282 | 15655 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1938 | 11653 | 9715 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2014 | 11672 | 9658 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2197 | 12107 | 9910 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1778 | 1803 | 25 |
| fVar23 | (register, 0x5080, 4) | ? | — | 2527 | 8569 | 6042 |
| fVar23 | (register, 0x5100, 4) | ? | — | 2191 | 11672 | 9481 |
| fVar23 | (register, 0x5100, 4) | ? | — | 2574 | 11672 | 9098 |
| fVar24 | (unique, 0x10001cf8, 4) | ? | — | 11682 | 16282 | 4600 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1784 | 1798 | 14 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1965 | 11646 | 9681 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2484 | 11790 | 9306 |
| fVar24 | (register, 0x5000, 4) | ? | — | 11790 | 16395 | 4605 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2730 | 11790 | 9060 |
| fVar24 | (register, 0x5000, 4) | ? | — | 227 | 312 | 85 |
| fVar24 | (register, 0x5020, 4) | ? | — | 778 | 11682 | 10904 |
| fVar24 | (register, 0x5020, 4) | ? | — | 712 | 11682 | 10970 |
| fVar24 | (register, 0x5020, 4) | ? | — | 11682 | 11683 | 1 |
| fVar24 | (register, 0x5100, 4) | ? | — | 1816 | 1900 | 84 |
| fVar24 | (register, 0x5100, 4) | ? | — | 2811 | 2872 | 61 |
| fVar24 | (register, 0x5140, 4) | ? | — | 2478 | 11646 | 9168 |
| fVar24 | (register, 0x5140, 4) | ? | — | 1906 | 11646 | 9740 |
| fVar24 | (register, 0x5140, 4) | ? | — | 11646 | 11647 | 1 |
| pEventGroup | (register, 0x4010, 8) | ? | — | 856 | 2945 | 2089 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 2050 | 2206 | 156 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 2112 | 3138 | 1026 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2212 | 11913 | 9701 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2471 | 11949 | 9478 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2449 | 11949 | 9500 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2528 | 11949 | 9421 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2528 | 11960 | 9432 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2526 | 11960 | 9434 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2571 | 11960 | 9389 |
| fVar29 | (register, 0x5040, 4) | ? | — | 682 | 11689 | 11007 |
| fVar29 | (register, 0x5040, 4) | ? | — | 778 | 11704 | 10926 |
| fVar29 | (register, 0x5040, 4) | ? | — | 7576 | 11704 | 4128 |
| fVar29 | (register, 0x5040, 4) | ? | — | 11704 | 11705 | 1 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1793 | 1815 | 22 |
| fVar29 | (register, 0x5120, 4) | ? | — | 2023 | 2201 | 178 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 2527 | 9054 | 6527 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 2515 | 9054 | 6539 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 2560 | 9054 | 6494 |
| fVar30 | (register, 0x5160, 4) | ? | — | 2029 | 2206 | 177 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2190 | 2191 | 1 |
| fVar31 | (register, 0x5180, 4) | ? | — | 2035 | 2083 | 48 |
| fVar32 | (register, 0x51a0, 4) | ? | — | 2044 | 2201 | 157 |
| fStack_b0 | (unique, 0x48f00, 4) | ? | — | 435 | 13506 | 13071 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13127 | 13488 | 361 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13488 | 13506 | 18 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13489 | 13490 | 1 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13489 | 13506 | 17 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13490 | 13505 | 15 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13491 | 13505 | 14 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13492 | 13505 | 13 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13492 | 13492 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 16190 | 16276 | 86 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3611 | 15732 | 12121 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3615 | 16264 | 12649 |
| pCVar1 | (unique, 0x10001cc0, 8) | ? | — | 3611 | 16274 | 12663 |
| pCVar1 | (unique, 0x10001cc8, 8) | ? | — | 3611 | 16275 | 12664 |
| pCVar1 | (unique, 0x10001ce0, 8) | ? | — | 3615 | 16278 | 12663 |
| pCVar1 | (unique, 0x10001ce8, 8) | ? | — | 3615 | 16279 | 12664 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3612 | 15719 | 12107 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3608 | 15737 | 12129 |
| pCVar2 | (unique, 0x10001cb0, 8) | ? | — | 3608 | 16272 | 12664 |
| pCVar2 | (unique, 0x10001cb8, 8) | ? | — | 3608 | 16273 | 12665 |
| pCVar2 | (unique, 0x10001cd0, 8) | ? | — | 3612 | 16276 | 12664 |
| pCVar2 | (unique, 0x10001cd8, 8) | ? | — | 3612 | 16277 | 12665 |
| RStack_b8 | (unique, 0x10001d40, 4) | ? | — | 13314 | 16296 | 2982 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13123 | 13296 | 173 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13296 | 13314 | 18 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13297 | 13298 | 1 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13297 | 13314 | 17 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13298 | 13313 | 15 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13299 | 13313 | 14 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13300 | 13313 | 13 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13300 | 13300 | 0 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 103 | 11596 | 11493 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 2852 | 11757 | 8905 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2760 | 12094 | 9334 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2610 | 12093 | 9483 |
| iVar6 | (register, 0x4028, 4) | ? | — | 2872 | 11757 | 8885 |
| iVar6 | (register, 0x4028, 4) | ? | — | 11757 | 11758 | 1 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 844 | 11596 | 10752 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 11596 | 11597 | 1 |
| dir | (register, 0x4000, 4) | ? | — | 921 | 933 | 12 |
| uVar7 | (unique, 0x10001ca8, 4) | ? | — | 1571 | 16285 | 14714 |
| uVar7 | (unique, 0x10001cac, 4) | ? | — | 1289 | 16286 | 14997 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1645 | 1653 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1344 | 1352 | 8 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 1702 | 11793 | 10091 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 1409 | 11983 | 10574 |
| uVar8 | (unique, 0x1000034e, 4) | ? | — | 1579 | 11793 | 10214 |
| uVar8 | (unique, 0x10000383, 4) | ? | — | 1297 | 11983 | 10686 |
| uVar8 | (unique, 0x10001d04, 4) | ? | — | 11793 | 16285 | 4492 |
| uVar8 | (unique, 0x10001d08, 4) | ? | — | 11983 | 16286 | 4303 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1652 | 1653 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1351 | 1352 | 1 |
| nPieceType | (unique, 0x4a500, 2) | ? | — | 2808 | 2872 | 64 |
| bVar3 | (register, 0x4000, 1) | ? | — | 97 | 100 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 959 | 962 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2846 | 2849 | 3 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 1596 | 11798 | 10202 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 1314 | 11988 | 10674 |
| uVar4 | (register, 0x4000, 1) | ? | — | 2672 | 12095 | 9423 |
| uVar4 | (register, 0x4000, 1) | ? | — | 12093 | 12095 | 2 |
| uVar4 | (register, 0x4000, 1) | ? | — | 12094 | 12095 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 970 | 975 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1481 | 1486 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1119 | 1124 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1198 | 1201 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2799 | 16214 | 13415 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1986 | 1991 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2682 | 2687 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 188 | 193 | 5 |
| uVar12 | (register, 0x4040, 4) | ? | — | 16268 | 16414 | 146 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 804 | 16308 | 15504 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1548 | 15633 | 14085 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1266 | 15783 | 14517 |
| pCVar15 | (unique, 0x10001726, 8) | ? | — | 868 | 16053 | 15185 |
| pCVar15 | (unique, 0x10001a0f, 8) | ? | — | 153 | 16160 | 16007 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 5770 | 15797 | 10027 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 867 | 16053 | 15186 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 939 | 16053 | 15114 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1475 | 16053 | 14578 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2486 | 16053 | 13567 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 152 | 16160 | 16008 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2956 | 16160 | 13204 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2725 | 16160 | 13435 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2895 | 16160 | 13265 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 91 | 15442 | 15351 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 953 | 15491 | 14538 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2840 | 15588 | 12748 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2021 | 15699 | 13678 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2042 | 15706 | 13664 |
| this_00 | (register, 0x4000, 8) | ? | — | 455 | 16416 | 15961 |
| uVar11 | (register, 0x4040, 4) | ? | — | 16251 | 16332 | 81 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 1993 | 15488 | 13495 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2116 | 15715 | 13599 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2214 | 15727 | 13513 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 2383 | 15765 | 13382 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 405 | 15815 | 15410 |
| bVar21 | (unique, 0x24300, 1) | ? | — | 167 | 15300 | 15133 |
| bVar21 | (register, 0x4049, 1) | ? | — | 12105 | 15270 | 3165 |
| bVar21 | (register, 0x4049, 1) | ? | — | 15268 | 15270 | 2 |
| bVar21 | (register, 0x4049, 1) | ? | — | 15269 | 15270 | 1 |
| this_01 | (register, 0x40a8, 8) | ? | — | 796 | 16398 | 15602 |
| iOtherPedMoveState | (unique, 0x48f00, 4) | ? | — | 965 | 11675 | 10710 |
| iOtherPedMoveState | (register, 0x40c0, 4) | ? | — | 1011 | 11675 | 10664 |
| iOtherPedMoveState | (register, 0x40c0, 4) | ? | — | 11675 | 11676 | 1 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1768 | 15865 | 14097 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1767 | 15865 | 14098 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1066 | 15865 | 14799 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 2737 | 15571 | 12834 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 2580 | 15592 | 13012 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 195 | 15806 | 15611 |
| uVar17 | (register, 0x4044, 4) | ? | — | 16252 | 16333 | 81 |
| uVar18 | (register, 0x4044, 4) | ? | — | 16269 | 16415 | 146 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 2216 | 15728 | 13512 |
| this | (register, 0x4000, 8) | ? | — | 15460 | 15821 | 361 |
| local_110 | (unique, 0x100010bb, 8) | ? | — | 12421 | 15836 | 3415 |
| local_110 | (unique, 0x10001737, 8) | ? | — | 12425 | 16057 | 3632 |
| local_110 | (unique, 0x10001a20, 8) | ? | — | 12425 | 16164 | 3739 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12344 | 12344 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12344 | 12437 | 93 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12345 | 12438 | 93 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12437 | 12438 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12346 | 12438 | 92 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12411 | 12412 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12412 | 12413 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12413 | 16164 | 3751 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12385 | 12424 | 39 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12386 | 12424 | 38 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12394 | 12427 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12402 | 12427 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12351 | 12435 | 84 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12352 | 12436 | 84 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12348 | 12349 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12349 | 12350 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12350 | 16057 | 3707 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12435 | 12436 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12353 | 12436 | 83 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12353 | 12366 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12366 | 12367 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12367 | 12368 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12368 | 12432 | 64 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12354 | 12358 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12358 | 12359 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12359 | 12360 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12355 | 12356 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12356 | 12357 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12357 | 15836 | 3479 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12392 | 12393 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12393 | 12423 | 30 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12386 | 12421 | 35 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12387 | 12428 | 41 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12388 | 12429 | 41 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12395 | 12396 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12396 | 12423 | 27 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12397 | 12423 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12397 | 12398 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12398 | 12431 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12399 | 12431 | 32 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12400 | 12431 | 31 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12400 | 12401 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12401 | 16164 | 3763 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12346 | 12347 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12347 | 16057 | 3710 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12360 | 12361 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12361 | 12362 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12362 | 12432 | 70 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12363 | 12364 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12364 | 12365 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12365 | 12432 | 67 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12369 | 12432 | 63 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12369 | 15836 | 3467 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12343 | 12370 | 27 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12370 | 12382 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12382 | 12383 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12383 | 12430 | 47 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12371 | 12375 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12375 | 12376 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12376 | 12377 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12372 | 12373 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12373 | 12374 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12374 | 16057 | 3683 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12428 | 12429 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12389 | 12429 | 40 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12389 | 12390 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12390 | 12391 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12391 | 16164 | 3773 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12403 | 12427 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12403 | 12404 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12404 | 12405 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12405 | 12406 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12406 | 12407 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12407 | 12408 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12408 | 12409 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12409 | 12422 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12410 | 12422 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12410 | 16057 | 3647 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12377 | 12378 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12378 | 12430 | 52 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12379 | 12380 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12380 | 12381 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12381 | 12430 | 49 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12384 | 12430 | 46 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12384 | 12421 | 37 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12421 | 16164 | 3743 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12414 | 12425 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12414 | 12415 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12415 | 12416 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12416 | 12417 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12417 | 12418 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12418 | 12433 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12419 | 12433 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12420 | 12433 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 12420 | 12420 | 0 |
| local_e0 | (unique, 0x23700, 8) | ? | — | 12781 | 16349 | 3568 |
| local_e0 | (unique, 0x23700, 8) | ? | — | 12774 | 16341 | 3567 |
| local_e0 | (unique, 0x23700, 8) | ? | — | 12765 | 16330 | 3565 |
| local_e0 | (unique, 0x23700, 8) | ? | — | 12757 | 16318 | 3561 |
| local_e0 | (unique, 0x100010d3, 8) | ? | — | 12768 | 15840 | 3072 |
| local_e0 | (unique, 0x1000174f, 8) | ? | — | 12823 | 16061 | 3238 |
| local_e0 | (unique, 0x10001a38, 8) | ? | — | 12823 | 16168 | 3345 |
| local_e0 | (unique, 0x10001d1c, 8) | ? | — | 12814 | 16291 | 3477 |
| local_e0 | (unique, 0x10001d24, 8) | ? | — | 12817 | 16292 | 3475 |
| local_e0 | (unique, 0x10001d2c, 8) | ? | — | 12831 | 16293 | 3462 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12742 | 12742 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12742 | 12835 | 93 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12743 | 12836 | 93 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12835 | 12836 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12746 | 12836 | 90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12809 | 12810 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12810 | 12811 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12811 | 16168 | 3357 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12783 | 12822 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12784 | 12822 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12792 | 12820 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12749 | 12833 | 84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12750 | 12834 | 84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12746 | 12747 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12747 | 12748 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12748 | 16061 | 3313 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12833 | 12834 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12751 | 12834 | 83 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12751 | 12752 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12765 | 12766 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12766 | 12830 | 64 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12752 | 12753 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12757 | 12758 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12753 | 12754 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12754 | 12755 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12755 | 15840 | 3085 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12790 | 12791 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12791 | 12821 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12784 | 12819 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12785 | 12826 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12786 | 12827 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12793 | 12794 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12794 | 12821 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12795 | 12821 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12795 | 12796 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12796 | 12829 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12797 | 12829 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12798 | 12829 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12798 | 12799 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12799 | 16168 | 3369 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12737 | 12744 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12744 | 12745 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12745 | 16061 | 3316 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12758 | 12759 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12759 | 12760 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12760 | 12830 | 70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12761 | 12762 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12762 | 12763 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12763 | 12830 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12767 | 12830 | 63 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12767 | 15840 | 3073 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12768 | 12780 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12780 | 12780 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12781 | 12828 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12769 | 12773 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12773 | 12773 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12774 | 12775 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12770 | 12771 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12771 | 12772 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12772 | 16061 | 3289 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12826 | 12827 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12787 | 12827 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12787 | 12788 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12788 | 12789 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12789 | 16168 | 3379 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12739 | 12803 | 64 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12803 | 12803 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12741 | 12804 | 63 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12804 | 12805 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12805 | 12806 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12806 | 12807 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12807 | 12820 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12808 | 12820 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12808 | 16061 | 3253 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12775 | 12776 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12776 | 12828 | 52 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12777 | 12778 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12778 | 12779 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12779 | 12828 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12782 | 12828 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12782 | 12819 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12819 | 16168 | 3349 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12812 | 12823 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12812 | 12813 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12813 | 12813 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12814 | 12815 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12815 | 12816 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12816 | 12816 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12817 | 12831 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12818 | 12831 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 12818 | 12818 | 0 |
| local_d8 | (unique, 0x100010db, 4) | ? | — | 12863 | 15841 | 2978 |
| local_d8 | (unique, 0x10001757, 4) | ? | — | 12918 | 16062 | 3144 |
| local_d8 | (unique, 0x10001a40, 4) | ? | — | 12918 | 16169 | 3251 |
| local_d8 | (register, 0x5000, 4) | ? | — | 2098 | 12898 | 10800 |
| local_d8 | (register, 0x5040, 4) | ? | — | 2173 | 12899 | 10726 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12837 | 12837 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12837 | 12930 | 93 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12838 | 12931 | 93 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12930 | 12931 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12839 | 12931 | 92 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12904 | 12905 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12905 | 12906 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12906 | 16169 | 3263 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12878 | 12917 | 39 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12879 | 12917 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12887 | 12915 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12844 | 12928 | 84 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12845 | 12929 | 84 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12841 | 12842 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12842 | 12843 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12843 | 16062 | 3219 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12928 | 12929 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12846 | 12929 | 83 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12846 | 12859 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12859 | 12860 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12860 | 12861 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12861 | 12925 | 64 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12847 | 12851 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12851 | 12852 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12852 | 12853 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12848 | 12849 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12849 | 12850 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12850 | 15841 | 2991 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12885 | 12886 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12886 | 12916 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12879 | 12914 | 35 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12880 | 12921 | 41 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12881 | 12922 | 41 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12888 | 12889 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12889 | 12916 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12890 | 12916 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12890 | 12891 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12891 | 12924 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12892 | 12924 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12893 | 12924 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12893 | 12894 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12894 | 16169 | 3275 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12839 | 12840 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12840 | 16062 | 3222 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12853 | 12854 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12854 | 12855 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12855 | 12925 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12856 | 12857 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12857 | 12858 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12858 | 12925 | 67 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12862 | 12925 | 63 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12862 | 15841 | 2979 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12863 | 12875 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12875 | 12876 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12876 | 12923 | 47 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12864 | 12868 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12868 | 12869 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12869 | 12870 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12865 | 12866 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12866 | 12867 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12867 | 16062 | 3195 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12921 | 12922 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12882 | 12922 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12882 | 12883 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12883 | 12884 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12884 | 16169 | 3285 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12898 | 12898 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12899 | 12900 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12900 | 12901 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12901 | 12902 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12902 | 12915 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12903 | 12915 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12903 | 16062 | 3159 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12870 | 12871 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12871 | 12923 | 52 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12872 | 12873 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12873 | 12874 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12874 | 12923 | 49 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12877 | 12923 | 46 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12877 | 12914 | 37 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12914 | 16169 | 3255 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12907 | 12918 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12907 | 12908 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12908 | 12909 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12909 | 12910 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12910 | 12911 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12911 | 12926 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12912 | 12926 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12913 | 12926 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12913 | 12913 | 0 |
| local_100 | (unique, 0x23700, 8) | ? | — | 12576 | 16344 | 3768 |
| local_100 | (unique, 0x23700, 8) | ? | — | 12560 | 16321 | 3761 |
| local_100 | (unique, 0x100010c7, 8) | ? | — | 12566 | 15838 | 3272 |
| local_100 | (unique, 0x10001743, 8) | ? | — | 12621 | 16059 | 3438 |
| local_100 | (unique, 0x10001a2c, 8) | ? | — | 12621 | 16166 | 3545 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12540 | 12540 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12540 | 12633 | 93 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12541 | 12634 | 93 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12633 | 12634 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12542 | 12634 | 92 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12607 | 12608 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12608 | 12609 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12609 | 16166 | 3557 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12581 | 12620 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12582 | 12620 | 38 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12590 | 12618 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12547 | 12631 | 84 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12548 | 12632 | 84 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12544 | 12545 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12545 | 12546 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12546 | 16059 | 3513 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12631 | 12632 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12549 | 12632 | 83 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12549 | 12562 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12562 | 12563 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12563 | 12564 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12564 | 12628 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12550 | 12554 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12554 | 12555 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12555 | 12556 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12551 | 12552 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12552 | 12553 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12553 | 15838 | 3285 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 12588 | 12589 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| pEventGroup | CEventGroup * | 1 |
| this | CCollisionEventScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar27 | (register, 0x5100, 4) | 0x6bbd78 | COPY@0x6bbdb4 |
| fVar23 | (register, 0x5080, 4) | 0x6bbbb4 | FLOAT_MULT@0x6bbbb4 |
| fVar23 | (register, 0x5100, 4) | 0x6bba40 | FLOAT_SUB@0x6bbacc |
| fVar24 | (register, 0x5000, 4) | 0x6bbbd0 | CALL@0x6bbbdc |
| fVar24 | (register, 0x5020, 4) | 0x6bb444 | FLOAT_LESSEQUAL@0x6bb45c, FLOAT_MULT@0x6bb77c |
| fVar24 | (register, 0x5140, 4) | 0x6bb398 | CALLOTHER@0x6bbbcc |
| fVar29 | (register, 0x5000, 4) | 0x6bbbb8 | FLOAT_LESSEQUAL@0x6bbbc4 |
| fVar29 | (register, 0x5000, 4) | 0x6bbbb4 | FLOAT_ADD@0x6bbbb4 |
| fVar29 | (register, 0x5040, 4) | 0x6bb458 | FLOAT_LESSEQUAL@0x6bb45c, FLOAT_DIV@0x6bb778 |
| fVar30 | (register, 0x50a0, 4) | 0x6bbbb4 | FLOAT_MULT@0x6bbbb4 |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x6bbdfc | INDIRECT@0x6bbdfc |
| fStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bbafc | PTRSUB@0x6bbb0c, PTRSUB@0x6bbb0c, PTRSUB@0x6bbb10 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bbde8 | PTRSUB@0x6bbdec, PTRSUB@0x6bbdf4, PTRSUB@0x6bbdf4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6bbaa4 | PTRSUB@0x6bbaa8, PTRSUB@0x6bbaa8, PTRSUB@0x6bbaac |
| pCVar2 | (unique, 0x3b500, 8) | 0x6bbb08 | PTRSUB@0x6bbb14, PTRSUB@0x6bbb14, PTRSUB@0x6bbb18 |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x6bbdfc | INDIRECT@0x6bbdfc |
| RStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| iVar6 | (register, 0x4028, 4) | 0x6bb9f8 | CALL@0x6bba14 |
| iVar6 | (register, 0x40b8, 4) | 0x6bb274 | CALL@0x6bb4a4, CALL@0x6bb570, CALL@0x6bb5e4, CALL@0x6bb4fc, CALL@0x6bb9c8, CALL@0x6bb95... |
| uVar8 | (unique, 0x1000034e, 4) | 0x6bb7e0 | INT_ADD@0x6bb7e4 |
| uVar8 | (unique, 0x10000383, 4) | 0x6bbbfc | INT_ADD@0x6bbc00 |
| uVar4 | (register, 0x4000, 1) | 0x6bb704 | CALL@0x6bb728 |
| pCVar15 | (unique, 0x10001726, 8) | 0x6bb4c4 | INT_EQUAL@0x6bb4c4, MULTIEQUAL@0x6bbc98 |
| pCVar15 | (unique, 0x10001a0f, 8) | 0x6bbc94 | INT_NOTEQUAL@0x6bbc94, MULTIEQUAL@0x6bbc98 |
| pCVar15 | (register, 0x4040, 8) | 0x6bbc98 | PTRSUB@0x6bbcb4 |
| bVar21 | (register, 0x4049, 1) | 0x6bb704 | INT_AND@0x6bb708 |
| iOtherPedMoveState | (register, 0x40c0, 4) | 0x6bb4d0 | CALL@0x6bb570, CALL@0x6bb5e4, CALL@0x6bb4fc, CALL@0x6bb9c8, CALL@0x6bb950, CALL@0x6bb8f8 |
| pCVar16 | (register, 0x4040, 8) | 0x6bb604 | INT_EQUAL@0x6bb604 |
| local_110 | (unique, 0x100010bb, 8) | 0x6bb604 | MULTIEQUAL@0x6bbc90 |
| local_110 | (unique, 0x10001737, 8) | 0x6bb4c4 | MULTIEQUAL@0x6bbc98 |
| local_110 | (unique, 0x10001a20, 8) | 0x6bbc94 | MULTIEQUAL@0x6bbc98 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb270 | MULTIEQUAL@0x6bb274 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb274 | INDIRECT@0x6bb4a4, INDIRECT@0x6bb794, INDIRECT@0x6bb3c8, INDIRECT@0x6bb34c, MULTIEQUAL@... |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb350 | INDIRECT@0x6bb668, INDIRECT@0x6bb62c, INDIRECT@0x6bb39c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb4cc | MULTIEQUAL@0x6bb4d0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb4d0 | INDIRECT@0x6bb4d4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb704 | INDIRECT@0x6bb728 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb750 | INDIRECT@0x6bb754 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb888 | INDIRECT@0x6bb88c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb9f4 | MULTIEQUAL@0x6bb9f8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bb9f8 | INDIRECT@0x6bba14 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bba40 | INDIRECT@0x6bba44 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bbbd0 | INDIRECT@0x6bbbdc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bbc88 | INDIRECT@0x6bbc8c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bbc90 | MULTIEQUAL@0x6bbc94 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bbc98 | INDIRECT@0x6bbcb8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_e0 | (unique, 0x100010d3, 8) | 0x6bb604 | INDIRECT@0x6bb8d0, MULTIEQUAL@0x6bbc90 |
| local_e0 | (unique, 0x1000174f, 8) | 0x6bb4c4 | MULTIEQUAL@0x6bbc98 |
| local_e0 | (unique, 0x10001a38, 8) | 0x6bbc94 | MULTIEQUAL@0x6bbc98 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb270 | MULTIEQUAL@0x6bb274 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb274 | INDIRECT@0x6bb4a4, INDIRECT@0x6bb3c8, INDIRECT@0x6bb34c, MULTIEQUAL@0x6bb350, MULTIEQUA... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb350 | INDIRECT@0x6bb668, INDIRECT@0x6bb62c, INDIRECT@0x6bb39c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb4cc | MULTIEQUAL@0x6bb4d0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb4d0 | INDIRECT@0x6bb4d4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb704 | INDIRECT@0x6bb728 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb750 | INDIRECT@0x6bb754 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb888 | INDIRECT@0x6bb88c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb9f4 | MULTIEQUAL@0x6bb9f8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bb9f8 | INDIRECT@0x6bba14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bbbd0 | INDIRECT@0x6bbbdc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bbc88 | INDIRECT@0x6bbc8c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bbc90 | MULTIEQUAL@0x6bbc94 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bbc98 | INDIRECT@0x6bbcb8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_d8 | (unique, 0x100010db, 4) | 0x6bb604 | INDIRECT@0x6bb8d0, MULTIEQUAL@0x6bbc90 |
| local_d8 | (unique, 0x10001757, 4) | 0x6bb4c4 | MULTIEQUAL@0x6bbc98 |
| local_d8 | (unique, 0x10001a40, 4) | 0x6bbc94 | MULTIEQUAL@0x6bbc98 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb270 | MULTIEQUAL@0x6bb274 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb274 | INDIRECT@0x6bb4a4, INDIRECT@0x6bb794, INDIRECT@0x6bb3c8, INDIRECT@0x6bb34c, MULTIEQUAL@... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb350 | INDIRECT@0x6bb668, INDIRECT@0x6bb62c, INDIRECT@0x6bb39c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb4cc | MULTIEQUAL@0x6bb4d0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb4d0 | INDIRECT@0x6bb4d4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb704 | INDIRECT@0x6bb728 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb750 | INDIRECT@0x6bb754 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb888 | INDIRECT@0x6bb88c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb9f4 | MULTIEQUAL@0x6bb9f8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bb9f8 | INDIRECT@0x6bba14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bbbd0 | INDIRECT@0x6bbbdc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bbc88 | INDIRECT@0x6bbc8c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bbc90 | MULTIEQUAL@0x6bbc94 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bbc98 | INDIRECT@0x6bbcb8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_100 | (unique, 0x100010c7, 8) | 0x6bb604 | INDIRECT@0x6bb8d0, MULTIEQUAL@0x6bbc90 |
| local_100 | (unique, 0x10001743, 8) | 0x6bb4c4 | MULTIEQUAL@0x6bbc98 |
| local_100 | (unique, 0x10001a2c, 8) | 0x6bbc94 | MULTIEQUAL@0x6bbc98 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb270 | MULTIEQUAL@0x6bb274 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb274 | INDIRECT@0x6bb4a4, INDIRECT@0x6bb794, INDIRECT@0x6bb3c8, INDIRECT@0x6bb34c, MULTIEQUAL@... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb350 | INDIRECT@0x6bb668, INDIRECT@0x6bb62c, INDIRECT@0x6bb39c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb4cc | MULTIEQUAL@0x6bb4d0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb4d0 | INDIRECT@0x6bb4d4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb704 | INDIRECT@0x6bb728 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb750 | INDIRECT@0x6bb754 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb888 | INDIRECT@0x6bb88c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb9f4 | MULTIEQUAL@0x6bb9f8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bb9f8 | INDIRECT@0x6bba14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bbbd0 | INDIRECT@0x6bbbdc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bbc88 | INDIRECT@0x6bbc8c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bbc90 | MULTIEQUAL@0x6bbc94 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bbc98 | INDIRECT@0x6bbcb8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_f8 | (unique, 0x100010cf, 4) | 0x6bb604 | INDIRECT@0x6bb8d0, MULTIEQUAL@0x6bbc90 |
| local_f8 | (unique, 0x1000174b, 4) | 0x6bb4c4 | MULTIEQUAL@0x6bbc98 |
| local_f8 | (unique, 0x10001a34, 4) | 0x6bbc94 | MULTIEQUAL@0x6bbc98 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb270 | MULTIEQUAL@0x6bb274 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb274 | INDIRECT@0x6bb4a4, INDIRECT@0x6bb794, INDIRECT@0x6bb3c8, INDIRECT@0x6bb34c, MULTIEQUAL@... |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb350 | INDIRECT@0x6bb668, INDIRECT@0x6bb62c, INDIRECT@0x6bb39c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb4cc | MULTIEQUAL@0x6bb4d0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb4d0 | INDIRECT@0x6bb4d4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb704 | INDIRECT@0x6bb728 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb750 | INDIRECT@0x6bb754 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb888 | INDIRECT@0x6bb88c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb9f4 | MULTIEQUAL@0x6bb9f8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bb9f8 | INDIRECT@0x6bba14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bbbd0 | INDIRECT@0x6bbbdc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bbc88 | INDIRECT@0x6bbc8c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bbc90 | MULTIEQUAL@0x6bbc94 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bbc98 | INDIRECT@0x6bbcb8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6bbdfc | INDIRECT@0x6bbdfc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x6bbdfc | INDIRECT@0x6bbdfc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6bbe20 | INDIRECT@0x6bbe24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6bbe20 | INDIRECT@0x6bbe24 |

### SSA Def-Use Graph

Nodes: 679 | Edges: 1767

## Decompiler AST

Nodes: 4435 | Edges: 4434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bb1f4 | — |
| block_1 | BlockNode | B1 | 0x6bb238 | — |
| block_2 | BlockNode | B2 | 0x6bb244 | — |
| block_3 | BlockNode | B3 | 0x6bb258 | — |
| block_4 | BlockNode | B4 | 0x6bb270 | — |
| block_5 | BlockNode | B5 | 0x6bb268 | — |
| block_6 | BlockNode | B6 | 0x6bb274 | — |
| block_7 | BlockNode | B7 | 0x6bb3ec | — |
| block_8 | BlockNode | B8 | 0x6bb404 | — |
| block_9 | BlockNode | B9 | 0x6bb414 | — |
| block_10 | BlockNode | B10 | 0x6bb434 | — |
| block_11 | BlockNode | B11 | 0x6bb440 | — |
| block_12 | BlockNode | B12 | 0x6bb444 | — |
| block_13 | BlockNode | B13 | 0x6bb454 | — |
| block_14 | BlockNode | B14 | 0x6bb458 | — |
| block_15 | BlockNode | B15 | 0x6bb460 | — |
| block_16 | BlockNode | B16 | 0x6bb46c | — |
| block_17 | BlockNode | B17 | 0x6bb470 | — |
| block_18 | BlockNode | B18 | 0x6bb47c | — |
| block_19 | BlockNode | B19 | 0x6bb484 | — |
| block_20 | BlockNode | B20 | 0x6bb48c | — |
| block_21 | BlockNode | B21 | 0x6bb76c | — |
| block_22 | BlockNode | B22 | 0x6bb3c0 | — |
| block_23 | BlockNode | B23 | 0x6bb3d4 | — |
| block_24 | BlockNode | B24 | 0x6bb4cc | — |
| block_25 | BlockNode | B25 | 0x6bb3e4 | — |
| block_26 | BlockNode | B26 | 0x6bb4d0 | — |
| block_27 | BlockNode | B27 | 0x6bb544 | — |
| block_28 | BlockNode | B28 | 0x6bb550 | — |
| block_29 | BlockNode | B29 | 0x6bb5a0 | — |
| block_30 | BlockNode | B30 | 0x6bb7d0 | — |
| block_31 | BlockNode | B31 | 0x6bb5a8 | — |
| block_32 | BlockNode | B32 | 0x6bb7e0 | — |
| block_33 | BlockNode | B33 | 0x6bb7f0 | — |
| block_34 | BlockNode | B34 | 0x6bb810 | — |
| block_35 | BlockNode | B35 | 0x6bb854 | — |
| block_36 | BlockNode | B36 | 0x6bb5c4 | — |
| block_37 | BlockNode | B37 | 0x6bb4dc | — |
| block_38 | BlockNode | B38 | 0x6bb888 | — |
| block_39 | BlockNode | B39 | 0x6bb604 | — |
| block_40 | BlockNode | B40 | 0x6bb898 | — |
| block_41 | BlockNode | B41 | 0x6bb924 | — |
| block_42 | BlockNode | B42 | 0x6bb9a8 | — |
| block_43 | BlockNode | B43 | 0x6bb930 | — |
| block_44 | BlockNode | B44 | 0x6bb984 | — |
| block_45 | BlockNode | B45 | 0x6bbbec | — |
| block_46 | BlockNode | B46 | 0x6bb98c | — |
| block_47 | BlockNode | B47 | 0x6bbbfc | — |
| block_48 | BlockNode | B48 | 0x6bbc0c | — |
| block_49 | BlockNode | B49 | 0x6bbc2c | — |
| block_50 | BlockNode | B50 | 0x6bbc50 | — |
| block_51 | BlockNode | B51 | 0x6bb8d8 | — |
| block_52 | BlockNode | B52 | 0x6bbc88 | — |
| block_53 | BlockNode | B53 | 0x6bb2e4 | — |
| block_54 | BlockNode | B54 | 0x6bb2ec | — |
| block_55 | BlockNode | B55 | 0x6bb30c | — |
| block_56 | BlockNode | B56 | 0x6bb314 | — |
| block_57 | BlockNode | B57 | 0x6bb31c | — |
| block_58 | BlockNode | B58 | 0x6bb324 | — |
| block_59 | BlockNode | B59 | 0x6bb334 | — |
| block_60 | BlockNode | B60 | 0x6bb33c | — |
| block_61 | BlockNode | B61 | 0x6bb350 | — |
| block_62 | BlockNode | B62 | 0x6bb60c | — |
| block_63 | BlockNode | B63 | 0x6bb614 | — |
| block_64 | BlockNode | B64 | 0x6bb664 | — |
| block_65 | BlockNode | B65 | 0x6bb670 | — |
| block_66 | BlockNode | B66 | 0x6bb698 | — |
| block_67 | BlockNode | B67 | 0x6bb9f4 | — |
| block_68 | BlockNode | B68 | 0x6bb6a8 | — |
| block_69 | BlockNode | B69 | 0x6bb9f8 | — |
| block_70 | BlockNode | B70 | 0x6bb624 | — |
| block_71 | BlockNode | B71 | 0x6bb360 | — |
| block_72 | BlockNode | B72 | 0x6bb36c | — |
| block_73 | BlockNode | B73 | 0x6bb388 | — |
| block_74 | BlockNode | B74 | 0x6bb394 | — |
| block_75 | BlockNode | B75 | 0x6bb398 | — |
| block_76 | BlockNode | B76 | 0x6bb6b0 | — |
| block_77 | BlockNode | B77 | 0x6bb6b8 | — |
| block_78 | BlockNode | B78 | 0x6bb6c8 | — |
| block_79 | BlockNode | B79 | 0x6bb704 | — |
| block_80 | BlockNode | B80 | 0x6bb73c | — |
| block_81 | BlockNode | B81 | 0x6bb750 | — |
| block_82 | BlockNode | B82 | 0x6bb7c8 | — |
| block_83 | BlockNode | B83 | 0x6bb3a4 | — |
| block_84 | BlockNode | B84 | 0x6bba3c | — |
| block_85 | BlockNode | B85 | 0x6bb3ac | — |
| block_86 | BlockNode | B86 | 0x6bba40 | — |
| block_87 | BlockNode | B87 | 0x6bbaa4 | — |
| block_88 | BlockNode | B88 | 0x6bbaa4 | — |
| block_89 | BlockNode | B89 | 0x6bbafc | — |
| block_90 | BlockNode | B90 | 0x6bbafc | — |
| block_91 | BlockNode | B91 | 0x6bbb08 | — |
| block_92 | BlockNode | B92 | 0x6bbb08 | — |
| block_93 | BlockNode | B93 | 0x6bbb44 | — |
| block_94 | BlockNode | B94 | 0x6bbb84 | — |
| block_95 | BlockNode | B95 | 0x6bbb58 | — |
| block_96 | BlockNode | B96 | 0x6bbba0 | — |
| block_97 | BlockNode | B97 | 0x6bbbb4 | — |
| block_98 | BlockNode | B98 | 0x6bbb68 | — |
| block_99 | BlockNode | B99 | 0x6bbbb8 | — |
| block_100 | BlockNode | B100 | 0x6bbc90 | — |
| block_101 | BlockNode | B101 | 0x6bbbc8 | — |
| block_102 | BlockNode | B102 | 0x6bbbd0 | — |
| block_103 | BlockNode | B103 | 0x6bb4c4 | — |
| block_104 | BlockNode | B104 | 0x6bb2a0 | — |
| block_105 | BlockNode | B105 | 0x6bbc94 | — |
| block_106 | BlockNode | B106 | 0x6bbc98 | — |
| block_107 | BlockNode | B107 | 0x6bbcac | — |
| block_108 | BlockNode | B108 | 0x6bbcb4 | — |
| block_109 | BlockNode | B109 | 0x6bbcc0 | — |
| block_110 | BlockNode | B110 | 0x6bbcdc | — |
| block_111 | BlockNode | B111 | 0x6bbce4 | — |
| block_112 | BlockNode | B112 | 0x6bbcf4 | — |
| block_113 | BlockNode | B113 | 0x6bbd14 | — |
| block_114 | BlockNode | B114 | 0x6bbd28 | — |
| block_115 | BlockNode | B115 | 0x6bbd34 | — |
| block_116 | BlockNode | B116 | 0x6bbd4c | — |
| block_117 | BlockNode | B117 | 0x6bbd6c | — |
| block_118 | BlockNode | B118 | 0x6bbd78 | — |
| block_119 | BlockNode | B119 | 0x6bbdc4 | — |
| block_120 | BlockNode | B120 | 0x6bbde8 | — |
| block_121 | BlockNode | B121 | 0x6bbde8 | — |
| block_122 | BlockNode | B122 | 0x6bbdfc | — |
| block_123 | BlockNode | B123 | 0x6bbe18 | — |
| block_124 | BlockNode | B124 | 0x6bbe20 | — |
| block_125 | BlockNode | B125 | 0x6bbe28 | — |
| stmt_0 | StmtNode | assignment | 0x6bb1f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bb1f4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bb1f4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6bb228 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bb228 | 4 |
| expr_9 | ExprNode | (unique, 0x10000469, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bb228 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000469, 8), (const, 0x128, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bb234 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6bb234 | 7 |
| expr_15 | ExprNode | None (ram, 0x6bbe28, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6bb238 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bb238 | 9 |
| expr_19 | ExprNode | (unique, 0x10000479, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bb238 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000479, 8), (const, 0x124, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bb23c | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6bb240 | 12 |
| expr_25 | ExprNode | None (ram, 0x6bbe28, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6bb244 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bb244 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bb248 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6bb24c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bb24c | 17 |
| expr_35 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bb24c | 18 |
| expr_37 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bb24c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bb24c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bb24c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bb24c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x5b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bb24c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bb24c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bb24c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bb254 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6bb254 | 27 |
| expr_55 | ExprNode | None (ram, 0x6bb270, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6bb25c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bb25c | 29 |
| expr_59 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bb25c | 30 |
| expr_61 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bb25c | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bb25c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bb25c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bb25c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bb25c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bb25c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bb25c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bb264 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6bb264 | 39 |
| expr_79 | ExprNode | None (ram, 0x6bb270, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6bb268 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001d48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bb268 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bb268 | 42 |
| expr_85 | ExprNode | (unique, 0x100004a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bb268 | 43 |
| expr_87 | ExprNode | (unique, 0x10001d48, 8) (unique, 0x100004a1, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6bb26c | 44 |
| expr_89 | ExprNode | None (ram, 0x6bb274, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bb270 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bb270 | 46 |
| expr_93 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (ram, 0xd8c348, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bb270 | 47 |
| expr_95 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bb270 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6bb270 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6bb270 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6bb270 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6bb270 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6bb270 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6bb270 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6bb274 | 55 |
| expr_111 | ExprNode | (unique, 0x10001d50, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bb274 | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bb274 | 57 |
| expr_115 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (ram, 0xd8c348, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bb274 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bb274 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6bb274 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6bb274 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6bb274 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x6bb274 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6bb274 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x6bb274 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bb274 | 66 |
| expr_133 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bb274 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a9, 8), (const, 0x128, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bb274 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 8) (unique, 0x10001d50, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6bb278 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bb278 | 70 |
| expr_141 | ExprNode | (unique, 0x100004b9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bb278 | 71 |
| expr_143 | ExprNode | (unique, 0x1000116e, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bb278 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000116e, 8), (const, 0x5a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bb27c | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001d58, 1), (const, 0x7, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bb27c | 74 |
| expr_149 | ExprNode | (unique, 0x10001d58, 1) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6bb29c | 75 |
| expr_151 | ExprNode | None (unique, 0x24300, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6bb2a0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bb2a0 | 77 |
| expr_155 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bb2a0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c9, 8), (const, 0x124, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6bb2a4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bb2a4 | 80 |
| expr_161 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bb2a4 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004d9, 8), (const, 0x148, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bb2a8 | 82 |
| expr_165 | ExprNode | (unique, 0x100004e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bb2a8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e9, 8), (const, 0x130, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bb2ac | 84 |
| expr_169 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bb2ac | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f9, 8), (const, 0x13c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bb2b0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000202a, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bb2b0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000202a, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6bb2bc | 88 |
| expr_177 | ExprNode | None (ram, 0x31c820, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (registe... | — | — |
| stmt_178 | StmtNode | assignment | 0x6bb2bc | 89 |
| expr_179 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (const, 0xb75, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bb2bc | 90 |
| expr_181 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (const, 0xb75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bb2bc | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xb75, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bb2bc | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bb2bc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xb75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bb2bc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb75, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bb2bc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xb75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bb2bc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xb75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bb2bc | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bb2bc | 98 |
| expr_197 | ExprNode | (unique, 0x10002032, 8) (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bb2c0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000203a, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bb2c0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000203a, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6bb2cc | 101 |
| expr_203 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x6bb2cc | 102 |
| expr_205 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (const, 0xb81, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bb2cc | 103 |
| expr_207 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (const, 0xb81, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bb2cc | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xb81, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bb2cc | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb81, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bb2cc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xb81, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bb2cc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb81, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bb2cc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xb81, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bb2cc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xb81, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bb2cc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb81, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bb2d0 | 111 |
| expr_223 | ExprNode | (unique, 0x10002042, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bb2d0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10002042, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6bb2d4 | 113 |
| expr_227 | ExprNode | None (ram, 0x3319b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bb2d4 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (const, 0xb8a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bb2d4 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c34c, 4) (ram, 0xd8c34c, 4), (const, 0xb8a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bb2d4 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xb8a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bb2d4 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb8a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bb2d4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xb8a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bb2d4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb8a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bb2d4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xb8a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6bb2d4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xb8a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bb2d4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8a, 4) | — | — |
| stmt_246 | StmtNode | load | 0x6bb2d8 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bb2d8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6bb2e4 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000529, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bb2e4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000529, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bb2e8 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x6bb2e8 | 128 |
| expr_257 | ExprNode | None (ram, 0x6bbc90, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6bb2ec | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000119e, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6bb2ec | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bb2ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000531, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bb2ec | 132 |
| expr_265 | ExprNode | (unique, 0x10000541, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bb2ec | 133 |
| expr_267 | ExprNode | (unique, 0x10000549, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bb2ec | 134 |
| expr_269 | ExprNode | (unique, 0x1000119e, 8) (unique, 0x10000541, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6bb2ec | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000531, 8), (const, 0x68, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bb2ec | 136 |
| expr_273 | ExprNode | (unique, 0x100011ae, 8) (unique, 0x10000549, 8), (const, 0x68, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6bb2ec | 137 |
| expr_275 | ExprNode | (unique, 0x100017a7, 8) (unique, 0x100011ae, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6bb2ec | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100017a7, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6bb2f0 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bb2f0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000559, 8) (register, 0x40a8, 8), (const, 0x730, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6bb2f0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6bb2f4 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bb2f4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000569, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6bb2f4 | 144 |
| expr_289 | ExprNode | (unique, 0x100011c6, 8) (unique, 0x10000569, 8), (const, 0x68, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bb2f4 | 145 |
| expr_291 | ExprNode | (unique, 0x100017b7, 8) (unique, 0x100011c6, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6bb2f4 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100017b7, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bb2f8 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6bb2fc | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6bb2fc | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bb300 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6bb304 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bb304 | 152 |
| expr_305 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6bb308 | 153 |
| expr_307 | ExprNode | None (ram, 0x6bb350, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6bb30c | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10001ee9, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bb30c | 155 |
| expr_311 | ExprNode | (unique, 0x10000579, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bb30c | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000579, 8), (const, 0x64, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bb30c | 157 |
| expr_315 | ExprNode | (unique, 0x10001ee9, 8) (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6bb310 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003c2, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x6bb310 | 159 |
| expr_319 | ExprNode | None (ram, 0x6bb350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6bb310 | 160 |
| expr_321 | ExprNode | (unique, 0x100003c1, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6bb310 | 161 |
| expr_323 | ExprNode | (unique, 0x100003c2, 1) (unique, 0x100003c1, 1), (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | load | 0x6bb314 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10001ef1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6bb314 | 163 |
| expr_327 | ExprNode | (unique, 0x10000589, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6bb314 | 164 |
| expr_329 | ExprNode | (unique, 0x100011de, 8) (unique, 0x10000589, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6bb314 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100011de, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6bb314 | 166 |
| expr_333 | ExprNode | (unique, 0x10001ef1, 8) (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6bb318 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003c4, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x6bb318 | 168 |
| expr_337 | ExprNode | None (ram, 0x6bb350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bb318 | 169 |
| expr_339 | ExprNode | (unique, 0x100003c3, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bb318 | 170 |
| expr_341 | ExprNode | (unique, 0x100003c4, 1) (unique, 0x100003c3, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6bb31c | 171 |
| expr_343 | ExprNode | (unique, 0x10001b78, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bb31c | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bb320 | 173 |
| expr_347 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10001f09, 1), (const, 0x0, 16) | — | — |
| stmt_348 | StmtNode | branch | 0x6bb320 | 174 |
| expr_349 | ExprNode | None (ram, 0x6bb350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6bb320 | 175 |
| expr_351 | ExprNode | (unique, 0x100003c5, 1) (unique, 0x10001ef9, 16), (const, 0x1, 16) | — | — |
| stmt_352 | StmtNode | assignment | 0x6bb320 | 176 |
| expr_353 | ExprNode | (unique, 0x10001ef9, 16) (unique, 0x10001b78, 16) | — | — |
| stmt_354 | StmtNode | assignment | 0x6bb320 | 177 |
| expr_355 | ExprNode | (unique, 0x10001f09, 1) (unique, 0x100003c5, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bb330 | 178 |
| expr_357 | ExprNode | (unique, 0x2b00, 1) (const, 0x38d1b717, 4), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6bb330 | 179 |
| expr_359 | ExprNode | None (ram, 0x6bb350, 1), (unique, 0x2b00, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6bb334 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bb334 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6bb338 | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x6bb338 | 183 |
| expr_367 | ExprNode | None (ram, 0x6bb350, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | call | 0x6bb34c | 184 |
| expr_369 | ExprNode | None (ram, 0x330030, 8), (register, 0x4008, 8), (unique, 0x10001f0a, 8), (con... | — | — |
| stmt_370 | StmtNode | assignment | 0x6bb34c | 185 |
| expr_371 | ExprNode | (ram, 0xd8c348, 4) (ram, 0xd8c348, 4), (const, 0x757, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6bb34c | 186 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bb1f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x6bb1f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 2 | 0x6bb1f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 3 | 0x6bb228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6bb228 | (unique, 0x10000469, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bb228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000469, 8), (const, 0x128, 8) | inferred |
| 6 | 0x6bb234 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bb234 | if ((unique, 0x31600, 1)) goto (ram, 0x6bbe28, 1) |  | (ram, 0x6bbe28, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6bb238 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6bb238 | (unique, 0x10000479, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6bb238 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000479, 8), (const, 0x124, 8) | inferred |
| 11 | 0x6bb23c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6bb240 | if ((register, 0x101, 1)) goto (ram, 0x6bbe28, 1) |  | (ram, 0x6bbe28, 1), (register, 0x101, 1) | inferred |
| 13 | 0x6bb244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6bb244 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 15 | 0x6bb248 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6bb24c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6bb24c | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x5b, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x6bb24c | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x5b, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x5b, 4) | inferred |
| 19 | 0x6bb24c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x5b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x5b, 4) | inferred |
| 20 | 0x6bb24c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4) | inferred |
| 21 | 0x6bb24c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x5b, 4) | inferred |
| 22 | 0x6bb24c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x5b, 4) | inferred |
| 23 | 0x6bb24c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x5b, 4) | inferred |
| 24 | 0x6bb24c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5b, 4) | inferred |
| 25 | 0x6bb24c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 26 | 0x6bb254 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6bb254 | if ((unique, 0x31600, 1)) goto (ram, 0x6bb270, 1) |  | (ram, 0x6bb270, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6bb25c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6bb25c | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x61, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x61, 4) | inferred |
| 30 | 0x6bb25c | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x61, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x61, 4) | inferred |
| 31 | 0x6bb25c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x61, 4) | inferred |
| 32 | 0x6bb25c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x61, 4) | inferred |
| 33 | 0x6bb25c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x61, 4) | inferred |
| 34 | 0x6bb25c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x61, 4) | inferred |
| 35 | 0x6bb25c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x61, 4) | inferred |
| 36 | 0x6bb25c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x61, 4) | inferred |
| 37 | 0x6bb25c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 38 | 0x6bb264 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 39 | 0x6bb264 | if ((unique, 0x31500, 1)) goto (ram, 0x6bb270, 1) |  | (ram, 0x6bb270, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x6bb268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001d48, 8) | exact |
| 41 | 0x6bb268 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6bb268 | (unique, 0x100004a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bb268 | (unique, 0x10001d48, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0x10001d48, 8) | (unique, 0x100004a1, 8) | inferred |
| 44 | 0x6bb26c | branch((ram, 0x6bb274, 1)) |  | (ram, 0x6bb274, 1) | inferred |
| 45 | 0x6bb270 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 46 | 0x6bb270 | (ram, 0xd8c348, 4) = phi((ram, 0xd8c348, 4), (ram, 0xd8c348, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (ram, 0xd8c348, 4) | inferred |
| 47 | 0x6bb270 | (ram, 0xd8c34c, 4) = phi((ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4) | inferred |
| 48 | 0x6bb270 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 49 | 0x6bb270 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 50 | 0x6bb270 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 51 | 0x6bb270 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 52 | 0x6bb270 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 53 | 0x6bb270 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 54 | 0x6bb270 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 55 | 0x6bb274 | (unique, 0x10001d50, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001d50, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6bb274 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 57 | 0x6bb274 | (ram, 0xd8c348, 4) = phi((ram, 0xd8c348, 4), (ram, 0xd8c348, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (ram, 0xd8c348, 4) | inferred |
| 58 | 0x6bb274 | (ram, 0xd8c34c, 4) = phi((ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4) | inferred |
| 59 | 0x6bb274 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 60 | 0x6bb274 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 61 | 0x6bb274 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 62 | 0x6bb274 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 63 | 0x6bb274 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 64 | 0x6bb274 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 65 | 0x6bb274 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x6bb274 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6bb274 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a9, 8), (const, 0x128, 8) | inferred |
| 68 | 0x6bb274 | (register, 0x40a8, 8) = cast((unique, 0x10001d50, 8)) | (register, 0x40a8, 8) | (unique, 0x10001d50, 8) | inferred |
| 69 | 0x6bb278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x6bb278 | (unique, 0x100004b9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6bb278 | (unique, 0x1000116e, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x1000116e, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6bb278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000116e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000116e, 8), (const, 0x5a, 8) | inferred |
| 73 | 0x6bb27c | (unique, 0x24300, 1) = int_and((unique, 0x10001d58, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001d58, 1), (const, 0x7, 1) | inferred |
| 74 | 0x6bb27c | (unique, 0x10001d58, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001d58, 1) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x6bb29c | goto *((unique, 0x24300, 1)) |  | (unique, 0x24300, 1) | inferred |
| 76 | 0x6bb2a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x6bb2a0 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bb2a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x124, 8) | inferred |
| 79 | 0x6bb2a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x6bb2a4 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6bb2a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d9, 8), (const, 0x148, 8) | inferred |
| 82 | 0x6bb2a8 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6bb2a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e9, 8), (const, 0x130, 8) | inferred |
| 84 | 0x6bb2ac | (unique, 0x100004f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6bb2ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x13c, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f9, 8), (const, 0x13c, 8) | inferred |
| 86 | 0x6bb2b0 | (unique, 0x1000202a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000202a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 87 | 0x6bb2b0 | (unique, 0x23700, 8) = cast((unique, 0x1000202a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000202a, 8) | inferred |
| 88 | 0x6bb2bc | (ram, 0x31c820, 8)((unique, 0x23700, 8), (unique, 0x4a500, 2), (register, 0x5000, 4), (unique, 0x10002032, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 4)) |  | (ram, 0x31c820, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (re... | inferred |
| 89 | 0x6bb2bc | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0xb75, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0xb75, 4) | inferred |
| 90 | 0x6bb2bc | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0xb75, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0xb75, 4) | inferred |
| 91 | 0x6bb2bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xb75, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xb75, 4) | inferred |
| 92 | 0x6bb2bc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb75, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb75, 4) | inferred |
| 93 | 0x6bb2bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xb75, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xb75, 4) | inferred |
| 94 | 0x6bb2bc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb75, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb75, 4) | inferred |
| 95 | 0x6bb2bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb75, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb75, 4) | inferred |
| 96 | 0x6bb2bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb75, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb75, 4) | inferred |
| 97 | 0x6bb2bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb75, 4) | inferred |
| 98 | 0x6bb2bc | (unique, 0x10002032, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10002032, 8) | (register, 0x40a8, 8) | inferred |
| 99 | 0x6bb2c0 | (unique, 0x1000203a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000203a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 100 | 0x6bb2c0 | (unique, 0x23700, 8) = cast((unique, 0x1000203a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000203a, 8) | inferred |
| 101 | 0x6bb2cc | (ram, 0x3196e0, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 102 | 0x6bb2cc | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0xb81, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0xb81, 4) | inferred |
| 103 | 0x6bb2cc | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0xb81, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0xb81, 4) | inferred |
| 104 | 0x6bb2cc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xb81, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xb81, 4) | inferred |
| 105 | 0x6bb2cc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb81, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb81, 4) | inferred |
| 106 | 0x6bb2cc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xb81, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xb81, 4) | inferred |
| 107 | 0x6bb2cc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb81, 4) | inferred |
| 108 | 0x6bb2cc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb81, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb81, 4) | inferred |
| 109 | 0x6bb2cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb81, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb81, 4) | inferred |
| 110 | 0x6bb2cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb81, 4) | inferred |
| 111 | 0x6bb2d0 | (unique, 0x10002042, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10002042, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 112 | 0x6bb2d0 | (unique, 0x23700, 8) = cast((unique, 0x10002042, 8)) | (unique, 0x23700, 8) | (unique, 0x10002042, 8) | inferred |
| 113 | 0x6bb2d4 | (ram, 0x3319b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3319b0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x6bb2d4 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0xb8a, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0xb8a, 4) | inferred |
| 115 | 0x6bb2d4 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0xb8a, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0xb8a, 4) | inferred |
| 116 | 0x6bb2d4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xb8a, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xb8a, 4) | inferred |
| 117 | 0x6bb2d4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb8a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb8a, 4) | inferred |
| 118 | 0x6bb2d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xb8a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xb8a, 4) | inferred |
| 119 | 0x6bb2d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb8a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb8a, 4) | inferred |
| 120 | 0x6bb2d4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb8a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb8a, 4) | inferred |
| 121 | 0x6bb2d4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb8a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb8a, 4) | inferred |
| 122 | 0x6bb2d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8a, 4) | inferred |
| 123 | 0x6bb2d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6bb2d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 125 | 0x6bb2e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 126 | 0x6bb2e4 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6bb2e8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x6bb2e8 | if ((unique, 0x31300, 1)) goto (ram, 0x6bbc90, 1) |  | (ram, 0x6bbc90, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x6bb2ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000119e, 8) | exact |
| 130 | 0x6bb2ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x6bb2ec | (unique, 0x10000531, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6bb2ec | (unique, 0x10000541, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6bb2ec | (unique, 0x10000549, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6bb2ec | (unique, 0x1000119e, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x1000119e, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6bb2ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000531, 8), (const, 0x68, 8) | inferred |
| 136 | 0x6bb2ec | (unique, 0x100011ae, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x68, 8)) | (unique, 0x100011ae, 8) | (unique, 0x10000549, 8), (const, 0x68, 8) | inferred |
| 137 | 0x6bb2ec | (unique, 0x100017a7, 8) = ptrsub((unique, 0x100011ae, 8), (const, 0x0, 8)) | (unique, 0x100017a7, 8) | (unique, 0x100011ae, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6bb2ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100017a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100017a7, 8), (const, 0x4, 8) | inferred |
| 139 | 0x6bb2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6bb2f0 | (unique, 0x10000559, 8) = ptrsub((register, 0x40a8, 8), (const, 0x730, 8)) | (unique, 0x10000559, 8) | (register, 0x40a8, 8), (const, 0x730, 8) | inferred |
| 141 | 0x6bb2f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6bb2f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x6bb2f4 | (unique, 0x10000569, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6bb2f4 | (unique, 0x100011c6, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x68, 8)) | (unique, 0x100011c6, 8) | (unique, 0x10000569, 8), (const, 0x68, 8) | inferred |
| 145 | 0x6bb2f4 | (unique, 0x100017b7, 8) = ptrsub((unique, 0x100011c6, 8), (const, 0x0, 8)) | (unique, 0x100017b7, 8) | (unique, 0x100011c6, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6bb2f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100017b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100017b7, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6bb2f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x6bb2fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x6bb2fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x6bb300 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 151 | 0x6bb304 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x6bb304 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x6bb308 | if ((register, 0x108, 1)) goto (ram, 0x6bb350, 1) |  | (ram, 0x6bb350, 1), (register, 0x108, 1) | inferred |
| 154 | 0x6bb30c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001ee9, 8) | exact |
| 155 | 0x6bb30c | (unique, 0x10000579, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6bb30c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000579, 8), (const, 0x64, 8) | inferred |
| 157 | 0x6bb30c | (unique, 0x10001ee9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001ee9, 8) | (unique, 0xbc00, 8) | inferred |
| 158 | 0x6bb310 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003c2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003c2, 1), (const, 0x0, 1) | inferred |
| 159 | 0x6bb310 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb350, 1) |  | (ram, 0x6bb350, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x6bb310 | (unique, 0x100003c1, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100003c1, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 161 | 0x6bb310 | (unique, 0x100003c2, 1) = int_and((unique, 0x100003c1, 1), (const, 0x1, 1)) | (unique, 0x100003c2, 1) | (unique, 0x100003c1, 1), (const, 0x1, 1) | inferred |
| 162 | 0x6bb314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001ef1, 8) | exact |
| 163 | 0x6bb314 | (unique, 0x10000589, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6bb314 | (unique, 0x100011de, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x100011de, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6bb314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100011de, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011de, 8), (const, 0x28, 8) | inferred |
| 166 | 0x6bb314 | (unique, 0x10001ef1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001ef1, 8) | (unique, 0xbc00, 8) | inferred |
| 167 | 0x6bb318 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003c4, 1), (const, 0x0, 1) | inferred |
| 168 | 0x6bb318 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb350, 1) |  | (ram, 0x6bb350, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x6bb318 | (unique, 0x100003c3, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100003c3, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 170 | 0x6bb318 | (unique, 0x100003c4, 1) = int_and((unique, 0x100003c3, 1), (const, 0x1, 1)) | (unique, 0x100003c4, 1) | (unique, 0x100003c3, 1), (const, 0x1, 1) | inferred |
| 171 | 0x6bb31c | (unique, 0x10001b78, 16) = *((const, 0x1b1, 4)) | (unique, 0x10001b78, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x6bb31c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 173 | 0x6bb320 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10001f09, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10001f09, 1), (const, 0x0, 16) | inferred |
| 174 | 0x6bb320 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb350, 1) |  | (ram, 0x6bb350, 1), (unique, 0x30c00, 1) | inferred |
| 175 | 0x6bb320 | (unique, 0x100003c5, 1) = int_and((unique, 0x10001ef9, 16), (const, 0x1, 16)) | (unique, 0x100003c5, 1) | (unique, 0x10001ef9, 16), (const, 0x1, 16) | inferred |
| 176 | 0x6bb320 | (unique, 0x10001ef9, 16) = cast((unique, 0x10001b78, 16)) | (unique, 0x10001ef9, 16) | (unique, 0x10001b78, 16) | inferred |
| 177 | 0x6bb320 | (unique, 0x10001f09, 1) = cast((unique, 0x100003c5, 1)) | (unique, 0x10001f09, 1) | (unique, 0x100003c5, 1) | inferred |
| 178 | 0x6bb330 | (unique, 0x2b00, 1) = float_less((const, 0x38d1b717, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x38d1b717, 4), (register, 0x5100, 4) | inferred |
| 179 | 0x6bb330 | if ((unique, 0x2b00, 1)) goto (ram, 0x6bb350, 1) |  | (ram, 0x6bb350, 1), (unique, 0x2b00, 1) | inferred |
| 180 | 0x6bb334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x6bb334 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 182 | 0x6bb338 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6bb338 | if ((unique, 0x31400, 1)) goto (ram, 0x6bb350, 1) |  | (ram, 0x6bb350, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x6bb34c | (ram, 0x330030, 8)((register, 0x4008, 8), (unique, 0x10001f0a, 8), (const, 0x41700000, 4), (const, 0x0, 1)) |  | (ram, 0x330030, 8), (register, 0x4008, 8), (unique, 0x10001f0a, 8),... | inferred |
| 185 | 0x6bb34c | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x757, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x757, 4) | inferred |
| 186 | 0x6bb34c | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x757, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x757, 4) | inferred |
| 187 | 0x6bb34c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x757, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x757, 4) | inferred |
| 188 | 0x6bb34c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x757, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x757, 4) | inferred |
| 189 | 0x6bb34c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x757, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x757, 4) | inferred |
| 190 | 0x6bb34c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x757, 4) | inferred |
| 191 | 0x6bb34c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x757, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x757, 4) | inferred |
| 192 | 0x6bb34c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x757, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x757, 4) | inferred |
| 193 | 0x6bb34c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x757, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x757, 4) | inferred |
| 194 | 0x6bb34c | (unique, 0x10001f0a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10001f0a, 8) | (register, 0x40a8, 8) | inferred |
| 195 | 0x6bb350 | (ram, 0xd8c348, 4) = phi((ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0... | inferred |
| 196 | 0x6bb350 | (ram, 0xd8c34c, 4) = phi((ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0... | inferred |
| 197 | 0x6bb350 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 198 | 0x6bb350 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 199 | 0x6bb350 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 200 | 0x6bb350 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 201 | 0x6bb350 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 202 | 0x6bb350 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 203 | 0x6bb350 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 204 | 0x6bb35c | (unique, 0x2b00, 1) = float_less((const, 0x3b23d70b, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x3b23d70b, 4), (register, 0x5100, 4) | inferred |
| 205 | 0x6bb35c | if ((unique, 0x2b00, 1)) goto (ram, 0x6bb60c, 1) |  | (ram, 0x6bb60c, 1), (unique, 0x2b00, 1) | inferred |
| 206 | 0x6bb360 | (unique, 0x10001b88, 16) = *((const, 0x1b1, 4)) | (unique, 0x10001b88, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x6bb360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 208 | 0x6bb364 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x6bb364 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6bb364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b1, 8), (const, 0x124, 8) | inferred |
| 211 | 0x6bb368 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10001f73, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10001f73, 1), (const, 0x0, 16) | inferred |
| 212 | 0x6bb368 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb398, 1) |  | (ram, 0x6bb398, 1), (unique, 0x30c00, 1) | inferred |
| 213 | 0x6bb368 | (unique, 0x100003c6, 1) = int_and((unique, 0x10001f63, 16), (const, 0x1, 16)) | (unique, 0x100003c6, 1) | (unique, 0x10001f63, 16), (const, 0x1, 16) | inferred |
| 214 | 0x6bb368 | (unique, 0x10001f63, 16) = cast((unique, 0x10001b88, 16)) | (unique, 0x10001f63, 16) | (unique, 0x10001b88, 16) | inferred |
| 215 | 0x6bb368 | (unique, 0x10001f73, 1) = cast((unique, 0x100003c6, 1)) | (unique, 0x10001f73, 1) | (unique, 0x100003c6, 1) | inferred |
| 216 | 0x6bb36c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x6bc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x6bc, 8) | inferred |
| 217 | 0x6bb370 | (unique, 0x10001b98, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10001b98, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6bb370 | (unique, 0x10001ba0, 8) = ptrsub((unique, 0x10001b98, 8), (const, 0x130, 8)) | (unique, 0x10001ba0, 8) | (unique, 0x10001b98, 8), (const, 0x130, 8) | inferred |
| 219 | 0x6bb370 | (unique, 0x10001ba8, 8) = ptrsub((unique, 0x10001ba0, 8), (const, 0x0, 8)) | (unique, 0x10001ba8, 8) | (unique, 0x10001ba0, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6bb370 | (unique, 0x10001bb0, 8) = ptrsub((unique, 0x10001ba8, 8), (const, 0x0, 8)) | (unique, 0x10001bb0, 8) | (unique, 0x10001ba8, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6bb370 | (unique, 0x10001bb8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10001bb8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6bb370 | (unique, 0x10001bc0, 8) = ptrsub((unique, 0x10001bb8, 8), (const, 0x130, 8)) | (unique, 0x10001bc0, 8) | (unique, 0x10001bb8, 8), (const, 0x130, 8) | inferred |
| 223 | 0x6bb370 | (unique, 0x10001bc8, 8) = ptrsub((unique, 0x10001bc0, 8), (const, 0x0, 8)) | (unique, 0x10001bc8, 8) | (unique, 0x10001bc0, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6bb370 | (unique, 0x10001bd0, 8) = ptrsub((unique, 0x10001bc8, 8), (const, 0x4, 8)) | (unique, 0x10001bd0, 8) | (unique, 0x10001bc8, 8), (const, 0x4, 8) | inferred |
| 225 | 0x6bb370 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001bb0, 8) | exact |
| 226 | 0x6bb370 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001bd0, 8) | exact |
| 227 | 0x6bb374 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 228 | 0x6bb378 | (register, 0x5000, 4) = float_mult((unique, 0x10001f74, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x10001f74, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x6bb378 | (register, 0x5004, 4) = float_mult((unique, 0x10001f78, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (unique, 0x10001f78, 4), (register, 0x5024, 4) | inferred |
| 230 | 0x6bb378 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 231 | 0x6bb378 | (register, 0x5024, 4) = subpiece((register, 0x5020, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 8), (const, 0x4, 4) | inferred |
| 232 | 0x6bb378 | (unique, 0x10001f74, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001f74, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x6bb378 | (unique, 0x10001f78, 4) = cast((register, 0x5004, 4)) | (unique, 0x10001f78, 4) | (register, 0x5004, 4) | inferred |
| 234 | 0x6bb37c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 235 | 0x6bb380 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 236 | 0x6bb384 | if ((register, 0x100, 1)) goto (ram, 0x6bb398, 1) |  | (ram, 0x6bb398, 1), (register, 0x100, 1) | inferred |
| 237 | 0x6bb388 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x6bb388 | (unique, 0x100005e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6bb388 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (const, 0xb0, 8) | inferred |
| 240 | 0x6bb38c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x6bb38c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x6bb394 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 243 | 0x6bb394 | if ((unique, 0x177b00, 1)) goto (ram, 0x6bb398, 1) |  | (ram, 0x6bb398, 1), (unique, 0x177b00, 1) | inferred |
| 244 | 0x6bb394 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x6bb398 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5000, 4)... | inferred |
| 246 | 0x6bb39c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 247 | 0x6bb39c | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x7c2, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x7c2, 4) | inferred |
| 248 | 0x6bb39c | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x7c2, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x7c2, 4) | inferred |
| 249 | 0x6bb39c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x7c2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x7c2, 4) | inferred |
| 250 | 0x6bb39c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7c2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7c2, 4) | inferred |
| 251 | 0x6bb39c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x7c2, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x7c2, 4) | inferred |
| 252 | 0x6bb39c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x7c2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x7c2, 4) | inferred |
| 253 | 0x6bb39c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x7c2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x7c2, 4) | inferred |
| 254 | 0x6bb39c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7c2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7c2, 4) | inferred |
| 255 | 0x6bb39c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c2, 4) | inferred |
| 256 | 0x6bb3a0 | if ((register, 0x4000, 1)) goto (ram, 0x6bb6b0, 1) |  | (ram, 0x6bb6b0, 1), (register, 0x4000, 1) | inferred |
| 257 | 0x6bb3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x6bb3a4 | (unique, 0x100005f1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6bb3a4 | (unique, 0x10001206, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x10001206, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6bb3a4 | (unique, 0x100017cf, 8) = ptrsub((unique, 0x10001206, 8), (const, 0x0, 8)) | (unique, 0x100017cf, 8) | (unique, 0x10001206, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6bb3a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100017cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100017cf, 8), (const, 0x18, 8) | inferred |
| 262 | 0x6bb3a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6bb3a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bba3c, 1) |  | (ram, 0x6bba3c, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x6bb3ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 265 | 0x6bb3ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x6bb3ac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 267 | 0x6bb3ac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 268 | 0x6bb3b0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x6bb3b4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x6bb3b4 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x7de, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x7de, 4) | inferred |
| 271 | 0x6bb3b4 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x7de, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x7de, 4) | inferred |
| 272 | 0x6bb3b4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x7de, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x7de, 4) | inferred |
| 273 | 0x6bb3b4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7de, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7de, 4) | inferred |
| 274 | 0x6bb3b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7de, 4) | inferred |
| 275 | 0x6bb3bc | branch((ram, 0x6bba40, 1)) |  | (ram, 0x6bba40, 1) | inferred |
| 276 | 0x6bb3c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x6bb3c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 278 | 0x6bb3c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 279 | 0x6bb3c8 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 280 | 0x6bb3c8 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x3b9, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x3b9, 4) | inferred |
| 281 | 0x6bb3c8 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x3b9, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x3b9, 4) | inferred |
| 282 | 0x6bb3c8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3b9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3b9, 4) | inferred |
| 283 | 0x6bb3c8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3b9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3b9, 4) | inferred |
| 284 | 0x6bb3c8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x3b9, 4) | inferred |
| 285 | 0x6bb3c8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3b9, 4) | inferred |
| 286 | 0x6bb3c8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3b9, 4) | inferred |
| 287 | 0x6bb3c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3b9, 4) | inferred |
| 288 | 0x6bb3c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b9, 4) | inferred |
| 289 | 0x6bb3d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6bb3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6bb4cc, 1) |  | (ram, 0x6bb4cc, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x6bb3d8 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x6bb3d8 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x3bf, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x3bf, 4) | inferred |
| 293 | 0x6bb3d8 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x3bf, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x3bf, 4) | inferred |
| 294 | 0x6bb3d8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3bf, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3bf, 4) | inferred |
| 295 | 0x6bb3d8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3bf, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3bf, 4) | inferred |
| 296 | 0x6bb3d8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x3bf, 4) | inferred |
| 297 | 0x6bb3d8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3bf, 4) | inferred |
| 298 | 0x6bb3d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3bf, 4) | inferred |
| 299 | 0x6bb3d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3bf, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3bf, 4) | inferred |
| 300 | 0x6bb3d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bf, 4) | inferred |
| 301 | 0x6bb3e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 302 | 0x6bb3e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6bb4cc, 1) |  | (ram, 0x6bb4cc, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x6bb3e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001dc9, 8) | exact |
| 304 | 0x6bb3e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 305 | 0x6bb3e4 | (unique, 0x10000629, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6bb3e4 | (unique, 0x10001dc9, 8) = cast((unique, 0x10000629, 8)) | (unique, 0x10001dc9, 8) | (unique, 0x10000629, 8) | inferred |
| 307 | 0x6bb3e8 | branch((ram, 0x6bb4d0, 1)) |  | (ram, 0x6bb4d0, 1) | inferred |
| 308 | 0x6bb3ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x6bb3ec | (unique, 0x10000631, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6bb3ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000631, 8), (const, 0x124, 8) | inferred |
| 311 | 0x6bb3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 312 | 0x6bb3f4 | (unique, 0x10001bd8, 16) = *((const, 0x1b1, 4)) | (unique, 0x10001bd8, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 313 | 0x6bb400 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002ff, 8), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100002ff, 8), (const, 0x0, 16) | inferred |
| 314 | 0x6bb400 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb444, 1) |  | (ram, 0x6bb444, 1), (unique, 0x30c00, 1) | inferred |
| 315 | 0x6bb400 | (unique, 0x100002ff, 8) = int_and((unique, 0x10001d59, 16), (const, 0x1, 16)) | (unique, 0x100002ff, 8) | (unique, 0x10001d59, 16), (const, 0x1, 16) | inferred |
| 316 | 0x6bb400 | (unique, 0x10001cf8, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001cf8, 4) | (register, 0x5000, 4) | inferred |
| 317 | 0x6bb400 | (unique, 0x10001d59, 16) = cast((unique, 0x10001bd8, 16)) | (unique, 0x10001d59, 16) | (unique, 0x10001bd8, 16) | inferred |
| 318 | 0x6bb404 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x6bb404 | (unique, 0x10000649, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6bb404 | (unique, 0x1000121e, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x1000121e, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6bb404 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000121e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000121e, 8), (const, 0x28, 8) | inferred |
| 322 | 0x6bb40c | (register, 0x4050, 8) = int_and((unique, 0x10001d69, 8), (const, 0x40004, 8)) | (register, 0x4050, 8) | (unique, 0x10001d69, 8), (const, 0x40004, 8) | inferred |
| 323 | 0x6bb40c | (unique, 0x10001d69, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001d69, 8) | (register, 0x4050, 8) | inferred |
| 324 | 0x6bb410 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6bb410 | if ((unique, 0x31400, 1)) goto (ram, 0x6bb444, 1) |  | (ram, 0x6bb444, 1), (unique, 0x31400, 1) | inferred |
| 326 | 0x6bb414 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x6bc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x6bc, 8) | inferred |
| 327 | 0x6bb418 | (unique, 0x10001be8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10001be8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6bb418 | (unique, 0x10001bf0, 8) = ptrsub((unique, 0x10001be8, 8), (const, 0x130, 8)) | (unique, 0x10001bf0, 8) | (unique, 0x10001be8, 8), (const, 0x130, 8) | inferred |
| 329 | 0x6bb418 | (unique, 0x10001bf8, 8) = ptrsub((unique, 0x10001bf0, 8), (const, 0x0, 8)) | (unique, 0x10001bf8, 8) | (unique, 0x10001bf0, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6bb418 | (unique, 0x10001c00, 8) = ptrsub((unique, 0x10001bf8, 8), (const, 0x0, 8)) | (unique, 0x10001c00, 8) | (unique, 0x10001bf8, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6bb418 | (unique, 0x10001c08, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10001c08, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6bb418 | (unique, 0x10001c10, 8) = ptrsub((unique, 0x10001c08, 8), (const, 0x130, 8)) | (unique, 0x10001c10, 8) | (unique, 0x10001c08, 8), (const, 0x130, 8) | inferred |
| 333 | 0x6bb418 | (unique, 0x10001c18, 8) = ptrsub((unique, 0x10001c10, 8), (const, 0x0, 8)) | (unique, 0x10001c18, 8) | (unique, 0x10001c10, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6bb418 | (unique, 0x10001c20, 8) = ptrsub((unique, 0x10001c18, 8), (const, 0x4, 8)) | (unique, 0x10001c20, 8) | (unique, 0x10001c18, 8), (const, 0x4, 8) | inferred |
| 335 | 0x6bb418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001c00, 8) | exact |
| 336 | 0x6bb418 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10001c20, 8) | exact |
| 337 | 0x6bb41c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 338 | 0x6bb420 | (register, 0x5020, 4) = float_mult((unique, 0x10001d71, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x10001d71, 4), (register, 0x5040, 4) | inferred |
| 339 | 0x6bb420 | (register, 0x5024, 4) = float_mult((unique, 0x10001d75, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (unique, 0x10001d75, 4), (register, 0x5044, 4) | inferred |
| 340 | 0x6bb420 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 341 | 0x6bb420 | (register, 0x5044, 4) = subpiece((register, 0x5040, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (register, 0x5040, 8), (const, 0x4, 4) | inferred |
| 342 | 0x6bb420 | (unique, 0x10001d71, 4) = cast((register, 0x5020, 4)) | (unique, 0x10001d71, 4) | (register, 0x5020, 4) | inferred |
| 343 | 0x6bb420 | (unique, 0x10001d75, 4) = cast((register, 0x5024, 4)) | (unique, 0x10001d75, 4) | (register, 0x5024, 4) | inferred |
| 344 | 0x6bb424 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 345 | 0x6bb428 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 346 | 0x6bb430 | if ((register, 0x100, 1)) goto (ram, 0x6bb444, 1) |  | (ram, 0x6bb444, 1), (register, 0x100, 1) | inferred |
| 347 | 0x6bb434 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x6bb434 | (unique, 0x10000679, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6bb434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000679, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000679, 8), (const, 0xb0, 8) | inferred |
| 350 | 0x6bb438 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x6bb438 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 352 | 0x6bb440 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 353 | 0x6bb440 | if ((unique, 0x177b00, 1)) goto (ram, 0x6bb444, 1) |  | (ram, 0x6bb444, 1), (unique, 0x177b00, 1) | inferred |
| 354 | 0x6bb440 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 355 | 0x6bb444 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x6bb444 | (register, 0x5020, 4) = phi((unique, 0x10001cf8, 4), (unique, 0x10001cf8, 4), (unique, 0x10001cf8, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10001cf8, 4), (unique, 0x10001cf8, 4), (unique, 0x10001c... | inferred |
| 357 | 0x6bb444 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 358 | 0x6bb450 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6bb454 | if ((register, 0x108, 1)) goto (ram, 0x6bb458, 1) |  | (ram, 0x6bb458, 1), (register, 0x108, 1) | inferred |
| 360 | 0x6bb454 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 361 | 0x6bb454 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 362 | 0x6bb458 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 363 | 0x6bb45c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 364 | 0x6bb45c | if ((unique, 0x2b00, 1)) goto (ram, 0x6bb48c, 1) |  | (ram, 0x6bb48c, 1), (unique, 0x2b00, 1) | inferred |
| 365 | 0x6bb460 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x6bb460 | (unique, 0x10000691, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6bb460 | (unique, 0x1000123e, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 8)) | (unique, 0x1000123e, 8) | (unique, 0x10000691, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6bb460 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000123e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000123e, 8), (const, 0x28, 8) | inferred |
| 369 | 0x6bb464 | (register, 0x4048, 8) = int_and((unique, 0x10001d79, 8), (const, 0x40004, 8)) | (register, 0x4048, 8) | (unique, 0x10001d79, 8), (const, 0x40004, 8) | inferred |
| 370 | 0x6bb464 | (unique, 0x10001d79, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001d79, 8) | (register, 0x4050, 8) | inferred |
| 371 | 0x6bb468 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6bb468 | if ((unique, 0x31400, 1)) goto (ram, 0x6bb48c, 1) |  | (ram, 0x6bb48c, 1), (unique, 0x31400, 1) | inferred |
| 373 | 0x6bb46c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000324, 8), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000324, 8), (const, 0x0, 16) | inferred |
| 374 | 0x6bb46c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb48c, 1) |  | (ram, 0x6bb48c, 1), (unique, 0x30c00, 1) | inferred |
| 375 | 0x6bb46c | (unique, 0x10000324, 8) = int_and((unique, 0x10001d81, 16), (const, 0x1, 16)) | (unique, 0x10000324, 8) | (unique, 0x10001d81, 16), (const, 0x1, 16) | inferred |
| 376 | 0x6bb46c | (unique, 0x10001d81, 16) = cast((unique, 0x10001bd8, 16)) | (unique, 0x10001d81, 16) | (unique, 0x10001bd8, 16) | inferred |
| 377 | 0x6bb470 | (unique, 0x10001d91, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001d91, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x6bb470 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 379 | 0x6bb470 | (register, 0x4040, 8) = cast((unique, 0x10001d91, 8)) | (register, 0x4040, 8) | (unique, 0x10001d91, 8) | inferred |
| 380 | 0x6bb474 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 381 | 0x6bb478 | if ((register, 0x108, 1)) goto (ram, 0x6bb48c, 1) |  | (ram, 0x6bb48c, 1), (register, 0x108, 1) | inferred |
| 382 | 0x6bb47c | (unique, 0x10001d99, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001d99, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x6bb47c | (unique, 0x100006a9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6bb47c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a9, 8), (const, 0x150, 8) | inferred |
| 385 | 0x6bb47c | (register, 0x4040, 8) = cast((unique, 0x10001d99, 8)) | (register, 0x4040, 8) | (unique, 0x10001d99, 8) | inferred |
| 386 | 0x6bb480 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6bb480 | if ((unique, 0x31600, 1)) goto (ram, 0x6bb76c, 1) |  | (ram, 0x6bb76c, 1), (unique, 0x31600, 1) | inferred |
| 388 | 0x6bb484 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 389 | 0x6bb488 | if ((register, 0x108, 1)) goto (ram, 0x6bb76c, 1) |  | (ram, 0x6bb76c, 1), (register, 0x108, 1) | inferred |
| 390 | 0x6bb48c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 391 | 0x6bb48c | (unique, 0x100006b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6bb48c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b9, 8), (const, 0x148, 8) | inferred |
| 393 | 0x6bb490 | (unique, 0x100006c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6bb490 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c9, 8), (const, 0x130, 8) | inferred |
| 395 | 0x6bb494 | (unique, 0x100006d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6bb494 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x13c, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d9, 8), (const, 0x13c, 8) | inferred |
| 397 | 0x6bb498 | (unique, 0x10001da1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10001da1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 398 | 0x6bb498 | (unique, 0x23700, 8) = cast((unique, 0x10001da1, 8)) | (unique, 0x23700, 8) | (unique, 0x10001da1, 8) | inferred |
| 399 | 0x6bb4a4 | (ram, 0x329260, 8)((unique, 0x23700, 8), (unique, 0x4a500, 2), (register, 0x5000, 4), (unique, 0x10001da9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 4)) |  | (ram, 0x329260, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (re... | inferred |
| 400 | 0x6bb4a4 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x34c, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x34c, 4) | inferred |
| 401 | 0x6bb4a4 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x34c, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x34c, 4) | inferred |
| 402 | 0x6bb4a4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x34c, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x34c, 4) | inferred |
| 403 | 0x6bb4a4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x34c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x34c, 4) | inferred |
| 404 | 0x6bb4a4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x34c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x34c, 4) | inferred |
| 405 | 0x6bb4a4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x34c, 4) | inferred |
| 406 | 0x6bb4a4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x34c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x34c, 4) | inferred |
| 407 | 0x6bb4a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x34c, 4) | inferred |
| 408 | 0x6bb4a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34c, 4) | inferred |
| 409 | 0x6bb4a4 | (unique, 0x10001da9, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10001da9, 8) | (register, 0x40a8, 8) | inferred |
| 410 | 0x6bb4a8 | (unique, 0x10001db1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10001db1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 411 | 0x6bb4a8 | (unique, 0x23700, 8) = cast((unique, 0x10001db1, 8)) | (unique, 0x23700, 8) | (unique, 0x10001db1, 8) | inferred |
| 412 | 0x6bb4b4 | (ram, 0x3196e0, 8)((register, 0x4010, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (c... | inferred |
| 413 | 0x6bb4b4 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x358, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x358, 4) | inferred |
| 414 | 0x6bb4b4 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x358, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x358, 4) | inferred |
| 415 | 0x6bb4b4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x358, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x358, 4) | inferred |
| 416 | 0x6bb4b4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x358, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x358, 4) | inferred |
| 417 | 0x6bb4b4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x358, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x358, 4) | inferred |
| 418 | 0x6bb4b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x358, 4) | inferred |
| 419 | 0x6bb4b4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x358, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x358, 4) | inferred |
| 420 | 0x6bb4b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x358, 4) | inferred |
| 421 | 0x6bb4b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x358, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x358, 4) | inferred |
| 422 | 0x6bb4b8 | (unique, 0x10001db9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10001db9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 423 | 0x6bb4b8 | (unique, 0x23700, 8) = cast((unique, 0x10001db9, 8)) | (unique, 0x23700, 8) | (unique, 0x10001db9, 8) | inferred |
| 424 | 0x6bb4bc | (ram, 0x31ed40, 8)((unique, 0x23700, 8)) |  | (ram, 0x31ed40, 8), (unique, 0x23700, 8) | inferred |
| 425 | 0x6bb4bc | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x361, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x361, 4) | inferred |
| 426 | 0x6bb4bc | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x361, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x361, 4) | inferred |
| 427 | 0x6bb4bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x361, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x361, 4) | inferred |
| 428 | 0x6bb4bc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x361, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x361, 4) | inferred |
| 429 | 0x6bb4bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x361, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x361, 4) | inferred |
| 430 | 0x6bb4bc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x361, 4) | inferred |
| 431 | 0x6bb4bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x361, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x361, 4) | inferred |
| 432 | 0x6bb4bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x361, 4) | inferred |
| 433 | 0x6bb4bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x361, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x361, 4) | inferred |
| 434 | 0x6bb4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x6bb4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 436 | 0x6bb4c4 | (unique, 0x1000172e, 1) = int_equal((unique, 0x10001726, 8), (const, 0x0, 8)) | (unique, 0x1000172e, 1) | (unique, 0x10001726, 8), (const, 0x0, 8) | inferred |
| 437 | 0x6bb4c4 | if ((unique, 0x1000172e, 1)) goto (ram, 0x6bbc98, 1) |  | (ram, 0x6bbc98, 1), (unique, 0x1000172e, 1) | inferred |
| 438 | 0x6bb4c4 | (unique, 0x10001726, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10001726, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 439 | 0x6bb4c4 | (unique, 0x1000172f, 4) = phi((ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4)) | (unique, 0x1000172f, 4) | (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0xd8c348, 4), (ram, 0... | inferred |
| 440 | 0x6bb4c4 | (unique, 0x10001733, 4) = phi((ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)) | (unique, 0x10001733, 4) | (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4), (ram, 0... | inferred |
| 441 | 0x6bb4c4 | (unique, 0x10001737, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (unique, 0x10001737, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 442 | 0x6bb4c4 | (unique, 0x1000173f, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (unique, 0x1000173f, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 443 | 0x6bb4c4 | (unique, 0x10001743, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (unique, 0x10001743, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 444 | 0x6bb4c4 | (unique, 0x1000174b, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x1000174b, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 445 | 0x6bb4c4 | (unique, 0x1000174f, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x1000174f, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 446 | 0x6bb4c4 | (unique, 0x10001757, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10001757, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 447 | 0x6bb4c4 | (unique, 0x1000175b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000175b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 448 | 0x6bb4cc | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 449 | 0x6bb4cc | (ram, 0xd8c348, 4) = phi((ram, 0xd8c348, 4), (ram, 0xd8c348, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (ram, 0xd8c348, 4) | inferred |
| 450 | 0x6bb4cc | (ram, 0xd8c34c, 4) = phi((ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4) | inferred |
| 451 | 0x6bb4cc | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 452 | 0x6bb4cc | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 453 | 0x6bb4cc | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 454 | 0x6bb4cc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 455 | 0x6bb4cc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 456 | 0x6bb4cc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 457 | 0x6bb4cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 458 | 0x6bb4d0 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | inferred |
| 459 | 0x6bb4d0 | (ram, 0xd8c348, 4) = phi((ram, 0xd8c348, 4), (ram, 0xd8c348, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (ram, 0xd8c348, 4) | inferred |
| 460 | 0x6bb4d0 | (ram, 0xd8c34c, 4) = phi((ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (ram, 0xd8c34c, 4) | inferred |
| 461 | 0x6bb4d0 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 462 | 0x6bb4d0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 463 | 0x6bb4d0 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 464 | 0x6bb4d0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 465 | 0x6bb4d0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 466 | 0x6bb4d0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 467 | 0x6bb4d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x6bb4d4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 469 | 0x6bb4d4 | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x3ca, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x3ca, 4) | inferred |
| 470 | 0x6bb4d4 | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x3ca, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x3ca, 4) | inferred |
| 471 | 0x6bb4d4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3ca, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3ca, 4) | inferred |
| 472 | 0x6bb4d4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3ca, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3ca, 4) | inferred |
| 473 | 0x6bb4d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x3ca, 4) | inferred |
| 474 | 0x6bb4d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3ca, 4) | inferred |
| 475 | 0x6bb4d4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3ca, 4) | inferred |
| 476 | 0x6bb4d4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3ca, 4) | inferred |
| 477 | 0x6bb4d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ca, 4) | inferred |
| 478 | 0x6bb4d8 | if ((register, 0x4000, 1)) goto (ram, 0x6bb544, 1) |  | (ram, 0x6bb544, 1), (register, 0x4000, 1) | inferred |
| 479 | 0x6bb4dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x6bb4dc | (unique, 0x10000709, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 481 | 0x6bb4dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000709, 8), (const, 0x124, 8) | inferred |
| 482 | 0x6bb4e0 | (unique, 0x10001e31, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001e31, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x6bb4e0 | (unique, 0x10000719, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6bb4e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000719, 8), (const, 0x128, 8) | inferred |
| 485 | 0x6bb4e0 | (register, 0x4010, 8) = cast((unique, 0x10001e31, 8)) | (register, 0x4010, 8) | (unique, 0x10001e31, 8) | inferred |
| 486 | 0x6bb4e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 487 | 0x6bb4e4 | (unique, 0x10000729, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6bb4e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000729, 8), (const, 0x148, 8) | inferred |
| 489 | 0x6bb4e8 | (unique, 0x10000739, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6bb4e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x10000739, 8), (const, 0x130, 8) | inferred |
| 491 | 0x6bb4ec | (unique, 0x10000749, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 492 | 0x6bb4ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x13c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000749, 8), (const, 0x13c, 8) | inferred |
| 493 | 0x6bb4f0 | (unique, 0x10001e39, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10001e39, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 494 | 0x6bb4f0 | (unique, 0x23700, 8) = cast((unique, 0x10001e39, 8)) | (unique, 0x23700, 8) | (unique, 0x10001e39, 8) | inferred |
| 495 | 0x6bb4fc | (ram, 0x31ec50, 8)((unique, 0x23700, 8), (unique, 0x4a500, 2), (register, 0x5000, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 4), (register, 0x40c0, 4)) |  | (ram, 0x31ec50, 8), (unique, 0x23700, 8), (unique, 0x4a500, 2), (re... | inferred |
| 496 | 0x6bb4fc | (ram, 0xd8c348, 4) = indirect((ram, 0xd8c348, 4), (const, 0x3f3, 4)) | (ram, 0xd8c348, 4) | (ram, 0xd8c348, 4), (const, 0x3f3, 4) | inferred |
| 497 | 0x6bb4fc | (ram, 0xd8c34c, 4) = indirect((ram, 0xd8c34c, 4), (const, 0x3f3, 4)) | (ram, 0xd8c34c, 4) | (ram, 0xd8c34c, 4), (const, 0x3f3, 4) | inferred |
| 498 | 0x6bb4fc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3f3, 4) | inferred |
| 499 | 0x6bb4fc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3f3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 126 | **Edges:** 202

```mermaid
flowchart TD
    BB0["Block 0\n0x6bb1f4\n0x6bb234"]
    BB1["Block 1\n0x6bb238\n0x6bb240"]
    BB2["Block 2\n0x6bb244\n0x6bb254"]
    BB3["Block 3\n0x6bb258\n0x6bb264"]
    BB4["Block 4\n0x6bb270\n0x6bb270"]
    BB5["Block 5\n0x6bb268\n0x6bb26c"]
    BB6["Block 6\n0x6bb274\n0x6bb29c"]
    BB7["Block 7\n0x6bb3ec\n0x6bb400"]
    BB8["Block 8\n0x6bb404\n0x6bb410"]
    BB9["Block 9\n0x6bb414\n0x6bb430"]
    BB10["Block 10\n0x6bb434\n0x6bb440"]
    BB11["Block 11\n0x6bb440\n0x6bb440"]
    BB12["Block 12\n0x6bb444\n0x6bb454"]
    BB13["Block 13\n0x6bb454\n0x6bb454"]
    BB14["Block 14\n0x6bb458\n0x6bb45c"]
    BB15["Block 15\n0x6bb460\n0x6bb468"]
    BB16["Block 16\n0x6bb46c\n0x6bb46c"]
    BB17["Block 17\n0x6bb470\n0x6bb478"]
    BB18["Block 18\n0x6bb47c\n0x6bb480"]
    BB19["Block 19\n0x6bb484\n0x6bb488"]
    BB20["Block 20\n0x6bb48c\n0x6bb4c4"]
    BB21["Block 21\n0x6bb76c\n0x6bb7c0"]
    BB22["Block 22\n0x6bb3c0\n0x6bb3d0"]
    BB23["Block 23\n0x6bb3d4\n0x6bb3e0"]
    BB24["Block 24\n0x6bb4cc\n0x6bb4cc"]
    BB25["Block 25\n0x6bb3e4\n0x6bb3e8"]
    BB26["Block 26\n0x6bb4d0\n0x6bb4d8"]
    BB27["Block 27\n0x6bb544\n0x6bb54c"]
    BB28["Block 28\n0x6bb550\n0x6bb59c"]
    BB29["Block 29\n0x6bb5a0\n0x6bb5a4"]
    BB30["Block 30\n0x6bb7d0\n0x6bb7dc"]
    BB31["Block 31\n0x6bb5a8\n0x6bb5c0"]
    BB32["Block 32\n0x6bb7e0\n0x6bb7ec"]
    BB33["Block 33\n0x6bb7f0\n0x6bb80c"]
    BB34["Block 34\n0x6bb810\n0x6bb850"]
    BB35["Block 35\n0x6bb854\n0x6bb884"]
    BB36["Block 36\n0x6bb5c4\n0x6bb604"]
    BB37["Block 37\n0x6bb4dc\n0x6bb540"]
    BB38["Block 38\n0x6bb888\n0x6bb894"]
    BB39["Block 39\n0x6bb604\n0x6bb604"]
    BB40["Block 40\n0x6bb898\n0x6bb8d4"]
    BB41["Block 41\n0x6bb924\n0x6bb92c"]
    BB42["Block 42\n0x6bb9a8\n0x6bb9ec"]
    BB43["Block 43\n0x6bb930\n0x6bb980"]
    BB44["Block 44\n0x6bb984\n0x6bb988"]
    BB45["Block 45\n0x6bbbec\n0x6bbbf8"]
    BB46["Block 46\n0x6bb98c\n0x6bb9a4"]
    BB47["Block 47\n0x6bbbfc\n0x6bbc08"]
    BB48["Block 48\n0x6bbc0c\n0x6bbc28"]
    BB49["Block 49\n0x6bbc2c\n0x6bbc4c"]
    BB50["Block 50\n0x6bbc50\n0x6bbc84"]
    BB51["Block 51\n0x6bb8d8\n0x6bb920"]
    BB52["Block 52\n0x6bbc88\n0x6bbc8c"]
    BB53["Block 53\n0x6bb2e4\n0x6bb2e8"]
    BB54["Block 54\n0x6bb2ec\n0x6bb308"]
    BB55["Block 55\n0x6bb30c\n0x6bb310"]
    BB56["Block 56\n0x6bb314\n0x6bb318"]
    BB57["Block 57\n0x6bb31c\n0x6bb320"]
    BB58["Block 58\n0x6bb324\n0x6bb330"]
    BB59["Block 59\n0x6bb334\n0x6bb338"]
    BB60["Block 60\n0x6bb33c\n0x6bb34c"]
    BB61["Block 61\n0x6bb350\n0x6bb35c"]
    BB62["Block 62\n0x6bb60c\n0x6bb610"]
    BB63["Block 63\n0x6bb614\n0x6bb620"]
    BB64["Block 64\n0x6bb664\n0x6bb66c"]
    BB65["Block 65\n0x6bb670\n0x6bb694"]
    BB66["Block 66\n0x6bb698\n0x6bb6a4"]
    BB67["Block 67\n0x6bb9f4\n0x6bb9f4"]
    BB68["Block 68\n0x6bb6a8\n0x6bb6ac"]
    BB69["Block 69\n0x6bb9f8\n0x6bba34"]
    BB70["Block 70\n0x6bb624\n0x6bb660"]
    BB71["Block 71\n0x6bb360\n0x6bb368"]
    BB72["Block 72\n0x6bb36c\n0x6bb384"]
    BB73["Block 73\n0x6bb388\n0x6bb394"]
    BB74["Block 74\n0x6bb394\n0x6bb394"]
    BB75["Block 75\n0x6bb398\n0x6bb3a0"]
    BB76["Block 76\n0x6bb6b0\n0x6bb6b4"]
    BB77["Block 77\n0x6bb6b8\n0x6bb6c4"]
    BB78["Block 78\n0x6bb6c8\n0x6bb700"]
    BB79["Block 79\n0x6bb704\n0x6bb738"]
    BB80["Block 80\n0x6bb73c\n0x6bb74c"]
    BB81["Block 81\n0x6bb750\n0x6bb764"]
    BB82["Block 82\n0x6bb7c8\n0x6bb7cc"]
    BB83["Block 83\n0x6bb3a4\n0x6bb3a8"]
    BB84["Block 84\n0x6bba3c\n0x6bba3c"]
    BB85["Block 85\n0x6bb3ac\n0x6bb3bc"]
    BB86["Block 86\n0x6bba40\n0x6bbaa4"]
    BB87["Block 87\n0x6bbaa4\n0x6bbaa4"]
    BB88["Block 88\n0x6bbaa4\n0x6bbafc"]
    BB89["Block 89\n0x6bbafc\n0x6bbafc"]
    BB90["Block 90\n0x6bbafc\n0x6bbb08"]
    BB91["Block 91\n0x6bbb08\n0x6bbb08"]
    BB92["Block 92\n0x6bbb08\n0x6bbb40"]
    BB93["Block 93\n0x6bbb44\n0x6bbb54"]
    BB94["Block 94\n0x6bbb84\n0x6bbb9c"]
    BB95["Block 95\n0x6bbb58\n0x6bbb64"]
    BB96["Block 96\n0x6bbba0\n0x6bbbb0"]
    BB97["Block 97\n0x6bbbb4\n0x6bbbb4"]
    BB98["Block 98\n0x6bbb68\n0x6bbb80"]
    BB99["Block 99\n0x6bbbb8\n0x6bbbc4"]
    BB100["Block 100\n0x6bbc90\n0x6bbc94"]
    BB101["Block 101\n0x6bbbc8\n0x6bbbcc"]
    BB102["Block 102\n0x6bbbd0\n0x6bbbe4"]
    BB103["Block 103\n0x6bb4c4\n0x6bb4c4"]
    BB104["Block 104\n0x6bb2a0\n0x6bb2dc"]
    BB105["Block 105\n0x6bbc94\n0x6bbc94"]
    BB106["Block 106\n0x6bbc98\n0x6bbca8"]
    BB107["Block 107\n0x6bbcac\n0x6bbcb0"]
    BB108["Block 108\n0x6bbcb4\n0x6bbcbc"]
    BB109["Block 109\n0x6bbcc0\n0x6bbcd8"]
    BB110["Block 110\n0x6bbcdc\n0x6bbce0"]
    BB111["Block 111\n0x6bbce4\n0x6bbcf0"]
    BB112["Block 112\n0x6bbcf4\n0x6bbd10"]
    BB113["Block 113\n0x6bbd14\n0x6bbd28"]
    BB114["Block 114\n0x6bbd28\n0x6bbd28"]
    BB115["Block 115\n0x6bbd34\n0x6bbd48"]
    BB116["Block 116\n0x6bbd4c\n0x6bbd68"]
    BB117["Block 117\n0x6bbd6c\n0x6bbd74"]
    BB118["Block 118\n0x6bbd78\n0x6bbdc0"]
    BB119["Block 119\n0x6bbdc4\n0x6bbde8"]
    BB120["Block 120\n0x6bbde8\n0x6bbde8"]
    BB121["Block 121\n0x6bbde8\n0x6bbdf8"]
    BB122["Block 122\n0x6bbdfc\n0x6bbe14"]
    BB123["Block 123\n0x6bbe18\n0x6bbe1c"]
    BB124["Block 124\n0x6bbe20\n0x6bbe24"]
    BB125["Block 125\n0x6bbe28\n0x6bbe58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB125
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB125
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB104
    BB6 -->|"switch case"| BB53
    BB6 -->|"switch case"| BB22
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB100
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB103
    BB21 -->|"fallthrough"| BB103
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB100
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB51
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB103
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB100
    BB53 -->|"branch false"| BB100
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB71
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB70
    BB64 -->|"branch false"| BB100
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB105
    BB70 -->|"fallthrough"| BB79
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB83
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB105
    BB82 -->|"fallthrough"| BB102
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB97
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB105
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB106
    BB103 -->|"branch true"| BB125
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB125
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB107 -->|"branch false"| BB125
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB125
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB115
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB125
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB125
    BB113 -->|"branch false"| BB118
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB118
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB125
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB125
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB122
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bb1f4 | 0x6bb234 | 0 | 2 |
| 1 | 0x6bb238 | 0x6bb240 | 1 | 2 |
| 2 | 0x6bb244 | 0x6bb254 | 1 | 2 |
| 3 | 0x6bb258 | 0x6bb264 | 1 | 2 |
| 4 | 0x6bb270 | 0x6bb270 | 2 | 1 |
| 5 | 0x6bb268 | 0x6bb26c | 1 | 1 |
| 6 | 0x6bb274 | 0x6bb29c | 2 | 5 |
| 7 | 0x6bb3ec | 0x6bb400 | 1 | 2 |
| 8 | 0x6bb404 | 0x6bb410 | 1 | 2 |
| 9 | 0x6bb414 | 0x6bb430 | 1 | 2 |
| 10 | 0x6bb434 | 0x6bb440 | 1 | 2 |
| 11 | 0x6bb440 | 0x6bb440 | 1 | 1 |
| 12 | 0x6bb444 | 0x6bb454 | 5 | 2 |
| 13 | 0x6bb454 | 0x6bb454 | 1 | 1 |
| 14 | 0x6bb458 | 0x6bb45c | 2 | 2 |
| 15 | 0x6bb460 | 0x6bb468 | 1 | 2 |
| 16 | 0x6bb46c | 0x6bb46c | 1 | 2 |
| 17 | 0x6bb470 | 0x6bb478 | 1 | 2 |
| 18 | 0x6bb47c | 0x6bb480 | 1 | 2 |
| 19 | 0x6bb484 | 0x6bb488 | 1 | 2 |
| 20 | 0x6bb48c | 0x6bb4c4 | 5 | 1 |
| 21 | 0x6bb76c | 0x6bb7c0 | 2 | 1 |
| 22 | 0x6bb3c0 | 0x6bb3d0 | 1 | 2 |
| 23 | 0x6bb3d4 | 0x6bb3e0 | 1 | 2 |
| 24 | 0x6bb4cc | 0x6bb4cc | 2 | 1 |
| 25 | 0x6bb3e4 | 0x6bb3e8 | 1 | 1 |
| 26 | 0x6bb4d0 | 0x6bb4d8 | 2 | 2 |
| 27 | 0x6bb544 | 0x6bb54c | 1 | 2 |
| 28 | 0x6bb550 | 0x6bb59c | 1 | 2 |
| 29 | 0x6bb5a0 | 0x6bb5a4 | 1 | 2 |
| 30 | 0x6bb7d0 | 0x6bb7dc | 1 | 1 |
| 31 | 0x6bb5a8 | 0x6bb5c0 | 1 | 1 |
| 32 | 0x6bb7e0 | 0x6bb7ec | 2 | 2 |
| 33 | 0x6bb7f0 | 0x6bb80c | 1 | 1 |
| 34 | 0x6bb810 | 0x6bb850 | 3 | 2 |
| 35 | 0x6bb854 | 0x6bb884 | 1 | 1 |
| 36 | 0x6bb5c4 | 0x6bb604 | 1 | 1 |
| 37 | 0x6bb4dc | 0x6bb540 | 1 | 1 |
| 38 | 0x6bb888 | 0x6bb894 | 3 | 1 |
| 39 | 0x6bb604 | 0x6bb604 | 2 | 2 |
| 40 | 0x6bb898 | 0x6bb8d4 | 1 | 2 |
| 41 | 0x6bb924 | 0x6bb92c | 1 | 2 |
| 42 | 0x6bb9a8 | 0x6bb9ec | 1 | 1 |
| 43 | 0x6bb930 | 0x6bb980 | 1 | 2 |
| 44 | 0x6bb984 | 0x6bb988 | 1 | 2 |
| 45 | 0x6bbbec | 0x6bbbf8 | 1 | 1 |
| 46 | 0x6bb98c | 0x6bb9a4 | 1 | 1 |
| 47 | 0x6bbbfc | 0x6bbc08 | 2 | 2 |
| 48 | 0x6bbc0c | 0x6bbc28 | 1 | 1 |
| 49 | 0x6bbc2c | 0x6bbc4c | 3 | 2 |
| 50 | 0x6bbc50 | 0x6bbc84 | 1 | 1 |
| 51 | 0x6bb8d8 | 0x6bb920 | 1 | 1 |
| 52 | 0x6bbc88 | 0x6bbc8c | 3 | 1 |
| 53 | 0x6bb2e4 | 0x6bb2e8 | 1 | 2 |
| 54 | 0x6bb2ec | 0x6bb308 | 1 | 2 |
| 55 | 0x6bb30c | 0x6bb310 | 1 | 2 |
| 56 | 0x6bb314 | 0x6bb318 | 1 | 2 |
| 57 | 0x6bb31c | 0x6bb320 | 1 | 2 |
| 58 | 0x6bb324 | 0x6bb330 | 1 | 2 |
| 59 | 0x6bb334 | 0x6bb338 | 1 | 2 |
| 60 | 0x6bb33c | 0x6bb34c | 1 | 1 |
| 61 | 0x6bb350 | 0x6bb35c | 7 | 2 |
| 62 | 0x6bb60c | 0x6bb610 | 1 | 2 |
| 63 | 0x6bb614 | 0x6bb620 | 1 | 2 |
| 64 | 0x6bb664 | 0x6bb66c | 2 | 2 |
| 65 | 0x6bb670 | 0x6bb694 | 1 | 2 |
| 66 | 0x6bb698 | 0x6bb6a4 | 1 | 2 |
| 67 | 0x6bb9f4 | 0x6bb9f4 | 2 | 1 |
| 68 | 0x6bb6a8 | 0x6bb6ac | 1 | 1 |
| 69 | 0x6bb9f8 | 0x6bba34 | 2 | 1 |
| 70 | 0x6bb624 | 0x6bb660 | 1 | 1 |
| 71 | 0x6bb360 | 0x6bb368 | 1 | 2 |
| 72 | 0x6bb36c | 0x6bb384 | 1 | 2 |
| 73 | 0x6bb388 | 0x6bb394 | 1 | 2 |
| 74 | 0x6bb394 | 0x6bb394 | 1 | 1 |
| 75 | 0x6bb398 | 0x6bb3a0 | 4 | 2 |
| 76 | 0x6bb6b0 | 0x6bb6b4 | 1 | 2 |
| 77 | 0x6bb6b8 | 0x6bb6c4 | 1 | 2 |
| 78 | 0x6bb6c8 | 0x6bb700 | 1 | 1 |
| 79 | 0x6bb704 | 0x6bb738 | 2 | 2 |
| 80 | 0x6bb73c | 0x6bb74c | 1 | 1 |
| 81 | 0x6bb750 | 0x6bb764 | 2 | 1 |
| 82 | 0x6bb7c8 | 0x6bb7cc | 2 | 1 |
| 83 | 0x6bb3a4 | 0x6bb3a8 | 1 | 2 |
| 84 | 0x6bba3c | 0x6bba3c | 1 | 1 |
| 85 | 0x6bb3ac | 0x6bb3bc | 1 | 1 |
| 86 | 0x6bba40 | 0x6bbaa4 | 2 | 2 |
| 87 | 0x6bbaa4 | 0x6bbaa4 | 1 | 1 |
| 88 | 0x6bbaa4 | 0x6bbafc | 2 | 2 |
| 89 | 0x6bbafc | 0x6bbafc | 1 | 1 |
| 90 | 0x6bbafc | 0x6bbb08 | 2 | 2 |
| 91 | 0x6bbb08 | 0x6bbb08 | 1 | 1 |
| 92 | 0x6bbb08 | 0x6bbb40 | 2 | 2 |
| 93 | 0x6bbb44 | 0x6bbb54 | 1 | 2 |
| 94 | 0x6bbb84 | 0x6bbb9c | 2 | 1 |
| 95 | 0x6bbb58 | 0x6bbb64 | 1 | 2 |
| 96 | 0x6bbba0 | 0x6bbbb0 | 1 | 1 |
| 97 | 0x6bbbb4 | 0x6bbbb4 | 2 | 1 |
| 98 | 0x6bbb68 | 0x6bbb80 | 1 | 1 |
| 99 | 0x6bbbb8 | 0x6bbbc4 | 2 | 2 |
| 100 | 0x6bbc90 | 0x6bbc94 | 6 | 1 |
| 101 | 0x6bbbc8 | 0x6bbbcc | 1 | 1 |
| 102 | 0x6bbbd0 | 0x6bbbe4 | 2 | 1 |
| 103 | 0x6bb4c4 | 0x6bb4c4 | 4 | 2 |
| 104 | 0x6bb2a0 | 0x6bb2dc | 1 | 1 |
| 105 | 0x6bbc94 | 0x6bbc94 | 4 | 2 |
| 106 | 0x6bbc98 | 0x6bbca8 | 2 | 2 |
| 107 | 0x6bbcac | 0x6bbcb0 | 1 | 2 |
| 108 | 0x6bbcb4 | 0x6bbcbc | 2 | 2 |
| 109 | 0x6bbcc0 | 0x6bbcd8 | 1 | 2 |
| 110 | 0x6bbcdc | 0x6bbce0 | 1 | 2 |
| 111 | 0x6bbce4 | 0x6bbcf0 | 2 | 2 |
| 112 | 0x6bbcf4 | 0x6bbd10 | 1 | 2 |
| 113 | 0x6bbd14 | 0x6bbd28 | 1 | 2 |
| 114 | 0x6bbd28 | 0x6bbd28 | 1 | 1 |
| 115 | 0x6bbd34 | 0x6bbd48 | 1 | 2 |
| 116 | 0x6bbd4c | 0x6bbd68 | 1 | 2 |
| 117 | 0x6bbd6c | 0x6bbd74 | 1 | 1 |
| 118 | 0x6bbd78 | 0x6bbdc0 | 3 | 2 |
| 119 | 0x6bbdc4 | 0x6bbde8 | 1 | 2 |
| 120 | 0x6bbde8 | 0x6bbde8 | 1 | 1 |
| 121 | 0x6bbde8 | 0x6bbdf8 | 2 | 1 |
| 122 | 0x6bbdfc | 0x6bbe14 | 2 | 2 |
| 123 | 0x6bbe18 | 0x6bbe1c | 1 | 1 |
| 124 | 0x6bbe20 | 0x6bbe24 | 2 | 1 |
| 125 | 0x6bbe28 | 0x6bbe58 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 120 | **Edges:** 195

```mermaid
flowchart TD
    BB0["Block 0\n0x6bb1f4\n0x6bb237"]
    BB1["Block 1\n0x6bb238\n0x6bb243"]
    BB2["Block 2\n0x6bb244\n0x6bb257"]
    BB3["Block 3\n0x6bb258\n0x6bb267"]
    BB4["Block 4\n0x6bb268\n0x6bb26f"]
    BB5["Block 5\n0x6bb270\n0x6bb273"]
    BB6["Block 6\n0x6bb274\n0x6bb28b"]
    BB7["Block 7\n0x6bb28c\n0x6bb29b"]
    BB8["Block 8\n0x6bb29c\n0x6bb29f"]
    BB9["Block 9\n0x6bb2a0\n0x6bb2df"]
    BB10["Block 10\n0x6bb2e0\n0x6bb2e3"]
    BB11["Block 11\n0x6bb2e4\n0x6bb2eb"]
    BB12["Block 12\n0x6bb2ec\n0x6bb30b"]
    BB13["Block 13\n0x6bb30c\n0x6bb313"]
    BB14["Block 14\n0x6bb314\n0x6bb31b"]
    BB15["Block 15\n0x6bb31c\n0x6bb323"]
    BB16["Block 16\n0x6bb324\n0x6bb333"]
    BB17["Block 17\n0x6bb334\n0x6bb33b"]
    BB18["Block 18\n0x6bb33c\n0x6bb34f"]
    BB19["Block 19\n0x6bb350\n0x6bb35f"]
    BB20["Block 20\n0x6bb360\n0x6bb36b"]
    BB21["Block 21\n0x6bb36c\n0x6bb387"]
    BB22["Block 22\n0x6bb388\n0x6bb397"]
    BB23["Block 23\n0x6bb398\n0x6bb3a3"]
    BB24["Block 24\n0x6bb3a4\n0x6bb3ab"]
    BB25["Block 25\n0x6bb3ac\n0x6bb3bf"]
    BB26["Block 26\n0x6bb3c0\n0x6bb3d3"]
    BB27["Block 27\n0x6bb3d4\n0x6bb3e3"]
    BB28["Block 28\n0x6bb3e4\n0x6bb3eb"]
    BB29["Block 29\n0x6bb3ec\n0x6bb403"]
    BB30["Block 30\n0x6bb404\n0x6bb413"]
    BB31["Block 31\n0x6bb414\n0x6bb433"]
    BB32["Block 32\n0x6bb434\n0x6bb443"]
    BB33["Block 33\n0x6bb444\n0x6bb45f"]
    BB34["Block 34\n0x6bb460\n0x6bb46b"]
    BB35["Block 35\n0x6bb46c\n0x6bb46f"]
    BB36["Block 36\n0x6bb470\n0x6bb47b"]
    BB37["Block 37\n0x6bb47c\n0x6bb483"]
    BB38["Block 38\n0x6bb484\n0x6bb48b"]
    BB39["Block 39\n0x6bb48c\n0x6bb4c7"]
    BB40["Block 40\n0x6bb4c8\n0x6bb4cb"]
    BB41["Block 41\n0x6bb4cc\n0x6bb4cf"]
    BB42["Block 42\n0x6bb4d0\n0x6bb4db"]
    BB43["Block 43\n0x6bb4dc\n0x6bb543"]
    BB44["Block 44\n0x6bb544\n0x6bb54f"]
    BB45["Block 45\n0x6bb550\n0x6bb59f"]
    BB46["Block 46\n0x6bb5a0\n0x6bb5a7"]
    BB47["Block 47\n0x6bb5a8\n0x6bb5c3"]
    BB48["Block 48\n0x6bb5c4\n0x6bb607"]
    BB49["Block 49\n0x6bb608\n0x6bb60b"]
    BB50["Block 50\n0x6bb60c\n0x6bb613"]
    BB51["Block 51\n0x6bb614\n0x6bb623"]
    BB52["Block 52\n0x6bb624\n0x6bb663"]
    BB53["Block 53\n0x6bb664\n0x6bb66f"]
    BB54["Block 54\n0x6bb670\n0x6bb697"]
    BB55["Block 55\n0x6bb698\n0x6bb6a7"]
    BB56["Block 56\n0x6bb6a8\n0x6bb6af"]
    BB57["Block 57\n0x6bb6b0\n0x6bb6b7"]
    BB58["Block 58\n0x6bb6b8\n0x6bb6c7"]
    BB59["Block 59\n0x6bb6c8\n0x6bb703"]
    BB60["Block 60\n0x6bb704\n0x6bb73b"]
    BB61["Block 61\n0x6bb73c\n0x6bb74f"]
    BB62["Block 62\n0x6bb750\n0x6bb767"]
    BB63["Block 63\n0x6bb768\n0x6bb76b"]
    BB64["Block 64\n0x6bb76c\n0x6bb7c3"]
    BB65["Block 65\n0x6bb7c4\n0x6bb7c7"]
    BB66["Block 66\n0x6bb7c8\n0x6bb7cf"]
    BB67["Block 67\n0x6bb7d0\n0x6bb7df"]
    BB68["Block 68\n0x6bb7e0\n0x6bb7ef"]
    BB69["Block 69\n0x6bb7f0\n0x6bb80f"]
    BB70["Block 70\n0x6bb810\n0x6bb853"]
    BB71["Block 71\n0x6bb854\n0x6bb887"]
    BB72["Block 72\n0x6bb888\n0x6bb897"]
    BB73["Block 73\n0x6bb898\n0x6bb8d7"]
    BB74["Block 74\n0x6bb8d8\n0x6bb923"]
    BB75["Block 75\n0x6bb924\n0x6bb92f"]
    BB76["Block 76\n0x6bb930\n0x6bb983"]
    BB77["Block 77\n0x6bb984\n0x6bb98b"]
    BB78["Block 78\n0x6bb98c\n0x6bb9a7"]
    BB79["Block 79\n0x6bb9a8\n0x6bb9ef"]
    BB80["Block 80\n0x6bb9f0\n0x6bb9f3"]
    BB81["Block 81\n0x6bb9f4\n0x6bb9f7"]
    BB82["Block 82\n0x6bb9f8\n0x6bba37"]
    BB83["Block 83\n0x6bba38\n0x6bba3b"]
    BB84["Block 84\n0x6bba3c\n0x6bba3f"]
    BB85["Block 85\n0x6bba40\n0x6bbb43"]
    BB86["Block 86\n0x6bbb44\n0x6bbb57"]
    BB87["Block 87\n0x6bbb58\n0x6bbb67"]
    BB88["Block 88\n0x6bbb68\n0x6bbb83"]
    BB89["Block 89\n0x6bbb84\n0x6bbb9f"]
    BB90["Block 90\n0x6bbba0\n0x6bbbb3"]
    BB91["Block 91\n0x6bbbb4\n0x6bbbb7"]
    BB92["Block 92\n0x6bbbb8\n0x6bbbc7"]
    BB93["Block 93\n0x6bbbc8\n0x6bbbcf"]
    BB94["Block 94\n0x6bbbd0\n0x6bbbe7"]
    BB95["Block 95\n0x6bbbe8\n0x6bbbeb"]
    BB96["Block 96\n0x6bbbec\n0x6bbbfb"]
    BB97["Block 97\n0x6bbbfc\n0x6bbc0b"]
    BB98["Block 98\n0x6bbc0c\n0x6bbc2b"]
    BB99["Block 99\n0x6bbc2c\n0x6bbc4f"]
    BB100["Block 100\n0x6bbc50\n0x6bbc87"]
    BB101["Block 101\n0x6bbc88\n0x6bbc8f"]
    BB102["Block 102\n0x6bbc90\n0x6bbc97"]
    BB103["Block 103\n0x6bbc98\n0x6bbcab"]
    BB104["Block 104\n0x6bbcac\n0x6bbcb3"]
    BB105["Block 105\n0x6bbcb4\n0x6bbcbf"]
    BB106["Block 106\n0x6bbcc0\n0x6bbcdb"]
    BB107["Block 107\n0x6bbcdc\n0x6bbce3"]
    BB108["Block 108\n0x6bbce4\n0x6bbcf3"]
    BB109["Block 109\n0x6bbcf4\n0x6bbd13"]
    BB110["Block 110\n0x6bbd14\n0x6bbd33"]
    BB111["Block 111\n0x6bbd34\n0x6bbd4b"]
    BB112["Block 112\n0x6bbd4c\n0x6bbd6b"]
    BB113["Block 113\n0x6bbd6c\n0x6bbd77"]
    BB114["Block 114\n0x6bbd78\n0x6bbdc3"]
    BB115["Block 115\n0x6bbdc4\n0x6bbdfb"]
    BB116["Block 116\n0x6bbdfc\n0x6bbe17"]
    BB117["Block 117\n0x6bbe18\n0x6bbe1f"]
    BB118["Block 118\n0x6bbe20\n0x6bbe27"]
    BB119["Block 119\n0x6bbe28\n0x6bbe5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB119
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB119
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB102
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB11
    BB8 -->|"COMPUTED JUMP"| BB26
    BB8 -->|"COMPUTED JUMP"| BB29
    BB9 -->|"CONDITIONAL JUMP"| BB103
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB119
    BB11 -->|"CONDITIONAL JUMP"| BB102
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB50
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB57
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB84
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB85
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB42
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB64
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB64
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB103
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB119
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB72
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB70
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB67
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB68
    BB48 -->|"CONDITIONAL JUMP"| BB102
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB73
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"CONDITIONAL JUMP"| BB102
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB81
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB81
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB82
    BB57 -->|"CONDITIONAL JUMP"| BB66
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB103
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB119
    BB64 -->|"CONDITIONAL JUMP"| BB103
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB119
    BB66 -->|"UNCONDITIONAL JUMP"| BB94
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB102
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB101
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB99
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB96
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB97
    BB79 -->|"CONDITIONAL JUMP"| BB103
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB119
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB103
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB119
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB92
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB102
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB103
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB119
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB119
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB119
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB119
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB111
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB119
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB119
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB114
    BB111 -->|"CONDITIONAL JUMP"| BB119
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB119
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bb1f4 | 0x6bb237 | 17 |
| 1 | 0x6bb238 | 0x6bb243 | 3 |
| 2 | 0x6bb244 | 0x6bb257 | 5 |
| 3 | 0x6bb258 | 0x6bb267 | 4 |
| 4 | 0x6bb268 | 0x6bb26f | 2 |
| 5 | 0x6bb270 | 0x6bb273 | 1 |
| 6 | 0x6bb274 | 0x6bb28b | 6 |
| 7 | 0x6bb28c | 0x6bb29b | 4 |
| 8 | 0x6bb29c | 0x6bb29f | 1 |
| 9 | 0x6bb2a0 | 0x6bb2df | 16 |
| 10 | 0x6bb2e0 | 0x6bb2e3 | 1 |
| 11 | 0x6bb2e4 | 0x6bb2eb | 2 |
| 12 | 0x6bb2ec | 0x6bb30b | 8 |
| 13 | 0x6bb30c | 0x6bb313 | 2 |
| 14 | 0x6bb314 | 0x6bb31b | 2 |
| 15 | 0x6bb31c | 0x6bb323 | 2 |
| 16 | 0x6bb324 | 0x6bb333 | 4 |
| 17 | 0x6bb334 | 0x6bb33b | 2 |
| 18 | 0x6bb33c | 0x6bb34f | 5 |
| 19 | 0x6bb350 | 0x6bb35f | 4 |
| 20 | 0x6bb360 | 0x6bb36b | 3 |
| 21 | 0x6bb36c | 0x6bb387 | 7 |
| 22 | 0x6bb388 | 0x6bb397 | 4 |
| 23 | 0x6bb398 | 0x6bb3a3 | 3 |
| 24 | 0x6bb3a4 | 0x6bb3ab | 2 |
| 25 | 0x6bb3ac | 0x6bb3bf | 5 |
| 26 | 0x6bb3c0 | 0x6bb3d3 | 5 |
| 27 | 0x6bb3d4 | 0x6bb3e3 | 4 |
| 28 | 0x6bb3e4 | 0x6bb3eb | 2 |
| 29 | 0x6bb3ec | 0x6bb403 | 6 |
| 30 | 0x6bb404 | 0x6bb413 | 4 |
| 31 | 0x6bb414 | 0x6bb433 | 8 |
| 32 | 0x6bb434 | 0x6bb443 | 4 |
| 33 | 0x6bb444 | 0x6bb45f | 7 |
| 34 | 0x6bb460 | 0x6bb46b | 3 |
| 35 | 0x6bb46c | 0x6bb46f | 1 |
| 36 | 0x6bb470 | 0x6bb47b | 3 |
| 37 | 0x6bb47c | 0x6bb483 | 2 |
| 38 | 0x6bb484 | 0x6bb48b | 2 |
| 39 | 0x6bb48c | 0x6bb4c7 | 15 |
| 40 | 0x6bb4c8 | 0x6bb4cb | 1 |
| 41 | 0x6bb4cc | 0x6bb4cf | 1 |
| 42 | 0x6bb4d0 | 0x6bb4db | 3 |
| 43 | 0x6bb4dc | 0x6bb543 | 26 |
| 44 | 0x6bb544 | 0x6bb54f | 3 |
| 45 | 0x6bb550 | 0x6bb59f | 20 |
| 46 | 0x6bb5a0 | 0x6bb5a7 | 2 |
| 47 | 0x6bb5a8 | 0x6bb5c3 | 7 |
| 48 | 0x6bb5c4 | 0x6bb607 | 17 |
| 49 | 0x6bb608 | 0x6bb60b | 1 |
| 50 | 0x6bb60c | 0x6bb613 | 2 |
| 51 | 0x6bb614 | 0x6bb623 | 4 |
| 52 | 0x6bb624 | 0x6bb663 | 16 |
| 53 | 0x6bb664 | 0x6bb66f | 3 |
| 54 | 0x6bb670 | 0x6bb697 | 10 |
| 55 | 0x6bb698 | 0x6bb6a7 | 4 |
| 56 | 0x6bb6a8 | 0x6bb6af | 2 |
| 57 | 0x6bb6b0 | 0x6bb6b7 | 2 |
| 58 | 0x6bb6b8 | 0x6bb6c7 | 4 |
| 59 | 0x6bb6c8 | 0x6bb703 | 15 |
| 60 | 0x6bb704 | 0x6bb73b | 14 |
| 61 | 0x6bb73c | 0x6bb74f | 5 |
| 62 | 0x6bb750 | 0x6bb767 | 6 |
| 63 | 0x6bb768 | 0x6bb76b | 1 |
| 64 | 0x6bb76c | 0x6bb7c3 | 22 |
| 65 | 0x6bb7c4 | 0x6bb7c7 | 1 |
| 66 | 0x6bb7c8 | 0x6bb7cf | 2 |
| 67 | 0x6bb7d0 | 0x6bb7df | 4 |
| 68 | 0x6bb7e0 | 0x6bb7ef | 4 |
| 69 | 0x6bb7f0 | 0x6bb80f | 8 |
| 70 | 0x6bb810 | 0x6bb853 | 17 |
| 71 | 0x6bb854 | 0x6bb887 | 13 |
| 72 | 0x6bb888 | 0x6bb897 | 4 |
| 73 | 0x6bb898 | 0x6bb8d7 | 16 |
| 74 | 0x6bb8d8 | 0x6bb923 | 19 |
| 75 | 0x6bb924 | 0x6bb92f | 3 |
| 76 | 0x6bb930 | 0x6bb983 | 21 |
| 77 | 0x6bb984 | 0x6bb98b | 2 |
| 78 | 0x6bb98c | 0x6bb9a7 | 7 |
| 79 | 0x6bb9a8 | 0x6bb9ef | 18 |
| 80 | 0x6bb9f0 | 0x6bb9f3 | 1 |
| 81 | 0x6bb9f4 | 0x6bb9f7 | 1 |
| 82 | 0x6bb9f8 | 0x6bba37 | 16 |
| 83 | 0x6bba38 | 0x6bba3b | 1 |
| 84 | 0x6bba3c | 0x6bba3f | 1 |
| 85 | 0x6bba40 | 0x6bbb43 | 65 |
| 86 | 0x6bbb44 | 0x6bbb57 | 5 |
| 87 | 0x6bbb58 | 0x6bbb67 | 4 |
| 88 | 0x6bbb68 | 0x6bbb83 | 7 |
| 89 | 0x6bbb84 | 0x6bbb9f | 7 |
| 90 | 0x6bbba0 | 0x6bbbb3 | 5 |
| 91 | 0x6bbbb4 | 0x6bbbb7 | 1 |
| 92 | 0x6bbbb8 | 0x6bbbc7 | 4 |
| 93 | 0x6bbbc8 | 0x6bbbcf | 2 |
| 94 | 0x6bbbd0 | 0x6bbbe7 | 6 |
| 95 | 0x6bbbe8 | 0x6bbbeb | 1 |
| 96 | 0x6bbbec | 0x6bbbfb | 4 |
| 97 | 0x6bbbfc | 0x6bbc0b | 4 |
| 98 | 0x6bbc0c | 0x6bbc2b | 8 |
| 99 | 0x6bbc2c | 0x6bbc4f | 9 |
| 100 | 0x6bbc50 | 0x6bbc87 | 14 |
| 101 | 0x6bbc88 | 0x6bbc8f | 2 |
| 102 | 0x6bbc90 | 0x6bbc97 | 2 |
| 103 | 0x6bbc98 | 0x6bbcab | 5 |
| 104 | 0x6bbcac | 0x6bbcb3 | 2 |
| 105 | 0x6bbcb4 | 0x6bbcbf | 3 |
| 106 | 0x6bbcc0 | 0x6bbcdb | 7 |
| 107 | 0x6bbcdc | 0x6bbce3 | 2 |
| 108 | 0x6bbce4 | 0x6bbcf3 | 4 |
| 109 | 0x6bbcf4 | 0x6bbd13 | 8 |
| 110 | 0x6bbd14 | 0x6bbd33 | 8 |
| 111 | 0x6bbd34 | 0x6bbd4b | 6 |
| 112 | 0x6bbd4c | 0x6bbd6b | 8 |
| 113 | 0x6bbd6c | 0x6bbd77 | 3 |
| 114 | 0x6bbd78 | 0x6bbdc3 | 19 |
| 115 | 0x6bbdc4 | 0x6bbdfb | 14 |
| 116 | 0x6bbdfc | 0x6bbe17 | 7 |
| 117 | 0x6bbe18 | 0x6bbe1f | 2 |
| 118 | 0x6bbe20 | 0x6bbe27 | 2 |
| 119 | 0x6bbe28 | 0x6bbe5b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 14 | 20 |
| 18 | 21 |
| 6 | 22 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 28 | 34 |
| 34 | 35 |
| 27 | 36 |
| 26 | 37 |
| 26 | 38 |
| 26 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 47 | 48 |
| 43 | 49 |
| 49 | 50 |
| 40 | 51 |
| 40 | 52 |
| 6 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 54 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 66 | 68 |
| 65 | 69 |
| 63 | 70 |
| 61 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 71 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 61 | 79 |
| 79 | 80 |
| 79 | 81 |
| 76 | 82 |
| 75 | 83 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |
| 92 | 93 |
| 92 | 94 |
| 93 | 95 |
| 95 | 96 |
| 92 | 97 |
| 95 | 98 |
| 92 | 99 |
| 99 | 101 |
| 6 | 104 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 110 | 115 |
| 115 | 116 |
| 116 | 117 |
| 109 | 118 |
| 118 | 119 |
| 122 | 123 |
| 122 | 124 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 5 | 0..4 | 104, 53, 22, 7, 100 | out_edges=5 |
| jump_table_candidate | 6 | 0x6bb29c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | pEventGroup | CEventGroup * |
| parameter | this | CCollisionEventScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31c820, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3319b0, 8) |
| call_arg | callee: (ram, 0x330030, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x329260, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31ed40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ec50, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ec50, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000811, 8) |
| call_arg | callee: (ram, 0x31e520, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e0c0, 8) |
| call_arg | callee: (ram, 0x32a800, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanForCollisionEvents["ScanForCollisionEvents"]
    ProcessFirst_caller["ProcessFirst"]
    ProcessFirst_caller --> ScanForCollisionEvents
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForCollisionEvents -->|"call"| IsGoToTask_callee
    CEventBuildingCollision_callee["CEventBuildingCollision"]
    ScanForCollisionEvents -->|"call"| CEventBuildingCollision_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    _CEventBuildingCollision_callee["~CEventBuildingCollision"]
    ScanForCollisionEvents -->|"call"| _CEventBuildingCollision_callee
    KillPedWithCar_callee["KillPedWithCar"]
    ScanForCollisionEvents -->|"call"| KillPedWithCar_callee
    IsPlayer_callee["IsPlayer"]
    ScanForCollisionEvents -->|"call"| IsPlayer_callee
    atan2f_callee["atan2f"]
    ScanForCollisionEvents -->|"call"| atan2f_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForCollisionEvents -->|"call"| IsGoToTask_callee
    CEventObjectCollision_callee["CEventObjectCollision"]
    ScanForCollisionEvents -->|"call"| CEventObjectCollision_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    _CEventObjectCollision_callee["~CEventObjectCollision"]
    ScanForCollisionEvents -->|"call"| _CEventObjectCollision_callee
    IsPlayer_callee["IsPlayer"]
    ScanForCollisionEvents -->|"call"| IsPlayer_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| CEventPedCollisionWithPed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    Say_callee["Say"]
    ScanForCollisionEvents -->|"call"| Say_callee
    IsPlayer_callee["IsPlayer"]
    ScanForCollisionEvents -->|"call"| IsPlayer_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| CEventPedCollisionWithPed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| CEventPedCollisionWithPed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    _CEventPedCollisionWithPed_callee["~CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| _CEventPedCollisionWithPed_callee
    ComputePedHitSide_callee["ComputePedHitSide"]
    ScanForCollisionEvents -->|"call"| ComputePedHitSide_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ScanForCollisionEvents -->|"call"| CPedDamageResponseCalculator_callee
    IsPlayer_callee["IsPlayer"]
    ScanForCollisionEvents -->|"call"| IsPlayer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForCollisionEvents -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ScanForCollisionEvents -->|"call"| IsGoToTask_callee
    ComputePedHitSide_callee["ComputePedHitSide"]
    ScanForCollisionEvents -->|"call"| ComputePedHitSide_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ScanForCollisionEvents -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ScanForCollisionEvents -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ScanForCollisionEvents -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ScanForCollisionEvents -->|"call"| ComputeDamageResponse_callee
    _CEventDamage_callee["~CEventDamage"]
    ScanForCollisionEvents -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ScanForCollisionEvents -->|"call"| _CPedDamageResponseCalculator_callee
    GetLocalDirection_callee["GetLocalDirection"]
    ScanForCollisionEvents -->|"call"| GetLocalDirection_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    ScanForCollisionEvents -->|"call"| GenerateDamageEvent_callee
    Say_callee["Say"]
    ScanForCollisionEvents -->|"call"| Say_callee
    GetAcquaintances_callee["GetAcquaintances"]
    ScanForCollisionEvents -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    ScanForCollisionEvents -->|"call"| GetPedFlag_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    ScanForCollisionEvents -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    ScanForCollisionEvents -->|"call"| _CEventAcquaintancePed_callee
    _CEventPedCollisionWithPed_callee["~CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| _CEventPedCollisionWithPed_callee
    IsPlayer_callee["IsPlayer"]
    ScanForCollisionEvents -->|"call"| IsPlayer_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| CEventPedCollisionWithPed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    IsPlayer_callee["IsPlayer"]
    ScanForCollisionEvents -->|"call"| IsPlayer_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| CEventPedCollisionWithPed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| CEventPedCollisionWithPed_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    _CEventPedCollisionWithPed_callee["~CEventPedCollisionWithPed"]
    ScanForCollisionEvents -->|"call"| _CEventPedCollisionWithPed_callee
    CEventVehicleCollision_callee["CEventVehicleCollision"]
    ScanForCollisionEvents -->|"call"| CEventVehicleCollision_callee
    Add_callee["Add"]
    ScanForCollisionEvents -->|"call"| Add_callee
    _CEventVehicleCollision_callee["~CEventVehicleCollision"]
    ScanForCollisionEvents -->|"call"| _CEventVehicleCollision_callee
    GetColModel_callee["GetColModel"]
    ScanForCollisionEvents -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ScanForCollisionEvents -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    ScanForCollisionEvents -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    ScanForCollisionEvents -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ScanForCollisionEvents -->|"call"| LimitRadianAngle_callee
    atan2f_callee["atan2f"]
    ScanForCollisionEvents -->|"call"| atan2f_callee
    Normalise_callee["Normalise"]
    ScanForCollisionEvents -->|"call"| Normalise_callee
    None_callee[""]
    ScanForCollisionEvents -->|"call"| None_callee
    KillPedWithCar_callee["KillPedWithCar"]
    ScanForCollisionEvents -->|"call"| KillPedWithCar_callee
    GetAcquaintances_callee["GetAcquaintances"]
    ScanForCollisionEvents -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    ScanForCollisionEvents -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFirst` | `CPedIntelligence` | `0x6bd5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bb24c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6bb25c` | No | Yes | IsGoToTask |
| `CEventBuildingCollision` | `CEventBuildingCollision` | `0x31c820` | `0x6bb2bc` | No | Yes | CEventBuildingCollision |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb2cc` | No | Yes | Add |
| `~CEventBuildingCollision` | `CEventBuildingCollision` | `0x3319b0` | `0x6bb2d4` | No | Yes | ~CEventBuildingCollision |
| `KillPedWithCar` | `CPed` | `0x330030` | `0x6bb34c` | No | Yes | KillPedWithCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bb39c` | No | Yes | IsPlayer |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6bb3b4` | No | Yes | atan2f |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bb3c8` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6bb3d8` | No | Yes | IsGoToTask |
| `CEventObjectCollision` | `CEventObjectCollision` | `0x329260` | `0x6bb4a4` | No | Yes | CEventObjectCollision |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb4b4` | No | Yes | Add |
| `~CEventObjectCollision` | `CEventObjectCollision` | `0x31ed40` | `0x6bb4bc` | No | Yes | ~CEventObjectCollision |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bb4d4` | No | Yes | IsPlayer |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31ec50` | `0x6bb4fc` | No | Yes | CEventPedCollisionWithPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb51c` | No | Yes | Add |
| `Say` | `CPed` | `0x325d10` | `0x6bb53c` | No | Yes | Say |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bb548` | No | Yes | IsPlayer |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31ec50` | `0x6bb570` | No | Yes | CEventPedCollisionWithPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb590` | No | Yes | Add |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31e520` | `0x6bb5e4` | No | Yes | CEventPedCollisionWithPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb5f4` | No | Yes | Add |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x32e0c0` | `0x6bb5fc` | No | Yes | ~CEventPedCollisionWithPed |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32a800` | `0x6bb62c` | No | Yes | ComputePedHitSide |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6bb64c` | No | Yes | CPedDamageResponseCalculator |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bb668` | No | Yes | IsPlayer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bb68c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6bb69c` | No | Yes | IsGoToTask |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32a800` | `0x6bb6d4` | No | Yes | ComputePedHitSide |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6bb6f4` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x6bb728` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x6bb734` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6bb74c` | No | Yes | ComputeDamageResponse |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x6bb754` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x6bb75c` | No | Yes | ~CPedDamageResponseCalculator |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x6bb794` | No | Yes | GetLocalDirection |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x6bb7b0` | No | Yes | GenerateDamageEvent |
| `Say` | `CPed` | `0x325d10` | `0x6bb82c` | No | Yes | Say |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bb838` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6bb848` | No | Yes | GetPedFlag |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6bb85c` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb87c` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x6bb884` | No | Yes | ~CEventAcquaintancePed |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x326bd0` | `0x6bb88c` | No | Yes | ~CEventPedCollisionWithPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bb8d0` | No | Yes | IsPlayer |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31ec50` | `0x6bb8f8` | No | Yes | CEventPedCollisionWithPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb91c` | No | Yes | Add |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bb928` | No | Yes | IsPlayer |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31ec50` | `0x6bb950` | No | Yes | CEventPedCollisionWithPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb974` | No | Yes | Add |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31e520` | `0x6bb9c8` | No | Yes | CEventPedCollisionWithPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb9dc` | No | Yes | Add |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x32e0c0` | `0x6bb9e4` | No | Yes | ~CEventPedCollisionWithPed |
| `CEventVehicleCollision` | `CEventVehicleCollision` | `0x31e4b0` | `0x6bba14` | No | Yes | CEventVehicleCollision |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bba24` | No | Yes | Add |
| `~CEventVehicleCollision` | `CEventVehicleCollision` | `0x31a380` | `0x6bba2c` | No | Yes | ~CEventVehicleCollision |
| `GetColModel` | `CEntity` | `0x324040` | `0x6bba44` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x6bba54` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x6bba8c` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6bbac8` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6bbad0` | No | Yes | LimitRadianAngle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6bbae0` | No | Yes | atan2f |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6bbb34` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6bbbcc` | No | No |  |
| `KillPedWithCar` | `CPed` | `0x330030` | `0x6bbbdc` | No | Yes | KillPedWithCar |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bbc34` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6bbc44` | No | Yes | GetPedFlag |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6bbc58` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bbc7c` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x6bbc84` | No | Yes | ~CEventAcquaintancePed |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x326bd0` | `0x6bbc8c` | No | Yes | ~CEventPedCollisionWithPed |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x3314d0` | `0x6bbcb8` | No | Yes | GetIsWearingBalaclava |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6bbd80` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6bbdb4` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x6bbdfc` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bbe08` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bbe1c` | No | Yes | CleanUpOldReference |

---

[Next part →](CCollisionEventScanner_ScanForCollisionEvents_0x6bb1f4_2.md)