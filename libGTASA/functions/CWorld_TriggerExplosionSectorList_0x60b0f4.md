_Part 1 of 2_ | [Next part](CWorld_TriggerExplosionSectorList_0x60b0f4_2.md)

---

# Function: `TriggerExplosionSectorList`

> **Qualified Name:** `CWorld::TriggerExplosionSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60b0f4` |
| **Signature** | `void TriggerExplosionSectorList(CPtrList * list, CVector * vecPosition, float fEffectRadius, float fImpulseMagnitude, CEntity * pExplodingEntity, CEntity * pExplosionOwner, bool BlowUpQuick, float DamagePercentage)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 730 |
| **Body Range** | `0x60b0f4` .. `0x60bc5b` |

## Function Metadata

**Comment:**

World.cpp:1523
DWARF DIE: ac57e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60b0f4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void TriggerExplosionSectorList(CPtrList * list, CVector * vecPosition, float fEffectRadius, float fImpulseMagnitude, CEntity * pExplodingEntity, CEntity * pExplosionOwner, bool BlowUpQuick, float DamagePercentage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TryToExplode @ 0x320a80 | CObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: WindowRespondsToExplosion @ 0x32e260 | CGlass
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: TriggerWaterHydrant @ 0x3287b0 | Fx_c
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * CALLEE: InflictDamage @ 0x322d80 | CVehicle
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Set @ 0x3241b0 | CColBox
 * CALLEE: ProcessSphereBox @ 0x3290a0 | CCollision
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * TYPE: float | float
 * TYPE: CPtrList * | CPtrList
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/ColBox.h/CColBox
pack()
Structure CColBox {
   0   CBox   24   super_CBox   ""
   24   ColDat | /DWARF/ColBox.h/CColBox
pack()
Structure CColBox {
   0   CBox   24   super_CBox   ""
   24   ColData   3   m_data   ""
}
Length: 28 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: CColModel * | CColModel
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: eCrimeType | eCrimeType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: undefined1[12] | undefined1[12
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* World.cpp:1523
   DWARF DIE: ac57e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::TriggerExplosionSectorList
               (CPtrList *list,CVector *vecPosition,float fEffectRadius,float fImpulseMagnitude,
               CEntity *pExplodingEntity,CEntity *pExplosionOwner,bool BlowUpQuick,
               float DamagePercentage)

{
  float *pfVar1;
  byte bVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  CPed *this;
  CPhysicalFlags CVar5;
  ushort uVar6;
  undefined1[12] auVar7 [12];
  CVector vecOffset;
  bool bVar8;
  uint uVar9;
  int32 iVar10;
  eCrimeType CrimeType;
  CPlayerPed *pCVar11;
  CColModel *vecMin;
  CColModel *pCVar12;
  CEntityInfo CVar13;
  CMatrix *pCVar14;
  CEntity *pCVar15;
  ulong uVar16;
  undefined8 uVar17;
  CFlags CVar18;
  CPtrNode *pCVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  CVector vecForce;
  CVector CVar30;
  CVector vecOffset_00;
  CVector vecForce_00;
  CVector vecForce_01;
  float local_16c;
  float local_15c;
  CVector local_158;
  float local_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  CColBox local_138;
  CColSphere CStack_118;
  undefined1[8] local_100 [8];
  RwReal local_f8;
  float local_f0;
  float fStack_ec;
  float local_e8;
  CPedDamageResponse CStack_c0;
  CVector local_b0;
  
                    /* Unresolved local var: float VEHICLE_EXPLOSION_THIS_EXPLODING_MULT@[???]
                       Unresolved local var: float VEHICLE_EXPLOSION_STD_MASS@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float LocalStrength@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar19 = list->m_pHead;
  if (pCVar19 != (CPtrNode *)0x0) {
    local_16c = 0.2;
    local_15c = 300.0;
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CPhysical * pPhysical@[???]
                       Unresolved local var: CVector vecPhysicalPosition@[???]
                       Unresolved local var: CVector vecDistance@[???] */
        this = pCVar19->m_pVoid;
        pCVar19 = pCVar19->m_pNext;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar3 = pCVar4;
        if (pCVar14 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar14->tx;
        }
        fVar27 = (pCVar3->m_translate).super_RwV3d.y - (vecPosition->super_RwV3d).y;
        fVar29 = (pCVar3->m_translate).super_RwV3d.x - (vecPosition->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar26 = (pCVar3->m_translate).super_RwV3d.z - (vecPosition->super_RwV3d).z;
        fVar25 = SQRT(fVar27 * fVar27 + fVar29 * fVar29 + fVar26 * fVar26);
        if (fVar25 < fEffectRadius) break;
joined_r0x0060b5cc:
        if (pCVar19 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(this->super_CPhysical).super_CEntity.m_info & 7) == 4) {
        CObject::TryToExplode((CObject *)this);
      }
      CVar5 = (this->super_CPhysical).m_nPhysicalFlags;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((((uint)CVar5 >> 0x17 & 1) != 0) ||
         ((bVar2 = (byte)(this->super_CPhysical).super_CEntity.m_info & 7, bVar2 == 3 &&
          (((this->m_nPedFlags).field_0x1 & 1) != 0)))) goto joined_r0x0060b5cc;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
      CVar18 = (this->super_CPhysical).super_CEntity.m_nFlags;
      if (((ulong)CVar18 & 0x40004) != 0) {
        if (bVar2 == 4) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if ((((uint)CVar5 >> 2 & 1) == 0) &&
             (((pfVar1 = &(this->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                          m_ClientVariable, *(float *)(*(long *)pfVar1 + 0x14) < fImpulseMagnitude
               || (uVar9 = (uint)(this->super_CPhysical).super_CEntity.m_nModelIndex,
                  uVar9 == MI_FENCE)) || (uVar9 == MI_FENCE2)))) {
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            uVar9 = (*CModelInfo::ms_modelInfoPtrs
                      [(this->super_CPhysical).super_CEntity.m_nModelIndex]->_vptr_CBaseModelInfo[2]
                    )();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
            if (((ulong)uVar9 == 0) ||
               ((*(ushort *)((ulong)uVar9 + 0x2c) & 0x7000 | 0x800) != 0x2800)) {
              (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,0);
              CPhysical::AddToMovingList(&this->super_CPhysical);
              if (((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_FIRE_HYDRANT
                  ) && ((*(byte *)((long)&(this->m_PedAudioEntity).super_CAEAudioEntity.
                                          m_pGameEntity + 4) >> 6 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                pCVar3 = pCVar4;
                if (pCVar14 != (CMatrix *)0x0) {
                  pCVar3 = (CSimpleTransform *)&pCVar14->tx;
                }
                Fx_c::TriggerWaterHydrant(&g_fx,&pCVar3->m_translate);
              }
              else {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                if ((((byte)(this->super_CPhysical).super_CEntity.m_info & 7) != 4) ||
                   (*(char *)(*(long *)pfVar1 + 0x1f) != '\0')) goto LAB_0060b2fc;
              }
              *(uint *)((long)&(this->m_PedAudioEntity).super_CAEAudioEntity.m_pGameEntity + 4) =
                   *(uint *)((long)&(this->m_PedAudioEntity).super_CAEAudioEntity.m_pGameEntity + 4)
                   | 0x40;
            }
            else {
              CGlass::WindowRespondsToExplosion((CEntity *)this,(CVector)vecPosition->super_RwV3d);
            }
          }
LAB_0060b2fc:
          if (((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_ATM) &&
             (pCVar11 = FindPlayerPed(-1), pCVar11 == (CPlayerPed *)pExplosionOwner)) {
            *(float *)&(this->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity
                 = *(float *)&(this->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                              m_pPhysicalEntity + local_15c * -2.0;
          }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
          if (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0x40004) != 0) {
            local_15c = (float)NEON_fminnm(((fEffectRadius - fVar25) + (fEffectRadius - fVar25)) /
                                           fEffectRadius,0x3f800000);
            CObject::ObjectDamage
                      ((CObject *)this,local_15c * 300.0,(CVector *)0x0,(CVector *)0x0,
                       pExplosionOwner,WEAPONTYPE_EXPLOSION);
          }
        }
        else if (((ulong)CVar18 & 1) != 0) {
          (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,0);
          CPhysical::AddToMovingList(&this->super_CPhysical);
        }
      }
      if (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0x40005) != 1)
      goto joined_r0x0060b5cc;
                    /* Begin: lexical_block_1_16 - Disjoint
                       Unresolved local var: float fForce@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      local_b0.super_RwV3d.z = 1.0 / fVar25;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_b0.super_RwV3d.x = fVar29 * local_b0.super_RwV3d.z;
      local_b0.super_RwV3d.y = fVar27 * local_b0.super_RwV3d.z;
      local_b0.super_RwV3d.z = fVar26 * local_b0.super_RwV3d.z;
      if (local_b0.super_RwV3d.z <= 0.0) {
        local_b0.super_RwV3d.z = 0.0;
      }
      fVar20 = (this->super_CPhysical).m_fMass;
      local_15c = (float)NEON_fminnm(((fEffectRadius - fVar25) + (fEffectRadius - fVar25)) /
                                     fEffectRadius,0x3f800000);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar13 = (this->super_CPhysical).super_CEntity.m_info;
      bVar2 = (byte)CVar13 & 7;
      fVar28 = local_15c * fImpulseMagnitude * (fVar20 / 1400.0);
      if (bVar2 == 4) {
        if (((uint)(this->super_CPhysical).m_nPhysicalFlags & 0x84) == 0) {
                    /* Begin: lexical_block_1_16_4
                       Unresolved local var: float fDrag@[???]
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: CVector vecOffset@[???] */
          if (local_b0.super_RwV3d.z < 0.1) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            local_b0.super_RwV3d.z = local_16c;
          }
          fVar20 = fVar20 * ((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y *
                             local_b0.super_RwV3d.y +
                             local_b0.super_RwV3d.x *
                             (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                            local_b0.super_RwV3d.z *
                            (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z);
                    /* Begin: inline float Max(float v1, float v2) */
          if ((fVar28 * 4.0 < fVar20) && (fVar28 = fVar28 - fVar20, fVar28 <= 0.0)) {
            fVar28 = 0.0;
          }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          CVar30.super_RwV3d.x = fVar28 * local_b0.super_RwV3d.x;
          CVar30.super_RwV3d.y = fVar28 * local_b0.super_RwV3d.y;
          CVar30.super_RwV3d.z = fVar28 * local_b0.super_RwV3d.z;
          local_b0.super_RwV3d.x = CVar30.super_RwV3d.x;
          local_b0.super_RwV3d.y = CVar30.super_RwV3d.y;
          local_b0.super_RwV3d.z = CVar30.super_RwV3d.z;
          CPhysical::ApplyMoveForce(&this->super_CPhysical,CVar30);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar25 = (float)NEON_fminnm((this->super_CPhysical).m_fTurnMass /
                                      (this->super_CPhysical).m_fMass,0x3f800000);
          vecForce.super_RwV3d.x = local_b0.super_RwV3d.x * fVar25;
          vecForce.super_RwV3d.y = local_b0.super_RwV3d.y * fVar25;
          vecForce.super_RwV3d.z = fVar25 * local_b0.super_RwV3d.z;
          auVar7._4_8_ = 0;
          auVar7._0_4_ = (CModelInfo::ms_modelInfoPtrs
                          [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                         super_CBoundingBox).m_sphereBound.m_fRadius * 0.5;
          local_b0.super_RwV3d.x = vecForce.super_RwV3d.x;
          local_b0.super_RwV3d.y = vecForce.super_RwV3d.y;
          local_b0.super_RwV3d.z = vecForce.super_RwV3d.z;
          CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce,(CVector)(auVar7 << 0x40));
        }
        CObject::ObjectDamage
                  ((CObject *)this,local_15c * 300.0,(CVector *)0x0,(CVector *)0x0,pExplosionOwner,
                   WEAPONTYPE_EXPLOSION);
        goto joined_r0x0060b5cc;
      }
      if (bVar2 != 3) {
        if (bVar2 == 2) {
                    /* Begin: lexical_block_1_16_3 - Disjoint
                       Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CColBox box@[???]
                       Unresolved local var: float fDistanceSqr@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vecApplyPoint@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline int32 GetVehicleType(CVehicle * this) */
          if ((this->m_WeaponSlots[0].m_nAmmoInClip == 10) &&
             (this->m_aPedFrames[1] != (AnimBlendFrameData *)0x0)) {
                    /* Begin: lexical_block_1_16_3_1
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Unresolved local var: int32 dir@[???] */
            CEventKnockOffBike::CEventKnockOffBike
                      ((CEventKnockOffBike *)local_100,(CVehicle *)this,
                       &(this->super_CPhysical).m_vecMoveSpeed,&local_b0,0.0,0.0,
                       WEAPONTYPE_EXPLOSION,'\0',0,(CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add((CEventGroup *)(*(long *)&this->m_aPedFrames[1][0x29].boneTag + 200),
                             (CEvent *)local_100,false);
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
            local_138.super_CBox.m_vecMin.super_RwV3d.x = local_b0.super_RwV3d.x;
            local_138.super_CBox.m_vecMin.super_RwV3d.y = local_b0.super_RwV3d.y;
            iVar10 = CPed::GetLocalDirection((CPed *)this->m_aPedFrames[1],(CVector2D *)&local_138);
            CWeapon::GenerateDamageEvent
                      ((CPed *)this->m_aPedFrames[1],(CEntity *)this,WEAPONTYPE_EXPLOSION,
                       (int)(local_15c * 1100.0 * DamagePercentage),PED_SPHERE_CHEST,iVar10);
            CEventKnockOffBike::~CEventKnockOffBike((CEventKnockOffBike *)local_100);
            CVar13 = (this->super_CPhysical).super_CEntity.m_info;
          }
          if (((byte)CVar13 & 0xf8) == 0x10) {
            CCarCtrl::SwitchVehicleToRealPhysics((CVehicle *)this);
          }
          CVehicle::InflictDamage
                    ((CVehicle *)this,pExplosionOwner,WEAPONTYPE_EXPLOSION,
                     local_15c * 1100.0 * DamagePercentage,(CVector)ZEXT412(0));
          if ((BlowUpQuick) && (uVar6 = *(ushort *)((long)&this->m_pGogglesClump + 6), uVar6 != 0))
          {
            *(ushort *)((long)&this->m_pGogglesClump + 6) = uVar6 / 10 + 1;
          }
                    /* Begin: inline CVector operator-(CVector * v) */
          local_138.super_CBox.m_vecMin.super_RwV3d.x = -fVar29;
          local_138.super_CBox.m_vecMin.super_RwV3d.y = -fVar27;
          local_138.super_CBox.m_vecMin.super_RwV3d.z = -fVar26;
          CVar30 = Multiply3x3((CVector *)&local_138,
                               (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
          local_f8 = CVar30.super_RwV3d.z;
          local_100._4_4_ = CVar30.super_RwV3d.y;
          local_100._0_4_ = CVar30.super_RwV3d.x;
          CColSphere::Set(&CStack_118,fVar25,(CVector *)local_100,'\0','\0',0xff);
          vecMin = CEntity::GetColModel((CEntity *)this);
          pCVar12 = CEntity::GetColModel((CEntity *)this);
          CColBox::Set(&local_138,(CVector *)vecMin,
                       &(pCVar12->super_CBoundingBox).m_boxBound.m_vecMax,'\0','\0',0xff);
          local_140 = 0.0;
          fStack_13c = 100000.0;
          local_148 = 0.0;
          fStack_144 = 0.0;
          bVar8 = CCollision::ProcessSphereBox
                            (&CStack_118,&local_138,(CColPoint *)local_100,&fStack_13c);
          if (bVar8) {
                    /* Begin: lexical_block_1_16_3_5
                       Unresolved local var: float fDrag@[???] */
            CVar30 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                                 (CVector *)local_100);
            local_140 = CVar30.super_RwV3d.z;
            fStack_144 = CVar30.super_RwV3d.y;
            local_148 = CVar30.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v) */
            local_158.super_RwV3d.x = -local_f0;
            local_158.super_RwV3d.y = -fStack_ec;
            local_158.super_RwV3d.z = -local_e8;
            CVar30 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                                 &local_158);
            fVar25 = CVar30.super_RwV3d.z;
            local_b0.super_RwV3d.y = CVar30.super_RwV3d.y;
            local_b0.super_RwV3d.x = CVar30.super_RwV3d.x;
            local_b0.super_RwV3d.z = -0.2;
            if (((-0.2 <= fVar25) && (local_b0.super_RwV3d.z = fVar25, fVar25 < 0.2)) &&
               (0.0 < fVar25)) {
              local_b0.super_RwV3d.z = fVar25 + 0.2;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = pCVar4;
            if (pCVar14 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar14->tx;
            }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            uVar21 = (pCVar3->m_translate).super_RwV3d.y;
            uVar22 = (pCVar3->m_translate).super_RwV3d.z;
            vecOffset_00.super_RwV3d.y = fStack_144;
            vecOffset_00.super_RwV3d.x = local_148;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar23 = (vecPosition->super_RwV3d).y;
            uVar24 = (vecPosition->super_RwV3d).z;
            fVar26 = (fStack_144 + (float)uVar21) - (float)uVar23;
            fVar27 = (local_140 + (float)uVar22) - (float)uVar24;
            fVar25 = (local_148 + (pCVar3->m_translate).super_RwV3d.x) -
                     (vecPosition->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar25 = fEffectRadius - SQRT(fVar26 * fVar26 + fVar25 * fVar25 + fVar27 * fVar27);
            fVar25 = (float)NEON_fminnm((fVar25 + fVar25) / fEffectRadius,0x3f800000);
            fVar26 = (float)NEON_fminnm((this->super_CPhysical).m_fMass / 3000.0,0x3f800000);
            local_15c = fVar25 * 0.2;
            if (this != (CPed *)pExplodingEntity) {
              local_15c = fVar25;
            }
            local_15c = fVar26 * fImpulseMagnitude * local_15c;
            vecOffset_00.super_RwV3d.z = local_140;
            CVar30 = CPhysical::GetSpeed(&this->super_CPhysical,vecOffset_00);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar25 = (this->super_CPhysical).m_fMass *
                     (CVar30.super_RwV3d.y * local_b0.super_RwV3d.y +
                      CVar30.super_RwV3d.x * local_b0.super_RwV3d.x +
                     local_b0.super_RwV3d.z * CVar30.super_RwV3d.z);
                    /* Begin: inline float Max(float v1, float v2) */
            if ((local_15c * 3.0 < fVar25) && (local_15c = local_15c - fVar25, local_15c <= 0.0)) {
              local_15c = 0.0;
            }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
            vecForce_00.super_RwV3d.x = local_15c * local_b0.super_RwV3d.x;
            vecForce_00.super_RwV3d.y = local_15c * local_b0.super_RwV3d.y;
            vecForce_00.super_RwV3d.z = local_15c * local_b0.super_RwV3d.z;
            local_b0.super_RwV3d.x = vecForce_00.super_RwV3d.x;
            local_b0.super_RwV3d.y = vecForce_00.super_RwV3d.y;
            local_b0.super_RwV3d.z = vecForce_00.super_RwV3d.z;
            if ((*(byte *)&(this->super_CPhysical).m_nPhysicalFlags >> 2 & 1) == 0) {
              vecOffset.super_RwV3d.y = fStack_144;
              vecOffset.super_RwV3d.x = local_148;
              vecOffset.super_RwV3d.z = local_140;
              CPhysical::ApplyForce(&this->super_CPhysical,vecForce_00,vecOffset,true);
            }
          }
          if (this->m_WeaponSlots[0].m_nAmmoInClip == 4) {
                    /* Begin: lexical_block_1_16_3_8
                       Unresolved local var: CVector vecNormal@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v) */
            if (pCVar14 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar14->tx;
            }
            local_158.super_RwV3d.x = -local_f0;
            local_158.super_RwV3d.y = -fStack_ec;
            local_148 = (pCVar4->m_translate).super_RwV3d.x + local_148;
            fStack_144 = (pCVar4->m_translate).super_RwV3d.y + fStack_144;
            local_158.super_RwV3d.z = -local_e8;
            local_140 = (pCVar4->m_translate).super_RwV3d.z + local_140;
            (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x39])
                      (0x447a0000,this,0,pExplosionOwner,&local_148,&local_158,0x33);
          }
        }
        goto joined_r0x0060b5cc;
      }
                    /* Begin: lexical_block_1_16_5 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: int32 dir@[???] */
      local_100._0_4_ = -local_b0.super_RwV3d.x;
      local_100._4_4_ = -local_b0.super_RwV3d.y;
      iVar10 = CPed::GetLocalDirection(this,(CVector2D *)local_100);
      pCVar15 = (this->super_CPhysical).m_pAttachToEntity;
      if (pCVar15 == (CEntity *)0x0) {
                    /* Begin: lexical_block_1_16_5_3 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Begin: lexical_block_1_16_5_3_0 - Disjoint
                       Unresolved local var: float fDrag@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar25 = (this->super_CPhysical).m_fMass;
        fVar26 = (float)NEON_fminnm(fVar28,fVar25 * 0.25);
        fVar27 = fVar25 * ((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y *
                           local_b0.super_RwV3d.y +
                           local_b0.super_RwV3d.x *
                           (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                          local_b0.super_RwV3d.z *
                          (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z);
                    /* Begin: inline float Max(float v1, float v2) */
        if ((fVar26 + fVar26 < fVar27) && (fVar26 = fVar26 - fVar27, fVar26 <= 0.0)) {
          fVar26 = 0.0;
        }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        vecForce_01.super_RwV3d.x = fVar26 * local_b0.super_RwV3d.x;
        vecForce_01.super_RwV3d.y = fVar26 * local_b0.super_RwV3d.y;
                    /* Begin: inline bool GetIsStanding(CPed * this) */
        uVar16 = *(ulong *)&this->m_nPedFlags;
        if (((uVar16 & 1) == 0) ||
           (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) == 0)) {
                    /* Begin: inline float GetTimeStep(void) */
          local_b0.super_RwV3d.z =
               fVar26 * local_b0.super_RwV3d.z + CTimer::ms_fTimeStep * fVar25 * 0.008;
        }
        else {
          uVar17 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
          local_b0.super_RwV3d.z = fVar26 * local_b0.super_RwV3d.z + 4.0;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
          *(ulong *)&this->m_nPedFlags = uVar16 & 0xfffffffffffffffe;
          *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar17;
        }
        vecForce_01.super_RwV3d.z = local_b0.super_RwV3d.z;
        local_b0.super_RwV3d.x = vecForce_01.super_RwV3d.x;
        local_b0.super_RwV3d.y = vecForce_01.super_RwV3d.y;
        CPhysical::ApplyMoveForce(&this->super_CPhysical,vecForce_01);
LAB_0060bb3c:
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)&local_138,pExplosionOwner,local_15c * 250.0,
                   WEAPONTYPE_EXPLOSION,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        CEventDamage::CEventDamage
                  ((CEventDamage *)local_100,pExplosionOwner,CTimer::m_snTimeInMilliseconds,
                   WEAPONTYPE_EXPLOSION,PED_SPHERE_CHEST,(uint8)iVar10,false,
                   (bool)((byte)((ulong)*(undefined8 *)&this->m_nPedFlags >> 8) & 1));
        bVar8 = CEventDamage::AffectsPed((CEventDamage *)local_100,this);
        if (bVar8) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    ((CPedDamageResponseCalculator *)&local_138,this,&CStack_c0,true);
        }
        else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
          CStack_c0.m_bDamageCalculated = true;
        }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)local_100,false);
        CEventDamage::~CEventDamage((CEventDamage *)local_100);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)&local_138);
      }
      else {
        if (pCVar15->m_info != (CEntityInfo)0x2a) goto LAB_0060bb3c;
                    /* Begin: lexical_block_1_16_5_2 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)&local_138,pExplosionOwner,1000.0,
                   WEAPONTYPE_EXPLOSION,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        CEventDamage::CEventDamage
                  ((CEventDamage *)local_100,pExplosionOwner,CTimer::m_snTimeInMilliseconds,
                   WEAPONTYPE_EXPLOSION,PED_SPHERE_CHEST,(uint8)iVar10,false,
                   (bool)((byte)((ulong)*(undefined8 *)&this->m_nPedFlags >> 8) & 1));
        bVar8 = CEventDamage::AffectsPed((CEventDamage *)local_100,this);
        if (bVar8) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    ((CPedDamageResponseCalculator *)&local_138,this,&CStack_c0,true);
        }
        else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
          CStack_c0.m_bDamageCalculated = true;
        }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)local_100,false);
        CEventDamage::~CEventDamage((CEventDamage *)local_100);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)&local_138);
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((pExplosionOwner == (CEntity *)0x0) || (((byte)pExplosionOwner->m_info & 7) != 3))
      goto joined_r0x0060b5cc;
      if (this->m_nPedType == 6) {
        CrimeType = CRIME_SHOOT_COP;
      }
      else {
        CrimeType = CRIME_SHOOT_PED;
      }
      CCrime::ReportCrime(CrimeType,(CEntity *)this,(CPed *)pExplosionOwner);
    } while (pCVar19 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60b124` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 1 | `0x60b124` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60b144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x60b144` | **CBRANCH** | `` | `(ram, 0x60bc2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x60b180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60b18c` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 6 | `0x60b198` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 7 | `0x60b19c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 8 | `0x60b19c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x60b19c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x10001224, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x10001229, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (unique, 0x1000122d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x10001231, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x10001235, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x10001239, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x1000123d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x10001241, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10001245, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x10001249, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x1000124d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001251, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10001255, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x10001259, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x1000125d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10001261, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10001265, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (unique, 0x10001269, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x1000126a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x1000126e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x60b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10001272, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x60b19c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (unique, 0x10001276, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x60b19c` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (unique, 0x10001278, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x60b19c` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (unique, 0x1000127a, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x60b19c` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (unique, 0x1000127c, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x60b19c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000127e, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x60b19c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10001282, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x60b19c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60b19c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60b1a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010e4, 8)` | Load value from memory address |
| 40 | `0x60b1a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x60b1a0` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60b1a0` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x60b1a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60b1a0` | **PTRSUB** | `(unique, 0x100010e4, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60b1a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x60b1a4` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60b1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60b1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x60b1a8` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60b1a8` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60b1a8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60b1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60b1ac` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60b1ac` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60b1ac` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60b1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000555, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60b1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60b1b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x60b1b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x60b1b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000133c, 8), (unique, 0x10001344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x60b1b8` | **COPY** | `(unique, 0x1000133c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x60b1b8` | **COPY** | `(unique, 0x10001344, 8)` | `(unique, 0x1000139c, 8)` | Direct copy/assignment of a value |
| 63 | `0x60b1b8` | **CAST** | `(unique, 0x1000139c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x60b1bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100011d1, 8)` | Load value from memory address |
| 65 | `0x60b1bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x60b1bc` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x60b1bc` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x60b1bc` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60b1bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000058d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60b1bc` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x60b1bc` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0x100010ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x60b1c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x60b1c0` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x60b1c0` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x60b1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60b1c4` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 77 | `0x60b1c8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 78 | `0x60b1cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 79 | `0x60b1d0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 80 | `0x60b1d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 81 | `0x60b1d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x60b1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 83 | `0x60b1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x60b1dc` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 85 | `0x60b1e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x60b1e4` | **CBRANCH** | `` | `(ram, 0x60b220, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x60b1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x60b1e8` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x60b1e8` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x60b1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x60b1ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013a4, 1), (const, 0x7, 1)` | Bitwise AND |
| 92 | `0x60b1ec` | **CAST** | `(unique, 0x100013a4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x60b1f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 94 | `0x60b1f4` | **CBRANCH** | `` | `(ram, 0x60b200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x60b1fc` | **CALL** | `` | `(ram, 0x320a80, 8), (unique, 0x100013a5, 8)` | Direct function call |
| 96 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x60b1fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x60b1fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x60b1fc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x60b1fc` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x60b1fc` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x60b1fc` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x60b1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x60b1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x60b1fc` | **CAST** | `(unique, 0x100013a5, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 123 | `0x60b200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x60b200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x60b200` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x60b200` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x60b200` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x60b200` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x60b200` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x60b200` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x60b200` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x60b200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x60b204` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100013ad, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x60b204` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 154 | `0x60b204` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x60b204` | **CBRANCH** | `` | `(ram, 0x60b220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x60b204` | **CAST** | `(unique, 0x100013ad, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 157 | `0x60b208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x60b208` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x60b208` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x60b208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x60b20c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013b1, 1), (const, 0x7, 1)` | Bitwise AND |
| 162 | `0x60b20c` | **CAST** | `(unique, 0x100013b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 163 | `0x60b210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 164 | `0x60b214` | **CBRANCH** | `` | `(ram, 0x60b228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x60b218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x60b218` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x60b218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000635, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x60b21c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x60b21c` | **CBRANCH** | `` | `(ram, 0x60b228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x60b21c` | **INT_AND** | `(unique, 0x100003c8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 171 | `0x60b228` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x60b228` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x60b228` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x60b228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x60b22c` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x100013b2, 8), (const, 0x40004, 8)` | Bitwise AND |
| 176 | `0x60b22c` | **CAST** | `(unique, 0x100013b2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 177 | `0x60b230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x60b230` | **CBRANCH** | `` | `(ram, 0x60b380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x60b234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 180 | `0x60b238` | **CBRANCH** | `` | `(ram, 0x60b2d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x60b23c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100013ca, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x60b23c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 183 | `0x60b23c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x60b23c` | **CBRANCH** | `` | `(ram, 0x60b2f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x60b23c` | **CAST** | `(unique, 0x100013ca, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 186 | `0x60b240` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x60b240` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x60b240` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x60b240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000695, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x60b244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013ce, 8)` | Load value from memory address |
| 191 | `0x60b244` | **CAST** | `(unique, 0x100013ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x60b248` | **INT_ADD** | `(unique, 0x100013d6, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 193 | `0x60b248` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x60b248` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013d6, 8)` | Type cast without changing bit representation |
| 195 | `0x60b24c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 196 | `0x60b250` | **CBRANCH** | `` | `(ram, 0x60b284, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 197 | `0x60b25c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 198 | `0x60b25c` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x60b25c` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x60b25c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100006bd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x60b268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 202 | `0x60b268` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x60b268` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986246, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x60b26c` | **CBRANCH** | `` | `(ram, 0x60b284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x60b27c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 206 | `0x60b27c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986248, 2)` | Zero-extend integer to a larger bit-width |
| 207 | `0x60b280` | **CBRANCH** | `` | `(ram, 0x60b2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x60b28c` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 209 | `0x60b28c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 210 | `0x60b28c` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x60b28c` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x60b28c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100006e5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x60b294` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 214 | `0x60b294` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x60b294` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000495, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x60b298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010f4, 8)` | Load value from memory address |
| 217 | `0x60b298` | **PTRSUB** | `(unique, 0x100010f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x60b29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x60b29c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x60b2a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 221 | `0x60b2a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x60b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x60b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x60b2a0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x60b2a0` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x60b2a0` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x60b2a0` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x60b2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x60b2a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x60b2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 249 | `0x60b2a4` | **CBRANCH** | `` | `(ram, 0x60b680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x60b2a8` | **INT_ADD** | `(unique, 0x100013de, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 251 | `0x60b2a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x60b2a8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100013de, 8)` | Type cast without changing bit representation |
| 253 | `0x60b2b0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 254 | `0x60b2b4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 255 | `0x60b2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 256 | `0x60b2bc` | **CBRANCH** | `` | `(ram, 0x60b680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x60b2c4` | **LOAD** | `(unique, 0x100003fc, 12)` | `(const, 0x1b1, 4), (unique, 0x10000705, 8)` | Load value from memory address |
| 258 | `0x60b2c4` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x60b2cc` | **CALL** | `` | `(ram, 0x32e260, 8), (unique, 0x1000143f, 8), (unique, 0x10001447, 12)` | Direct function call |
| 260 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x60b2cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x60b2cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x60b2cc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x60b2cc` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x60b2cc` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x60b2cc` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x60b2cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x60b2cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x60b2cc` | **CAST** | `(unique, 0x1000143f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 287 | `0x60b2cc` | **CAST** | `(unique, 0x10001447, 12)` | `(unique, 0x100003fc, 12)` | Type cast without changing bit representation |
| 288 | `0x60b2d0` | **BRANCH** | `` | `(ram, 0x60b2fc, 1)` | Unconditional jump to target address |
| 289 | `0x60b2d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x60b2d4` | **CBRANCH** | `` | `(ram, 0x60b380, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x60b2d4` | **INT_AND** | `(unique, 0x100002a7, 8)` | `(unique, 0x100013ba, 8), (const, 0x1, 8)` | Bitwise AND |
| 292 | `0x60b2d4` | **CAST** | `(unique, 0x100013ba, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 293 | `0x60b2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000120c, 8)` | Load value from memory address |
| 294 | `0x60b2d8` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x60b2d8` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x60b2d8` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(unique, 0x100010fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x60b2d8` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x100011e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x60b2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x60b2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x60b2e8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 301 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x60b2e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x60b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x60b2e8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x60b2e8` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x60b2e8` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x60b2e8` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x60b2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x60b2e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x60b2f0` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100013c2, 8)` | Direct function call |
| 328 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x60b2f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x60b2f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x60b2f0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x60b2f0` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x60b2f0` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x60b2f0` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x60b2f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x60b2f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x60b2f0` | **PTRSUB** | `(unique, 0x100013c2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x60b2f4` | **BRANCH** | `` | `(ram, 0x60b380, 1)` | Unconditional jump to target address |
| 356 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x60b2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x60b2fc` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x60b2fc` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x60b2fc` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x60b2fc` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x60b2fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x60b2fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x60b2fc` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x60b2fc` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x60b2fc` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000725, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x60b300` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 386 | `0x60b30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 387 | `0x60b30c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 388 | `0x60b30c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862e0, 2)` | Zero-extend integer to a larger bit-width |
| 389 | `0x60b310` | **CBRANCH** | `` | `(ram, 0x60b338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x60b318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 391 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x60b318` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x60b318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x60b318` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x60b318` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x60b318` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x60b318` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x60b318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x60b318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x60b31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10001453, 8)` | Integer equality comparison (==) |
| 418 | `0x60b31c` | **CAST** | `(unique, 0x10001453, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 419 | `0x60b320` | **CBRANCH** | `` | `(ram, 0x60b338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x60b324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000145b, 8)` | Load value from memory address |
| 421 | `0x60b324` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x60b324` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x60b324` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x1000074d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x60b324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x60b324` | **CAST** | `(unique, 0x1000145b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 426 | `0x60b330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 427 | `0x60b330` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 428 | `0x60b334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001463, 8), (register, 0x5000, 4)` | Store value to memory address |
| 429 | `0x60b334` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x60b334` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x60b334` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x60b334` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x60b334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x60b334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x60b334` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x60b334` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x60b334` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000785, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x60b334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000795, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x60b334` | **CAST** | `(unique, 0x10001463, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 440 | `0x60b338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x60b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x60b338` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x60b338` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x60b338` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x60b338` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x60b338` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x60b338` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x60b338` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x60b338` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x60b338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x60b344` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000146b, 8), (const, 0x40004, 8)` | Bitwise AND |
| 471 | `0x60b344` | **CAST** | `(unique, 0x1000146b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 472 | `0x60b348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x60b348` | **CBRANCH** | `` | `(ram, 0x60b380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x60b34c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 475 | `0x60b350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 476 | `0x60b354` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 477 | `0x60b358` | **CALLOTHER** | `(unique, 0x10001473, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 478 | `0x60b358` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001473, 4)` | Type cast without changing bit representation |
| 479 | `0x60b36c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 480 | `0x60b37c` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x10001477, 8), (register, 0x5000, 4), (...` | Direct function call |
| 481 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x60b37c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x60b37c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x60b37c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x60b37c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x60b37c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x60b37c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x60b37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x60b37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x60b37c` | **CAST** | `(unique, 0x10001477, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 508 | `0x60b380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x60b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x60b380` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x60b380` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x60b380` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x60b380` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x60b380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x60b380` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x60b380` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x60b380` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x60b380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x60b388` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000147f, 8), (const, 0x40005, 8)` | Bitwise AND |
| 540 | `0x60b388` | **CAST** | `(unique, 0x1000147f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 541 | `0x60b38c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer inequality comparison (!=) |
| 542 | `0x60b390` | **CBRANCH** | `` | `(ram, 0x60bc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x60b398` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 544 | `0x60b39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 545 | `0x60b3a0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 546 | `0x60b3a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point division |
| 547 | `0x60b3ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 548 | `0x60b3b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 549 | `0x60b3b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 550 | `0x60b3c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 551 | `0x60b3c0` | **CBRANCH** | `` | `(ram, 0x60b3c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 552 | `0x60b3c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 553 | `0x60b3c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x60b3c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x60b3c8` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x60b3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fd, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x60b3d4` | **CALLOTHER** | `(unique, 0x10001487, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 558 | `0x60b3d4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001487, 4)` | Type cast without changing bit representation |
| 559 | `0x60b3d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 560 | `0x60b3d8` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x60b3d8` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x60b3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000825, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x60b3e0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 564 | `0x60b3e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000148b, 1), (const, 0x7, 1)` | Bitwise AND |
| 565 | `0x60b3e8` | **CAST** | `(unique, 0x1000148b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 566 | `0x60b3f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 567 | `0x60b3f4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x44af0000, 4)` | Floating-point division |
| 568 | `0x60b3f8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 569 | `0x60b3fc` | **CBRANCH** | `` | `(ram, 0x60b4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 570 | `0x60b400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 571 | `0x60b404` | **CBRANCH** | `` | `(ram, 0x60b5d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 572 | `0x60b408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 573 | `0x60b40c` | **CBRANCH** | `` | `(ram, 0x60b5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x60b410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x60b410` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x48400, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x60b410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x60b418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 578 | `0x60b41c` | **CBRANCH** | `` | `(ram, 0x60b708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 579 | `0x60b420` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x60b420` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x48400, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x60b420` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000855, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x60b428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 583 | `0x60b428` | **CBRANCH** | `` | `(ram, 0x60b70c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 584 | `0x60b42c` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x60b42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000086d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x60b430` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x60b430` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014b8, 8)` | Type cast without changing bit representation |
| 588 | `0x60b434` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x60b460` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x100014c0, 8), (u...` | Direct function call |
| 590 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x60b460` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x60b460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x60b460` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x60b460` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x60b460` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x60b460` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x60b460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x60b460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x60b460` | **CAST** | `(unique, 0x100014c0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 617 | `0x60b464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 618 | `0x60b464` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x48400, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x60b464` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000895, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x60b468` | **PTRSUB** | `(unique, 0x100014c8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x60b468` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014c8, 8)` | Type cast without changing bit representation |
| 622 | `0x60b470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014d0, 8)` | Load value from memory address |
| 623 | `0x60b470` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(register, 0x4040, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x60b470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x60b470` | **CAST** | `(unique, 0x100014d0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 626 | `0x60b474` | **INT_ADD** | `(unique, 0x100014d8, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 627 | `0x60b474` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014d8, 8)` | Type cast without changing bit representation |
| 628 | `0x60b478` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 629 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x60b478` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x60b478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x60b478` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x60b478` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x60b478` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x60b478` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x60b478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x60b478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x60b480` | **LOAD** | `(unique, 0x100014e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x60b480` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x48400, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x60b480` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008c5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x60b480` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100014e0, 8)` | Type cast without changing bit representation |
| 659 | `0x60b484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x60b488` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 661 | `0x60b488` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 662 | `0x60b48c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (register, 0x4000, 8), (unique, 0x100014e8, 8)` | Direct function call |
| 663 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x60b48c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x60b48c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x60b48c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x60b48c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x60b48c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x60b48c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x60b48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x60b48c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x60b48c` | **CAST** | `(unique, 0x100014e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 690 | `0x60b4a0` | **LOAD** | `(unique, 0x100014f0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x60b4a0` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x48400, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x60b4a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008e5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x60b4a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100014f0, 8)` | Type cast without changing bit representation |
| 694 | `0x60b4a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x44898000, 4)` | Floating-point multiplication |
| 695 | `0x60b4ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 696 | `0x60b4b0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 697 | `0x60b4bc` | **CALL** | `` | `(ram, 0x319d90, 8), (register, 0x4000, 8), (unique, 0x100014f8, 8), (...` | Direct function call |
| 698 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x60b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x60b4bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x60b4bc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x60b4bc` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x60b4bc` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x60b4bc` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x60b4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x60b4bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x60b4bc` | **CAST** | `(unique, 0x100014f8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 725 | `0x60b4c0` | **PTRSUB** | `(unique, 0x10001500, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x60b4c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001500, 8)` | Type cast without changing bit representation |
| 727 | `0x60b4c4` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 728 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x60b4c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x60b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x60b4c4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x60b4c4` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x60b4c4` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x60b4c4` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x60b4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x60b4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x60b4c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 755 | `0x60b4c8` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x60b4c8` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x60b4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000915, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x60b4cc` | **BRANCH** | `` | `(ram, 0x60b70c, 1)` | Unconditional jump to target address |
| 759 | `0x60b4d0` | **LOAD** | `(unique, 0x100012a0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 760 | `0x60b4d0` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x60b4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x60b4d8` | **INT_AND** | `(unique, 0x100003eb, 1)` | `(unique, 0x1000148c, 4), (const, 0x84, 4)` | Bitwise AND |
| 763 | `0x60b4d8` | **CAST** | `(unique, 0x1000148c, 4)` | `(unique, 0x100012a0, 4)` | Type cast without changing bit representation |
| 764 | `0x60b4dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100003eb, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 765 | `0x60b4dc` | **CBRANCH** | `` | `(ram, 0x60b5a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 766 | `0x60b4e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 767 | `0x60b4e8` | **CBRANCH** | `` | `(ram, 0x60b4fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 768 | `0x60b4e8` | **COPY** | `(unique, 0x10001354, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 769 | `0x60b4f8` | **COPY** | `(unique, 0x10001358, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 770 | `0x60b4fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001104, 8)` | Load value from memory address |
| 771 | `0x60b4fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 772 | `0x60b4fc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001354, 4), (unique, 0x10001358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x60b4fc` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x60b4fc` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x60b4fc` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x60b4fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000945, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x60b4fc` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000095d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x60b4fc` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x60b4fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000985, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x60b4fc` | **PTRSUB** | `(unique, 0x10001104, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x60b500` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 782 | `0x60b500` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x60b500` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x1000099d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x60b500` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x60b500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x60b504` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 787 | `0x60b508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 788 | `0x60b508` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 789 | `0x60b50c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 790 | `0x60b50c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 791 | `0x60b510` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 792 | `0x60b518` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 793 | `0x60b520` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 794 | `0x60b520` | **CBRANCH** | `` | `(ram, 0x60b530, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 795 | `0x60b524` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 796 | `0x60b52c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 797 | `0x60b52c` | **CBRANCH** | `` | `(ram, 0x60b530, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 798 | `0x60b52c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 799 | `0x60b530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 800 | `0x60b530` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x60b534` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 802 | `0x60b538` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 803 | `0x60b548` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001490, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 804 | `0x60b548` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 805 | `0x60b548` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 806 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x60b548` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000135c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001370, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x60b548` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001384, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x60b548` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x60b548` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x60b548` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x60b548` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x60b548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x60b548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x60b548` | **COPY** | `(unique, 0x1000135c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 833 | `0x60b548` | **COPY** | `(unique, 0x10001370, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 834 | `0x60b548` | **COPY** | `(unique, 0x10001384, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 835 | `0x60b548` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 836 | `0x60b550` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 837 | `0x60b550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 838 | `0x60b550` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x60b550` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x60b550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009e5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x60b558` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 842 | `0x60b558` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 843 | `0x60b558` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x60b558` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x60b558` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009fd, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x60b558` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a0d, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x60b564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 848 | `0x60b564` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x60b564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000049d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x60b568` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 851 | `0x60b56c` | **CALLOTHER** | `(unique, 0x10001498, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 852 | `0x60b56c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10001498, 4)` | Type cast without changing bit representation |
| 853 | `0x60b570` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 854 | `0x60b574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 855 | `0x60b574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x60b580` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x60b580` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x60b580` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0x10001114, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x60b580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001124, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x60b584` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 861 | `0x60b58c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 862 | `0x60b590` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 863 | `0x60b5a0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000149c, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 864 | `0x60b5a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 865 | `0x60b5a0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 866 | `0x60b5a0` | **INT_LEFT** | `(VARIABLE, 0x20, 12)` | `(unique, 0x10000408, 12), (const, 0x40, 4)` | Left bit shift |
| 867 | `0x60b5a0` | **PIECE** | `(unique, 0x10000408, 12)` | `(unique, 0x1000040c, 8), (unique, 0x10000408, 4)` | Concatenate two values into a larger one |
| 868 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x60b5a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001360, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001374, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x60b5a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001388, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x60b5a0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x60b5a0` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x60b5a0` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x60b5a0` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x60b5a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x60b5a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x60b5a0` | **COPY** | `(unique, 0x1000040c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 895 | `0x60b5a0` | **COPY** | `(unique, 0x10000408, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 896 | `0x60b5a0` | **COPY** | `(unique, 0x10001360, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 897 | `0x60b5a0` | **COPY** | `(unique, 0x10001374, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 898 | `0x60b5a0` | **COPY** | `(unique, 0x10001388, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 899 | `0x60b5a0` | **PTRSUB** | `(unique, 0x1000149c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 900 | `0x60b5a0` | **CAST** | `(unique, 0x100014a4, 12)` | `(VARIABLE, 0x20, 12)` | Type cast without changing bit representation |
| 901 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x60b5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x60b5a4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x60b5a4` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x60b5a4` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x60b5a4` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x60b5a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x60b5a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x60b5b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 928 | `0x60b5c0` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x100014b0, 8), (register, 0x5000, 4), (...` | Direct function call |
| 929 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x60b5c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x60b5c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x60b5c0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x60b5c0` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x60b5c0` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x60b5c0` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x60b5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x60b5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xacf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x60b5c0` | **CAST** | `(unique, 0x100014b0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 956 | `0x60b5cc` | **INT_EQUAL** | `(unique, 0x10001228, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 957 | `0x60b5cc` | **CBRANCH** | `` | `(ram, 0x60b19c, 1), (unique, 0x10001228, 1)` | Conditional branch based on boolean condition |
| 958 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001224, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001229, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000122d, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001231, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001235, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001239, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000123d, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001241, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001245, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001249, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000124d, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001251, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001255, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001259, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000125d, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001261, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001265, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001269, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000126a, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000126e, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001272, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001276, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001278, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000127a, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000127c, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x1000127e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x60b5cc` | **MULTIEQUAL** | `(unique, 0x10001282, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x60b5d4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 986 | `0x60b5d8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 987 | `0x60b5dc` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x60b5dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100015c5, 8)` | Type cast without changing bit representation |
| 989 | `0x60b5e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (unique, 0x48400, 8), (unique, 0x23700, 8)` | Direct function call |
| 990 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x60b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x60b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x60b5e8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x60b5e8` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x60b5e8` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x60b5e8` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x60b5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x60b5e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x60b5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x60b5ec` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x60b5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3d, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x60b5f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1020 | `0x60b5f4` | **CBRANCH** | `` | `(ram, 0x60ba24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x60b5f4` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1022 | `0x60b5f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1023 | `0x60b5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x60b5fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 1025 | `0x60b600` | **CBRANCH** | `` | `(ram, 0x60bac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x60b60c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x60b620` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x1000164a, 8), (register, 0x4018, 8), (...` | Direct function call |
| 1028 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x60b620` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x60b620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x60b620` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x60b620` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x60b620` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x60b620` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x60b620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x60b620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x60b620` | **CAST** | `(unique, 0x1000164a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1055 | `0x60b624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x60b62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001652, 8)` | Load value from memory address |
| 1057 | `0x60b62c` | **CAST** | `(unique, 0x10001652, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1058 | `0x60b634` | **PTRSUB** | `(unique, 0x1000165a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x60b634` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000165a, 8)` | Type cast without changing bit representation |
| 1060 | `0x60b63c` | **INT_AND** | `(unique, 0x10000414, 1)` | `(unique, 0x100003c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 1061 | `0x60b654` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (ram...` | Direct function call |
| 1062 | `0x60b654` | **SUBPIECE** | `(unique, 0x100003c9, 1)` | `(unique, 0x100012a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1063 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x60b654` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x60b654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x60b654` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x60b654` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x60b654` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x60b654` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x60b654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x60b654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x60b654` | **INT_RIGHT** | `(unique, 0x100012a4, 8)` | `(unique, 0x10001662, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1090 | `0x60b654` | **CAST** | `(unique, 0x10001662, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1091 | `0x60b654` | **CAST** | `(unique, 0x1000166a, 1)` | `(unique, 0x10000414, 1)` | Type cast without changing bit representation |
| 1092 | `0x60b658` | **PTRSUB** | `(unique, 0x1000166b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x60b658` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000166b, 8)` | Type cast without changing bit representation |
| 1094 | `0x60b660` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x48400, 8)` | Direct function call |
| 1095 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x60b660` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x60b660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x60b660` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x60b660` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x60b660` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x60b660` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x60b660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x60b660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x60b664` | **CBRANCH** | `` | `(ram, 0x60bad8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x60b668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x60b678` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x10001673, 8), (unique, 0x48400, 8), (u...` | Direct function call |
| 1124 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x60b678` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x60b678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x60b678` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x60b678` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x60b678` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x60b678` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x60b678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x60b678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x60b678` | **CAST** | `(unique, 0x10001673, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1151 | `0x60b67c` | **BRANCH** | `` | `(ram, 0x60bae0, 1)` | Unconditional jump to target address |
| 1152 | `0x60b680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001214, 8)` | Load value from memory address |
| 1153 | `0x60b680` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x60b680` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x60b680` | **PTRSUB** | `(unique, 0x100011e9, 8)` | `(unique, 0x1000113c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x60b680` | **PTRSUB** | `(unique, 0x10001214, 8)` | `(unique, 0x100011e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x60b68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1158 | `0x60b68c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x60b690` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 1160 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x60b690` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x60b690` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x60b690` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x60b690` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x60b690` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x60b690` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x60b690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x60b690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x60b698` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100013e6, 8)` | Direct function call |
| 1187 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x60b698` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x60b698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x60b698` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x60b698` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x60b698` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x60b698` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x60b698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x60b698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x60b698` | **PTRSUB** | `(unique, 0x100013e6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1214 | `0x60b6a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1215 | `0x60b6a0` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x60b6a0` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x60b6a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a9d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x60b6ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1219 | `0x60b6ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1220 | `0x60b6ac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986210, 2)` | Zero-extend integer to a larger bit-width |
| 1221 | `0x60b6b0` | **CBRANCH** | `` | `(ram, 0x60b6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x60b6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1223 | `0x60b6b4` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x60b6b4` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000ab5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x60b6b4` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000ac5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x60b6b4` | **INT_ADD** | `(unique, 0x100013f6, 8)` | `(unique, 0x100013ee, 8), (const, 0x4, 8)` | Integer addition |
| 1227 | `0x60b6b4` | **CAST** | `(unique, 0x100013ee, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 1228 | `0x60b6b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100013f6, 8)` | Type cast without changing bit representation |
| 1229 | `0x60b6b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1230 | `0x60b6b8` | **CBRANCH** | `` | `(ram, 0x60b6dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x60b6b8` | **INT_RIGHT** | `(unique, 0x100003cb, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1232 | `0x60b6b8` | **INT_AND** | `(unique, 0x100003cc, 1)` | `(unique, 0x100003cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 1233 | `0x60b6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1234 | `0x60b6bc` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x60b6bc` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x60b6bc` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x60b6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b05, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x60b6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x60b6cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1240 | `0x60b6d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x60b6d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000132c, 8), (unique, 0x10001334, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x60b6d0` | **COPY** | `(unique, 0x1000132c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1243 | `0x60b6d0` | **COPY** | `(unique, 0x10001334, 8)` | `(unique, 0x1000140f, 8)` | Direct copy/assignment of a value |
| 1244 | `0x60b6d0` | **CAST** | `(unique, 0x1000140f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1245 | `0x60b6d4` | **CALL** | `` | `(ram, 0x3287b0, 8), (unique, 0x1000048d, 8), (unique, 0x10001417, 8)` | Direct function call |
| 1246 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x60b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x60b6d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x60b6d4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x60b6d4` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x60b6d4` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x60b6d4` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x60b6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x60b6d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x60b6d4` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x60b6d4` | **PTRSUB** | `(unique, 0x10001417, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1274 | `0x60b6d8` | **BRANCH** | `` | `(ram, 0x60b6f8, 1)` | Unconditional jump to target address |
| 1275 | `0x60b6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1276 | `0x60b6dc` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x60b6dc` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x60b6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b35, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x60b6e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013fe, 1), (const, 0x7, 1)` | Bitwise AND |
| 1280 | `0x60b6e0` | **CAST** | `(unique, 0x100013fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1281 | `0x60b6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 1282 | `0x60b6e8` | **CBRANCH** | `` | `(ram, 0x60b2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x60b6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013ff, 8)` | Load value from memory address |
| 1284 | `0x60b6ec` | **CAST** | `(unique, 0x100013ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1285 | `0x60b6f0` | **INT_ADD** | `(unique, 0x10001407, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer addition |
| 1286 | `0x60b6f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1287 | `0x60b6f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001407, 8)` | Type cast without changing bit representation |
| 1288 | `0x60b6f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1289 | `0x60b6f4` | **CBRANCH** | `` | `(ram, 0x60b2fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x60b6f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1291 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x60b6f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x60b6f8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x60b6f8` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x60b6f8` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x60b6f8` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x60b6f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x60b6f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x60b6f8` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x60b6f8` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x60b6f8` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000b5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x60b6f8` | **INT_ADD** | `(unique, 0x10001427, 8)` | `(unique, 0x1000141f, 8), (const, 0x4, 8)` | Integer addition |
| 1321 | `0x60b6f8` | **CAST** | `(unique, 0x1000141f, 8)` | `(unique, 0x10000b6d, 8)` | Type cast without changing bit representation |
| 1322 | `0x60b6f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001427, 8)` | Type cast without changing bit representation |
| 1323 | `0x60b6fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 1324 | `0x60b700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1325 | `0x60b700` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x60b700` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x60b700` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x60b700` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x60b700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x60b700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x60b700` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x60b700` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x60b700` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000b8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x60b700` | **INT_ADD** | `(unique, 0x10001437, 8)` | `(unique, 0x1000142f, 8), (const, 0x4, 8)` | Integer addition |
| 1335 | `0x60b700` | **CAST** | `(unique, 0x1000142f, 8)` | `(unique, 0x10000b9d, 8)` | Type cast without changing bit representation |
| 1336 | `0x60b700` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001437, 8)` | Type cast without changing bit representation |
| 1337 | `0x60b704` | **BRANCH** | `` | `(ram, 0x60b2fc, 1)` | Unconditional jump to target address |
| 1338 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x60b70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x60b70c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x60b70c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001508, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1360 | `0x60b70c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x60b70c` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x60b70c` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x60b70c` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x60b70c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x60b70c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x60b70c` | **CAST** | `(unique, 0x10001508, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 1367 | `0x60b710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1368 | `0x60b714` | **CBRANCH** | `` | `(ram, 0x60b720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x60b71c` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x10001509, 8)` | Direct function call |
| 1370 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x60b71c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x60b71c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x60b71c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x60b71c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x60b71c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x60b71c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x60b71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x60b71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x60b71c` | **CAST** | `(unique, 0x10001509, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1397 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x60b720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x60b720` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x60b720` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x60b720` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x60b720` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x60b720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x60b720` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x60b738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x44898000, 4)` | Floating-point multiplication |
| 1424 | `0x60b73c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1425 | `0x60b74c` | **CALL** | `` | `(ram, 0x322d80, 8), (unique, 0x10001511, 8), (register, 0x4018, 8), (...` | Direct function call |
| 1426 | `0x60b74c` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1427 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x60b74c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x60b74c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x60b74c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x60b74c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x60b74c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x60b74c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x60b74c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x60b74c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x60b74c` | **CAST** | `(unique, 0x10001511, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1454 | `0x60b74c` | **CAST** | `(unique, 0x10001519, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1455 | `0x60b750` | **CBRANCH** | `` | `(ram, 0x60b774, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1456 | `0x60b754` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1457 | `0x60b754` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x48400, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x60b754` | **INT_ADD** | `(unique, 0x1000152d, 8)` | `(unique, 0x10001525, 8), (const, 0x6, 8)` | Integer addition |
| 1459 | `0x60b754` | **CAST** | `(unique, 0x10001525, 8)` | `(unique, 0x10000bad, 8)` | Type cast without changing bit representation |
| 1460 | `0x60b754` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000152d, 8)` | Type cast without changing bit representation |
| 1461 | `0x60b758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1462 | `0x60b758` | **CBRANCH** | `` | `(ram, 0x60b774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1463 | `0x60b76c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100003ec, 2), (const, 0x1, 2)` | Integer addition |
| 1464 | `0x60b76c` | **INT_DIV** | `(unique, 0x100003ec, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 2)` | Unsigned integer division |
| 1465 | `0x60b770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1466 | `0x60b770` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x60b770` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x60b770` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x60b770` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x60b770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x60b770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x60b770` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x48400, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x60b770` | **INT_ADD** | `(unique, 0x1000153d, 8)` | `(unique, 0x10001535, 8), (const, 0x6, 8)` | Integer addition |
| 1474 | `0x60b770` | **CAST** | `(unique, 0x10001535, 8)` | `(unique, 0x10000bbd, 8)` | Type cast without changing bit representation |
| 1475 | `0x60b770` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000153d, 8)` | Type cast without changing bit representation |
| 1476 | `0x60b774` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point negation (unary minus) |
| 1477 | `0x60b774` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x60b774` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x60b774` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x60b774` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x60b774` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x60b774` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x60b778` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Floating-point negation (unary minus) |
| 1484 | `0x60b77c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 1485 | `0x60b788` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1486 | `0x60b788` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x60b788` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x60b788` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x60b788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x60b78c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x60b790` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x10001545, 8), (register, 0x4008, 8)` | Direct function call |
| 1492 | `0x60b790` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1493 | `0x60b790` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1494 | `0x60b790` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1495 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x5020, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x60b790` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5040, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x60b790` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x60b790` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x60b790` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x60b790` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x60b790` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x60b790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x60b790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x60b790` | **CAST** | `(unique, 0x10001545, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1522 | `0x60b798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x60b79c` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x60b79c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000154d, 8)` | Type cast without changing bit representation |
| 1525 | `0x60b7b4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5160, 4), (uni...` | Direct function call |
| 1526 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x60b7b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x60b7b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x60b7b4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x60b7b4` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x60b7b4` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x60b7b4` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x60b7b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x60b7b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x60b7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001555, 8)` | Direct function call |
| 1553 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x60b7bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x60b7bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x60b7bc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x60b7bc` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x60b7bc` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x60b7bc` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x60b7bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x60b7bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x60b7bc` | **CAST** | `(unique, 0x10001555, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1580 | `0x60b7c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000155d, 8)` | Direct function call |
| 1581 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x60b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x60b7c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x60b7c8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x60b7c8` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x60b7c8` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x60b7c8` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x60b7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x60b7c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x60b7c8` | **CAST** | `(unique, 0x1000155d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1608 | `0x60b7cc` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x60b7cc` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x60b7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c2d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x60b7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x60b7e4` | **CALL** | `` | `(ram, 0x3241b0, 8), (unique, 0x23700, 8), (unique, 0x10001565, 8), (u...` | Direct function call |
| 1613 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x60b7e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x60b7e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x60b7e4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x60b7e4` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x60b7e4` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x60b7e4` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x60b7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x60b7e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x60b7e4` | **CAST** | `(unique, 0x10001565, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1640 | `0x60b7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x60b7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x60b7f8` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x60b7f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000156d, 8)` | Type cast without changing bit representation |
| 1644 | `0x60b7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x60b800` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1646 | `0x60b800` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 1647 | `0x60b804` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1648 | `0x60b804` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1649 | `0x60b808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3290a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1650 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x60b808` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x60b808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x60b808` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x60b808` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x60b808` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x60b808` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x60b808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x60b808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x60b810` | **CBRANCH** | `` | `(ram, 0x60b988, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x60b814` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1678 | `0x60b814` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x60b814` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x60b814` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x60b814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c8d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x60b818` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x60b818` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001575, 8)` | Type cast without changing bit representation |
| 1684 | `0x60b81c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1685 | `0x60b81c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1686 | `0x60b81c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1687 | `0x60b81c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1688 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x60b81c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x60b81c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x60b81c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x60b81c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x60b81c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x60b81c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x60b81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x60b81c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x60b830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1715 | `0x60b830` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x60b830` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000cad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x60b830` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x10000cbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x60b830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ccd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x60b834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x60b838` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4)` | Floating-point negation (unary minus) |
| 1721 | `0x60b83c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4)` | Floating-point negation (unary minus) |
| 1722 | `0x60b840` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff18, 4)` | Floating-point negation (unary minus) |
| 1723 | `0x60b84c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1724 | `0x60b84c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1725 | `0x60b84c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1726 | `0x60b84c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1727 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x5020, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5040, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x5020, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5040, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x60b84c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x60b84c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x60b84c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x60b84c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x60b84c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x60b84c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x60b84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x60b84c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x60b854` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 1754 | `0x60b860` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe4ccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1755 | `0x60b864` | **CBRANCH** | `` | `(ram, 0x60b884, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1756 | `0x60b86c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 1757 | `0x60b870` | **CBRANCH** | `` | `(ram, 0x60b888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x60b870` | **COPY** | `(unique, 0x10001394, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1759 | `0x60b878` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1760 | `0x60b878` | **CBRANCH** | `` | `(ram, 0x60b888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x60b880` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 1762 | `0x60b888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1763 | `0x60b888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001394, 4), (unique, 0x10001394, 4), (register, 0x5060, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x60b888` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x60b888` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x60b888` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x60b888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d0d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x60b890` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1769 | `0x60b890` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x60b890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d25, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x60b898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x60b89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1773 | `0x60b8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x60b8a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000130c, 8), (unique, 0x10001314, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x60b8a0` | **COPY** | `(unique, 0x1000130c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1776 | `0x60b8a0` | **COPY** | `(unique, 0x10001314, 8)` | `(unique, 0x1000157d, 8)` | Direct copy/assignment of a value |
| 1777 | `0x60b8a0` | **CAST** | `(unique, 0x1000157d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1778 | `0x60b8a8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x453b8000, 4)` | Floating-point division |
| 1779 | `0x60b8ac` | **PTRSUB** | `(unique, 0x100012ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x60b8ac` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x100012ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x60b8ac` | **PTRSUB** | `(unique, 0x100012bc, 8)` | `(unique, 0x100012b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x60b8ac` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x60b8ac` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(unique, 0x100012c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x60b8ac` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x60b8ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100012bc, 8)` | Load value from memory address |
| 1786 | `0x60b8ac` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d4, 8)` | Load value from memory address |
| 1787 | `0x60b8b0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1788 | `0x60b8b0` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Direct copy/assignment of a value |
| 1789 | `0x60b8b0` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 1790 | `0x60b8b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f1, 8)` | Load value from memory address |
| 1791 | `0x60b8b4` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x60b8b4` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(unique, 0x10000d6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x60b8b4` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(unique, 0x10001144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x60b8b8` | **PTRSUB** | `(unique, 0x100012dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x60b8b8` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x60b8b8` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x60b8b8` | **PTRSUB** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x60b8b8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100012e4, 8)` | Load value from memory address |
| 1799 | `0x60b8b8` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100012f4, 8)` | Load value from memory address |
| 1800 | `0x60b8bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000114c, 8)` | Load value from memory address |
| 1801 | `0x60b8bc` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x60b8bc` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0x10000d8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x60b8c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x10001585, 4)` | Floating-point addition |
| 1804 | `0x60b8c0` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x10001589, 4)` | Floating-point addition |
| 1805 | `0x60b8c0` | **CAST** | `(unique, 0x10001585, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1806 | `0x60b8c0` | **CAST** | `(unique, 0x10001589, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1807 | `0x60b8c4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xfffffffffffffeb8, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1808 | `0x60b8c8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x1000158d, 4)` | Floating-point subtraction |
| 1809 | `0x60b8c8` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (unique, 0x10001591, 4)` | Floating-point subtraction |
| 1810 | `0x60b8c8` | **CAST** | `(unique, 0x1000158d, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 1811 | `0x60b8c8` | **CAST** | `(unique, 0x10001591, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 1812 | `0x60b8cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1813 | `0x60b8d0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1814 | `0x60b8d0` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1815 | `0x60b8d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1816 | `0x60b8d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1817 | `0x60b8dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1818 | `0x60b8e0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1819 | `0x60b8e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1820 | `0x60b8ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1821 | `0x60b8f0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 1822 | `0x60b8f4` | **CALLOTHER** | `(unique, 0x10001595, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1823 | `0x60b8f4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001595, 4)` | Type cast without changing bit representation |
| 1824 | `0x60b8f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x10001599, 8)` | Integer inequality comparison (!=) |
| 1825 | `0x60b8f8` | **CAST** | `(unique, 0x10001599, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1826 | `0x60b8fc` | **CALLOTHER** | `(unique, 0x100015a1, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1827 | `0x60b8fc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100015a1, 4)` | Type cast without changing bit representation |
| 1828 | `0x60b900` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1829 | `0x60b904` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1830 | `0x60b908` | **CBRANCH** | `` | `(ram, 0x60b90c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1831 | `0x60b908` | **COPY** | `(unique, 0x1000134c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1832 | `0x60b908` | **COPY** | `(unique, 0x10001350, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1833 | `0x60b90c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1834 | `0x60b90c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000134c, 4), (unique, 0x10001350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x60b918` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100015a5, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1836 | `0x60b918` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1837 | `0x60b918` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1838 | `0x60b918` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1839 | `0x60b918` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1840 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x60b918` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x60b918` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x60b918` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x60b918` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x60b918` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x60b918` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x60b918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x60b918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x60b918` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| 1867 | `0x60b918` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1868 | `0x60b924` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1869 | `0x60b924` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x60b924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d95, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x60b928` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 1872 | `0x60b92c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 1873 | `0x60b92c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1874 | `0x60b930` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1875 | `0x60b930` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1876 | `0x60b938` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1877 | `0x60b93c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1878 | `0x60b944` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1879 | `0x60b944` | **CBRANCH** | `` | `(ram, 0x60b954, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1880 | `0x60b948` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1881 | `0x60b950` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1882 | `0x60b950` | **CBRANCH** | `` | `(ram, 0x60b954, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1883 | `0x60b950` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1884 | `0x60b954` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 1885 | `0x60b954` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x60b958` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 1887 | `0x60b95c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 1888 | `0x60b96c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100015ad, 8)` | Load value from memory address |
| 1889 | `0x60b96c` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x60b96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dad, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x60b96c` | **CAST** | `(unique, 0x100015ad, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1892 | `0x60b970` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1893 | `0x60b970` | **CBRANCH** | `` | `(ram, 0x60b988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1894 | `0x60b970` | **INT_RIGHT** | `(unique, 0x100003d6, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1895 | `0x60b970` | **INT_AND** | `(unique, 0x100003d7, 1)` | `(unique, 0x100003d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 1896 | `0x60b970` | **COPY** | `(unique, 0x1000136c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1897 | `0x60b970` | **COPY** | `(unique, 0x10001380, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1898 | `0x60b970` | **COPY** | `(unique, 0x10001390, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1899 | `0x60b978` | **PIECE** | `(unique, 0x10000424, 8)` | `(unique, 0x10000428, 4), (unique, 0x10000424, 4)` | Concatenate two values into a larger one |
| 1900 | `0x60b978` | **PIECE** | `(unique, 0x10000424, 12)` | `(unique, 0x1000042c, 4), (unique, 0x10000424, 8)` | Concatenate two values into a larger one |
| 1901 | `0x60b978` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| 1902 | `0x60b978` | **COPY** | `(unique, 0x10000428, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Direct copy/assignment of a value |
| 1903 | `0x60b978` | **COPY** | `(unique, 0x10000424, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 1904 | `0x60b984` | **CALL** | `` | `(ram, 0x32c2f0, 8), (unique, 0x100015b5, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 1905 | `0x60b984` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1906 | `0x60b984` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1907 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x60b984` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000136c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001380, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x60b984` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001390, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x60b984` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x60b984` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x60b984` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x60b984` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x60b984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x60b984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x60b984` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1934 | `0x60b988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1935 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x1000136c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10001380, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x60b988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10001390, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x60b988` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x60b988` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x60b988` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x60b988` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x60b988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x60b988` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x60b988` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(unique, 0x48400, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x60b988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x60b98c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1965 | `0x60b990` | **CBRANCH** | `` | `(ram, 0x60bc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1966 | `0x60b994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1967 | `0x60b994` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x60b994` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x60b994` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x60b994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dfd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x60b9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x60b9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x60b9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1974 | `0x60b9ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1975 | `0x60b9ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000131c, 8), (unique, 0x10001324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x60b9ac` | **COPY** | `(unique, 0x1000131c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1977 | `0x60b9ac` | **COPY** | `(unique, 0x10001324, 8)` | `(unique, 0x100015bd, 8)` | Direct copy/assignment of a value |
| 1978 | `0x60b9ac` | **CAST** | `(unique, 0x100015bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1979 | `0x60b9b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f9, 8)` | Load value from memory address |
| 1980 | `0x60b9b0` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x60b9b0` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(unique, 0x10000e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x60b9b0` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0x10001154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x60b9b4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4)` | Floating-point negation (unary minus) |
| 1984 | `0x60b9b8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff14, 4)` | Floating-point negation (unary minus) |
| 1985 | `0x60b9c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point addition |
| 1986 | `0x60b9c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1987 | `0x60b9c8` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x60b9c8` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x60b9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x60b9d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x60b9dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point addition |
| 1992 | `0x60b9e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1993 | `0x60b9e8` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x60b9e8` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x60b9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x60b9f4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff18, 4)` | Floating-point negation (unary minus) |
| 1997 | `0x60ba00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point addition |
| 1998 | `0x60ba08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000121c, 8)` | Load value from memory address |
| 1999 | `0x60ba08` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x60ba08` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(unique, 0x10000e85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x60ba08` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(unique, 0x1000115c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x60ba08` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x10001201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x60ba14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2004 | `0x60ba14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2005 | `0x60ba18` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x447a0000, 8), (unique, 0x48400, 8), ...` | Indirect (virtual/computed) function call |
| 2006 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5040, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x5060, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5020, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x5000, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x60ba18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x60ba18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x60ba18` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x60ba18` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x60ba18` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x60ba18` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x60ba18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x60ba18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x60ba28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001164, 8)` | Load value from memory address |
| 2033 | `0x60ba28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2034 | `0x60ba28` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x60ba28` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x60ba28` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x60ba28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e8d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x60ba28` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000ea5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x60ba28` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0x10000ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x60ba28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ecd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x60ba28` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x10000e9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x60ba2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2043 | `0x60ba2c` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x60ba2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee5, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x60ba30` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2046 | `0x60ba30` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x60ba30` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000efd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x60ba30` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x60ba30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x60ba3c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 2051 | `0x60ba40` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2052 | `0x60ba44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2053 | `0x60ba44` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2054 | `0x60ba48` | **CALLOTHER** | `(unique, 0x100015cd, 4)` | `(const, 0xa9, 4), (register, 0x51c0, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2055 | `0x60ba48` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100015cd, 4)` | Type cast without changing bit representation |
| 2056 | `0x60ba4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2057 | `0x60ba4c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2058 | `0x60ba50` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2059 | `0x60ba54` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2060 | `0x60ba5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 2061 | `0x60ba5c` | **CBRANCH** | `` | `(ram, 0x60ba6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2062 | `0x60ba60` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2063 | `0x60ba68` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2064 | `0x60ba68` | **CBRANCH** | `` | `(ram, 0x60ba6c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2065 | `0x60ba68` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2066 | `0x60ba6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 2067 | `0x60ba6c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x60ba70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 2069 | `0x60ba74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 2070 | `0x60ba80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x60ba90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015d1, 8)` | Load value from memory address |
| 2072 | `0x60ba90` | **CAST** | `(unique, 0x100015d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2073 | `0x60ba94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2074 | `0x60ba94` | **CBRANCH** | `` | `(ram, 0x60baa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2075 | `0x60ba94` | **INT_AND** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 2076 | `0x60ba98` | **LOAD** | `(unique, 0x100012fc, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2077 | `0x60ba98` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x60ba98` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x60ba98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f4d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x60ba9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003e0, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2081 | `0x60ba9c` | **CBRANCH** | `` | `(ram, 0x60bb18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2082 | `0x60ba9c` | **INT_AND** | `(unique, 0x100003e0, 1)` | `(unique, 0x100015d9, 8), (const, 0x1, 8)` | Bitwise AND |
| 2083 | `0x60ba9c` | **CAST** | `(unique, 0x100015d9, 8)` | `(unique, 0x100012fc, 8)` | Type cast without changing bit representation |
| 2084 | `0x60bab0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 2085 | `0x60bab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2086 | `0x60bab8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2087 | `0x60bac0` | **BRANCH** | `` | `(ram, 0x60bb34, 1)` | Unconditional jump to target address |
| 2088 | `0x60badc` | **COPY** | `(stack, 0xffffffffffffff4a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2089 | `0x60bae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2090 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x60bae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x60bae0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x60bae0` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x60bae0` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x60bae0` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x60bae0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x60bae0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x60bae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x60bae4` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x60bae4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000167b, 8)` | Type cast without changing bit representation |
| 2119 | `0x60baf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x60baf8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2121 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x60baf8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x60baf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x60baf8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x60baf8` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x60baf8` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x60baf8` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x60baf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x60baf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x60bafc` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x60bafc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001683, 8)` | Type cast without changing bit representation |
| 2149 | `0x60bb00` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 2150 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x60bb00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x60bb00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x60bb00` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x60bb00` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x60bb00` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x60bb00` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x60bb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x60bb00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x60bb04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x60bb08` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x1000168b, 8)` | Direct function call |
| 2178 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x60bb08` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x60bb08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x60bb08` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x60bb08` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x60bb08` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x60bb08` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x60bb08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x60bb08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x60bb08` | **CAST** | `(unique, 0x1000168b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2205 | `0x60bb18` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x60bb18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x60bb1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100015e1, 8)` | Load value from memory address |
| 2208 | `0x60bb1c` | **CAST** | `(unique, 0x100015e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2209 | `0x60bb24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 2210 | `0x60bb28` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 2211 | `0x60bb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2212 | `0x60bb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015f1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2213 | `0x60bb30` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x60bb30` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x60bb30` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x60bb30` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x60bb30` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x60bb30` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x60bb30` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x60bb30` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x60bb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x60bb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x60bb30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x60bb30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x60bb30` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x60bb30` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000fa5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x60bb30` | **CAST** | `(unique, 0x100015e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2228 | `0x60bb30` | **CAST** | `(unique, 0x100015f1, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 2229 | `0x60bb34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x60bb34` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x60bb34` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x60bb34` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x60bb34` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x60bb34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x60bb34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x60bb38` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x100015f9, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2237 | `0x60bb38` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 2238 | `0x60bb38` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2239 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x60bb38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001364, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001378, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x60bb38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x60bb38` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x60bb38` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x60bb38` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x60bb38` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x60bb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x60bb38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x60bb38` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2266 | `0x60bb38` | **COPY** | `(unique, 0x10001364, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2267 | `0x60bb38` | **COPY** | `(unique, 0x10001378, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2268 | `0x60bb38` | **PTRSUB** | `(unique, 0x100015f9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2269 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x60bb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x60bb3c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x60bb3c` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x60bb3c` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x60bb3c` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x60bb3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x60bb3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x60bb3c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x60bb44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x60bb50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 2298 | `0x60bb5c` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x10001601, 8), (register, 0x4018, 8), (...` | Direct function call |
| 2299 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x60bb5c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x60bb5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x60bb5c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x60bb5c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x60bb5c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x60bb5c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x60bb5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x60bb5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x60bb5c` | **CAST** | `(unique, 0x10001601, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2326 | `0x60bb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001609, 8)` | Load value from memory address |
| 2327 | `0x60bb64` | **CAST** | `(unique, 0x10001609, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 2328 | `0x60bb6c` | **PTRSUB** | `(unique, 0x10001611, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x60bb6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001611, 8)` | Type cast without changing bit representation |
| 2330 | `0x60bb74` | **INT_AND** | `(unique, 0x10000416, 1)` | `(unique, 0x100003e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2331 | `0x60bb8c` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (ram...` | Direct function call |
| 2332 | `0x60bb8c` | **SUBPIECE** | `(unique, 0x100003e1, 1)` | `(unique, 0x10001304, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2333 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x60bb8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x60bb8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x60bb8c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x60bb8c` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x60bb8c` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x60bb8c` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x60bb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x60bb8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x60bb8c` | **INT_RIGHT** | `(unique, 0x10001304, 8)` | `(unique, 0x10001619, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2360 | `0x60bb8c` | **CAST** | `(unique, 0x10001619, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2361 | `0x60bb8c` | **CAST** | `(unique, 0x10001621, 1)` | `(unique, 0x10000416, 1)` | Type cast without changing bit representation |
| 2362 | `0x60bb90` | **PTRSUB** | `(unique, 0x10001622, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x60bb90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001622, 8)` | Type cast without changing bit representation |
| 2364 | `0x60bb98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x48400, 8)` | Direct function call |
| 2365 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x60bb98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x60bb98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x60bb98` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x60bb98` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x60bb98` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x60bb98` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x60bb98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x60bb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x60bb9c` | **CBRANCH** | `` | `(ram, 0x60bbb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2392 | `0x60bba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x60bbb0` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x1000162a, 8), (unique, 0x48400, 8), (u...` | Direct function call |
| 2394 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x60bbb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x60bbb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x60bbb0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x60bbb0` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x60bbb0` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x60bbb0` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x60bbb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x60bbb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x60bbb0` | **CAST** | `(unique, 0x1000162a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2421 | `0x60bbb4` | **BRANCH** | `` | `(ram, 0x60bbc0, 1)` | Unconditional jump to target address |
| 2422 | `0x60bbbc` | **COPY** | `(stack, 0xffffffffffffff4a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2423 | `0x60bbc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2424 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x60bbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x60bbc0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x60bbc0` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x60bbc0` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x60bbc0` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x60bbc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x60bbc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x60bbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x60bbc4` | **PTRSUB** | `(unique, 0x10001632, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x60bbc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001632, 8)` | Type cast without changing bit representation |
| 2453 | `0x60bbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2454 | `0x60bbd4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2455 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x60bbd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x60bbd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x60bbd4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x60bbd4` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x60bbd4` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x60bbd4` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x60bbd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x60bbd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x60bbd8` | **PTRSUB** | `(unique, 0x1000163a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x60bbd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000163a, 8)` | Type cast without changing bit representation |
| 2483 | `0x60bbdc` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 2484 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x60bbdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x60bbdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x60bbdc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x60bbdc` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x60bbdc` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x60bbdc` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x60bbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x60bbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x60bbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 2511 | `0x60bbe4` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x10001642, 8)` | Direct function call |
| 2512 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x60bbe4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x60bbe4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x60bbe4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x60bbe4` | **INDIRECT** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x60bbe4` | **INDIRECT** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x60bbe4` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x60bbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x60bbe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x60bbe4` | **CAST** | `(unique, 0x10001642, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2539 | `0x60bbe8` | **INT_EQUAL** | `(unique, 0x1000101d, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2540 | `0x60bbe8` | **CBRANCH** | `` | `(ram, 0x60bc10, 1), (unique, 0x1000101d, 1)` | Conditional branch based on boolean condition |
| 2541 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000101e, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001022, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001026, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000102a, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000102e, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001032, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001036, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000103a, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000103e, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001042, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001046, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000104a, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000104e, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001052, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001056, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000105a, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000105e, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000105f, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001063, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001067, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000106b, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000106d, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x1000106f, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001071, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001073, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x60bbe8` | **MULTIEQUAL** | `(unique, 0x10001077, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x60bbec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2568 | `0x60bbec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2569 | `0x60bbf0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001693, 1), (const, 0x7, 1)` | Bitwise AND |
| 2570 | `0x60bbf0` | **CAST** | `(unique, 0x10001693, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2571 | `0x60bbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2572 | `0x60bbf8` | **CBRANCH** | `` | `(ram, 0x60bc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2573 | `0x60bbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2574 | `0x60bbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x60bc00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2576 | `0x60bc04` | **CBRANCH** | `` | `(ram, 0x60bc18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2577 | `0x60bc08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 2578 | `0x60bc0c` | **BRANCH** | `` | `(ram, 0x60bc1c, 1)` | Unconditional jump to target address |
| 2579 | `0x60bc18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2580 | `0x60bc1c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x60bc24` | **CALL** | `` | `(ram, 0x31ed10, 8), (register, 0x4000, 4), (unique, 0x10001694, 8), (...` | Direct function call |
| 2582 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x1000101e, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10001022, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10001026, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000102a, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x1000102e, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001032, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10001036, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x1000103a, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000103e, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x60bc24` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10001042, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001046, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x1000104a, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000104e, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10001052, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10001056, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000105a, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(unique, 0x1000105e, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000105f, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001063, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x60bc24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001067, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x60bc24` | **INDIRECT** | `(ram, 0x986210, 2)` | `(unique, 0x1000106b, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x60bc24` | **INDIRECT** | `(ram, 0x986246, 2)` | `(unique, 0x1000106d, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x60bc24` | **INDIRECT** | `(ram, 0x986248, 2)` | `(unique, 0x1000106f, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x60bc24` | **INDIRECT** | `(ram, 0x9862e0, 2)` | `(unique, 0x10001071, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x60bc24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001073, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x60bc24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001077, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x60bc24` | **CAST** | `(unique, 0x10001694, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2609 | `0x60bc24` | **CAST** | `(unique, 0x1000169c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2610 | `0x60bc28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2611 | `0x60bc28` | **CBRANCH** | `` | `(ram, 0x60b19c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2612 | `0x60bc2c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x60bc2c` | **MULTIEQUAL** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2), (ram, 0x986246, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x60bc2c` | **MULTIEQUAL** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2), (ram, 0x986248, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x60bc2c` | **MULTIEQUAL** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2), (ram, 0x9862e0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x60bc2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x60bc2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x60bc58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2619 | `0x60bc58` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 2620 | `0x60bc58` | **COPY** | `(ram, 0x986246, 2)` | `(ram, 0x986246, 2)` | Direct copy/assignment of a value |
| 2621 | `0x60bc58` | **COPY** | `(ram, 0x986248, 2)` | `(ram, 0x986248, 2)` | Direct copy/assignment of a value |
| 2622 | `0x60bc58` | **COPY** | `(ram, 0x9862e0, 2)` | `(ram, 0x9862e0, 2)` | Direct copy/assignment of a value |
| 2623 | `0x60bc58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2624 | `0x60bc58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2625 | `0x60bc58` | **COPY** | `(ram, 0x986210, 2)` | `(unique, 0x10001276, 2)` | Direct copy/assignment of a value |
| 2626 | `0x60bc58` | **COPY** | `(ram, 0x986246, 2)` | `(unique, 0x10001278, 2)` | Direct copy/assignment of a value |
| 2627 | `0x60bc58` | **COPY** | `(ram, 0x986248, 2)` | `(unique, 0x1000127a, 2)` | Direct copy/assignment of a value |
| 2628 | `0x60bc58` | **COPY** | `(ram, 0x9862e0, 2)` | `(unique, 0x1000127c, 2)` | Direct copy/assignment of a value |
| 2629 | `0x60bc58` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000127e, 4)` | Direct copy/assignment of a value |
| 2630 | `0x60bc58` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001282, 4)` | Direct copy/assignment of a value |
| 2631 | `0x60bc58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_13c | (unique, 0x10001036, 4) | ? | — | 12386 | 15635 | 3249 |
| fStack_13c | (unique, 0x10001241, 4) | ? | — | 12406 | 15635 | 3229 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12406 | 12406 | 0 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12357 | 15635 | 3278 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12357 | 12421 | 64 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12358 | 15635 | 3277 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12360 | 12364 | 4 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12364 | 12417 | 53 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12358 | 12359 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12359 | 12419 | 60 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12365 | 12420 | 55 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12365 | 12420 | 55 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12366 | 12420 | 54 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12366 | 12419 | 53 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12367 | 15635 | 3268 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12387 | 12388 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12388 | 12389 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12389 | 12390 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12390 | 12391 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12391 | 12412 | 21 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12367 | 12368 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12368 | 12410 | 42 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12369 | 12410 | 41 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12369 | 15635 | 3266 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12370 | 12409 | 39 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12379 | 12380 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12380 | 12381 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12381 | 12414 | 33 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12382 | 12414 | 32 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12361 | 12362 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12362 | 12417 | 55 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12363 | 12416 | 53 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12416 | 12417 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12392 | 12412 | 20 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12392 | 12411 | 19 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12393 | 12411 | 18 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12393 | 12394 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12394 | 12395 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12395 | 12396 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12396 | 12397 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12397 | 12398 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12398 | 12398 | 0 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1220 | 12399 | 11179 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12399 | 12405 | 6 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12400 | 12401 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12401 | 12402 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12402 | 12405 | 3 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12403 | 12405 | 2 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12404 | 15635 | 3231 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12404 | 15635 | 3231 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12383 | 12414 | 31 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12383 | 12384 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12384 | 12385 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12385 | 15511 | 3126 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12371 | 12409 | 38 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12372 | 12409 | 37 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12372 | 12373 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12373 | 12374 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12374 | 12415 | 41 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12375 | 12415 | 40 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12376 | 12415 | 39 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12376 | 12377 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12377 | 12378 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12378 | 15511 | 3133 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 12386 | 12406 | 20 |
| fStack_144 | (unique, 0x1000102e, 4) | ? | — | 12254 | 15633 | 3379 |
| fStack_144 | (unique, 0x10001239, 4) | ? | — | 12274 | 15633 | 3359 |
| fStack_144 | (register, 0x5000, 4) | ? | — | 1805 | 12272 | 10467 |
| fStack_144 | (register, 0x5020, 4) | ? | — | 3012 | 12269 | 9257 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12274 | 12274 | 0 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12225 | 15633 | 3408 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12225 | 12289 | 64 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12226 | 15633 | 3407 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12228 | 12232 | 4 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12232 | 12285 | 53 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12226 | 12227 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12227 | 12287 | 60 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12233 | 12288 | 55 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12233 | 12288 | 55 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12234 | 12288 | 54 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12234 | 12287 | 53 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12235 | 15633 | 3398 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12255 | 12256 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12256 | 12257 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12257 | 12258 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12258 | 12259 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12259 | 12280 | 21 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12235 | 12236 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12236 | 12278 | 42 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12237 | 12278 | 41 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12237 | 15633 | 3396 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12238 | 12277 | 39 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12247 | 12248 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12248 | 12249 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12249 | 12282 | 33 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12250 | 12282 | 32 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12229 | 12230 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12230 | 12285 | 55 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12231 | 12284 | 53 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12284 | 12285 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12260 | 12280 | 20 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12260 | 12279 | 19 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12261 | 12279 | 18 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12261 | 12262 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12262 | 12263 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12263 | 12264 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12264 | 12265 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12265 | 12266 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12266 | 12266 | 0 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12158 | 12267 | 109 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12267 | 12273 | 6 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12268 | 12268 | 0 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1449 | 15693 | 14244 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12270 | 15696 | 3426 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12271 | 12273 | 2 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1805 | 15633 | 13828 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12272 | 15633 | 3361 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12251 | 12282 | 31 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12251 | 12252 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12252 | 12253 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12253 | 15509 | 3256 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12239 | 12277 | 38 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12240 | 12277 | 37 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12240 | 12241 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12241 | 12242 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12242 | 12283 | 41 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12243 | 12283 | 40 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12244 | 12283 | 39 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12244 | 12245 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12245 | 12246 | 1 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12246 | 15509 | 3263 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 12254 | 12274 | 20 |
| list | (register, 0x4000, 8) | ? | — | 15137 | 15137 | 0 |
| fEffectRadius | (register, 0x5000, 4) | ? | — | 617 | 10885 | 10268 |
| vecPosition | (register, 0x4008, 8) | ? | — | 15141 | 15687 | 546 |
| pExplodingEntity | (register, 0x4010, 8) | ? | — | 15800 | 15800 | 0 |
| fImpulseMagnitude | (register, 0x5020, 4) | ? | — | 769 | 10897 | 10128 |
| BlowUpQuick | (register, 0x4020, 1) | ? | — | 1063 | 1063 | 0 |
| pExplosionOwner | (register, 0x4018, 8) | ? | — | 652 | 15836 | 15184 |
| DamagePercentage | (register, 0x5040, 4) | ? | — | 970 | 1044 | 74 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 136 | 15711 | 15575 |
| local_15c | (unique, 0x10001224, 4) | ? | — | 11938 | 15627 | 3689 |
| local_15c | (unique, 0x1000134c, 4) | ? | — | 6690 | 15708 | 9018 |
| local_15c | (unique, 0x10001350, 4) | ? | — | 6690 | 15709 | 9019 |
| local_15c | (register, 0x5000, 4) | ? | — | 1621 | 11181 | 9560 |
| local_15c | (register, 0x5020, 4) | ? | — | 642 | 15758 | 15116 |
| local_15c | (register, 0x5040, 4) | ? | — | 1545 | 6690 | 5145 |
| local_15c | (register, 0x5080, 4) | ? | — | 769 | 15761 | 14992 |
| local_15c | (register, 0x5160, 4) | ? | — | 1644 | 11937 | 10293 |
| local_15c | (register, 0x5160, 4) | ? | — | 1545 | 11181 | 9636 |
| local_15c | (register, 0x5160, 4) | ? | — | 11181 | 11182 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 146 | 11938 | 11792 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 604 | 15627 | 15023 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 11951 | 15627 | 3676 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 11937 | 15627 | 3690 |
| local_158 | (unique, 0x1000101e, 4) | ? | — | 11984 | 15629 | 3645 |
| local_158 | (unique, 0x10001229, 4) | ? | — | 12004 | 15629 | 3625 |
| local_158 | (register, 0x5000, 4) | ? | — | 1276 | 11999 | 10723 |
| local_158 | (register, 0x5040, 4) | ? | — | 1766 | 12002 | 10236 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 12004 | 12004 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11955 | 15629 | 3674 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11955 | 12019 | 64 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11956 | 15629 | 3673 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11958 | 11962 | 4 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11962 | 12015 | 53 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11956 | 11957 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11957 | 12017 | 60 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11963 | 12018 | 55 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11963 | 12018 | 55 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11964 | 12018 | 54 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11964 | 12017 | 53 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11965 | 15629 | 3664 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11985 | 11986 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11986 | 11987 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11987 | 11988 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11988 | 11989 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11989 | 12010 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11965 | 11966 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11966 | 12008 | 42 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11967 | 12008 | 41 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11967 | 15629 | 3662 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11968 | 12007 | 39 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11977 | 11978 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11978 | 11979 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11979 | 12012 | 33 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11980 | 12012 | 32 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11959 | 11960 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11960 | 12015 | 55 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11961 | 12014 | 53 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 12014 | 12015 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11990 | 12010 | 20 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11990 | 12009 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11991 | 12009 | 18 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11991 | 11992 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11992 | 11993 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11993 | 11994 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11994 | 11995 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11995 | 11996 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11996 | 11997 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11997 | 12003 | 6 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11998 | 11998 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11999 | 12000 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 12000 | 12003 | 3 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 12001 | 12003 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 12003 | 15629 | 3626 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 12002 | 15629 | 3627 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11981 | 12012 | 31 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11981 | 11982 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11982 | 11983 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11983 | 15505 | 3522 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11969 | 12007 | 38 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11970 | 12007 | 37 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11970 | 11971 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11971 | 11972 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11972 | 12013 | 41 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11973 | 12013 | 40 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11974 | 12013 | 39 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11974 | 11975 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11975 | 11976 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11976 | 15505 | 3529 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 11984 | 12004 | 20 |
| local_148 | (unique, 0x1000102a, 4) | ? | — | 12188 | 15632 | 3444 |
| local_148 | (unique, 0x10001235, 4) | ? | — | 12208 | 15632 | 3424 |
| local_148 | (register, 0x5000, 4) | ? | — | 1777 | 12206 | 10429 |
| local_148 | (register, 0x5000, 4) | ? | — | 3013 | 12203 | 9190 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12208 | 12208 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12159 | 15632 | 3473 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12159 | 12223 | 64 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12160 | 15632 | 3472 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12162 | 12166 | 4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12166 | 12219 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12160 | 12161 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12161 | 12221 | 60 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12167 | 12222 | 55 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12167 | 12222 | 55 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12168 | 12222 | 54 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12168 | 12221 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12169 | 15632 | 3463 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12189 | 12190 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12190 | 12191 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12191 | 12192 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12192 | 12193 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12193 | 12214 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12169 | 12170 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12170 | 12212 | 42 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12171 | 12212 | 41 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12171 | 15632 | 3461 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12172 | 12211 | 39 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12181 | 12182 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12182 | 12183 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12183 | 12216 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12184 | 12216 | 32 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12163 | 12164 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12164 | 12219 | 55 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12165 | 12218 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12218 | 12219 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12194 | 12214 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12194 | 12213 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12195 | 12213 | 18 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12195 | 12196 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12196 | 12197 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12197 | 12198 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12198 | 12199 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12199 | 12200 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12200 | 12200 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12157 | 12201 | 44 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12201 | 12207 | 6 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12202 | 12202 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1454 | 15694 | 14240 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12204 | 15697 | 3493 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12205 | 12207 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1777 | 15632 | 13855 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12206 | 15632 | 3426 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12185 | 12216 | 31 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12185 | 12186 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12186 | 12187 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12187 | 15508 | 3321 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12173 | 12211 | 38 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12174 | 12211 | 37 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12174 | 12175 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12175 | 12176 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12176 | 12217 | 41 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12177 | 12217 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12178 | 12217 | 39 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12178 | 12179 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12179 | 12180 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12180 | 15508 | 3328 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 12188 | 12208 | 20 |
| local_140 | (unique, 0x10001032, 4) | ? | — | 12320 | 15634 | 3314 |
| local_140 | (unique, 0x1000123d, 4) | ? | — | 12340 | 15634 | 3294 |
| local_140 | (register, 0x5000, 4) | ? | — | 1843 | 12338 | 10495 |
| local_140 | (register, 0x5040, 4) | ? | — | 3010 | 12335 | 9325 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12340 | 12340 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12291 | 15634 | 3343 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12291 | 12355 | 64 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12292 | 15634 | 3342 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12294 | 12298 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12298 | 12351 | 53 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12292 | 12293 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12293 | 12353 | 60 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12299 | 12354 | 55 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12299 | 12354 | 55 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12300 | 12354 | 54 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12300 | 12353 | 53 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12301 | 15634 | 3333 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12321 | 12322 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12322 | 12323 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12323 | 12324 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12324 | 12325 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12325 | 12346 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12301 | 12302 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12302 | 12344 | 42 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12303 | 12344 | 41 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12303 | 15634 | 3331 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12304 | 12343 | 39 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12313 | 12314 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12314 | 12315 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12315 | 12348 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12316 | 12348 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12295 | 12296 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12296 | 12351 | 55 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12297 | 12350 | 53 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12350 | 12351 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12326 | 12346 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12326 | 12345 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12327 | 12345 | 18 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12327 | 12328 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12328 | 12329 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12329 | 12330 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12330 | 12331 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12331 | 12332 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12332 | 12332 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1218 | 12333 | 11115 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12333 | 12339 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12334 | 12334 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1450 | 15692 | 14242 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12336 | 15695 | 3359 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12337 | 12339 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1843 | 15634 | 13791 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12338 | 15634 | 3296 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12317 | 12348 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12317 | 12318 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12318 | 12319 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12319 | 15510 | 3191 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12305 | 12343 | 38 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12306 | 12343 | 37 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12306 | 12307 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12307 | 12308 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12308 | 12349 | 41 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12309 | 12349 | 40 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12310 | 12349 | 39 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12310 | 12311 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12311 | 12312 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12312 | 15510 | 3198 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 12320 | 12340 | 20 |
| local_100 | (unique, 0x10001046, 4) | ? | — | 12650 | 15639 | 2989 |
| local_100 | (unique, 0x10001251, 4) | ? | — | 12670 | 15639 | 2969 |
| local_100 | (register, 0x5000, 4) | ? | — | 3009 | 12659 | 9650 |
| local_100 | (register, 0x5000, 4) | ? | — | 1888 | 12634 | 10746 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12670 | 12670 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12621 | 15639 | 3018 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12621 | 12685 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12622 | 15639 | 3017 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12624 | 12628 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12628 | 12681 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12622 | 12623 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12623 | 12683 | 60 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12629 | 12684 | 55 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12629 | 12684 | 55 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12630 | 12684 | 54 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12630 | 12683 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12631 | 15639 | 3008 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12651 | 12652 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12652 | 12653 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12653 | 12654 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12654 | 12655 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12655 | 12676 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12631 | 12632 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12632 | 12674 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12633 | 12674 | 41 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12633 | 15639 | 3006 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12634 | 12673 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12643 | 12644 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12644 | 12645 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12645 | 12678 | 33 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12646 | 12678 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12625 | 12626 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12626 | 12681 | 55 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12627 | 12680 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12680 | 12681 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12656 | 12676 | 20 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12656 | 12675 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12657 | 12675 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12657 | 12658 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12658 | 12658 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12659 | 12660 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12660 | 12661 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12661 | 12662 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12662 | 12663 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12663 | 12669 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12664 | 12665 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12665 | 12666 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12666 | 12669 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12667 | 12669 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12668 | 15639 | 2971 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12668 | 15639 | 2971 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12647 | 12678 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12647 | 12648 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12648 | 12649 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12649 | 15515 | 2866 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12635 | 12673 | 38 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12636 | 12673 | 37 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12636 | 12637 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12637 | 12638 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12638 | 12679 | 41 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12639 | 12679 | 40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12640 | 12679 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12640 | 12641 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12641 | 12642 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12642 | 15515 | 2873 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 12650 | 12670 | 20 |
| local_f8 | (unique, 0x1000104e, 4) | ? | — | 12782 | 15641 | 2859 |
| local_f8 | (unique, 0x10001259, 4) | ? | — | 12802 | 15641 | 2839 |
| local_f8 | (register, 0x5040, 4) | ? | — | 3006 | 12791 | 9785 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12802 | 12802 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12753 | 15641 | 2888 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12753 | 12817 | 64 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12754 | 15641 | 2887 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12756 | 12760 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12760 | 12813 | 53 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12754 | 12755 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12755 | 12815 | 60 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12761 | 12816 | 55 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12761 | 12816 | 55 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12762 | 12816 | 54 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12762 | 12815 | 53 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12763 | 15641 | 2878 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12783 | 12784 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12784 | 12785 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12785 | 12786 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12786 | 12787 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12787 | 12808 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12763 | 12764 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12764 | 12806 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12765 | 12806 | 41 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12765 | 15641 | 2876 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12766 | 12805 | 39 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12775 | 12776 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12776 | 12777 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12777 | 12810 | 33 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12778 | 12810 | 32 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12757 | 12758 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12758 | 12813 | 55 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12759 | 12812 | 53 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12812 | 12813 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12788 | 12808 | 20 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12788 | 12807 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12789 | 12807 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12789 | 12790 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12790 | 12790 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12791 | 12792 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12792 | 12793 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12793 | 12794 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12794 | 12795 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12795 | 12801 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12796 | 12797 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12797 | 12798 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12798 | 12801 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12799 | 12801 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12800 | 15641 | 2841 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12800 | 15641 | 2841 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12779 | 12810 | 31 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12779 | 12780 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12780 | 12781 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12781 | 15517 | 2736 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12767 | 12805 | 38 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12768 | 12805 | 37 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12768 | 12769 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12769 | 12770 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12770 | 12811 | 41 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12771 | 12811 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12772 | 12811 | 39 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12772 | 12773 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12773 | 12774 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12774 | 15517 | 2743 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 12782 | 12802 | 20 |
| local_138 | (unique, 0x1000103a, 4) | ? | — | 12452 | 15636 | 3184 |
| local_138 | (unique, 0x10001245, 4) | ? | — | 12472 | 15636 | 3164 |
| local_138 | (register, 0x5000, 4) | ? | — | 1087 | 12460 | 11373 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12472 | 12472 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12423 | 15636 | 3213 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12423 | 12487 | 64 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12424 | 15636 | 3212 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12426 | 12430 | 4 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12430 | 12483 | 53 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12424 | 12425 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12425 | 12485 | 60 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12431 | 12486 | 55 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12431 | 12486 | 55 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 12432 | 12486 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| fEffectRadius | float | 1 |
| vecPosition | CVector * | 1 |
| pExplodingEntity | CEntity * | 1 |
| fImpulseMagnitude | float | 1 |
| BlowUpQuick | bool | 1 |
| pExplosionOwner | CEntity * | 1 |
| DamagePercentage | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_13c | (unique, 0x10001036, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| fStack_13c | (unique, 0x10001241, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b720 | INDIRECT@0x60b74c |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60b988 | INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| fStack_144 | (unique, 0x1000102e, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| fStack_144 | (unique, 0x10001239, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b720 | INDIRECT@0x60b74c |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60b988 | FLOAT_ADD@0x60b9dc, MULTIEQUAL@0x60b5cc |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| fStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_15c | (unique, 0x10001224, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_15c | (register, 0x5040, 4) | 0x60b90c | FLOAT_MULT@0x60b90c |
| local_15c | (register, 0x5160, 4) | 0x60b954 | FLOAT_MULT@0x60b954, FLOAT_MULT@0x60b958, FLOAT_MULT@0x60b95c, MULTIEQUAL@0x60b988, MUL... |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x60b19c | FLOAT_MULT@0x60b330, MULTIEQUAL@0x60b380, MULTIEQUAL@0x60b380, MULTIEQUAL@0x60b380, MUL... |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x60b380 | MULTIEQUAL@0x60b5cc |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x60b988 | MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_158 | (unique, 0x1000101e, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_158 | (unique, 0x10001229, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60b988 | MULTIEQUAL@0x60b5cc |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_148 | (unique, 0x1000102a, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_148 | (unique, 0x10001235, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60b988 | FLOAT_ADD@0x60b9c0, MULTIEQUAL@0x60b5cc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_140 | (unique, 0x10001032, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_140 | (unique, 0x1000123d, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60b988 | FLOAT_ADD@0x60ba00, MULTIEQUAL@0x60b5cc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_100 | (unique, 0x10001046, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_100 | (unique, 0x10001251, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60b988 | INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_f8 | (unique, 0x1000104e, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_f8 | (unique, 0x10001259, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60b988 | INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_138 | (unique, 0x1000103a, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_138 | (unique, 0x10001245, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60b988 | INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_b0 | (unique, 0x1000105f, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_b0 | (unique, 0x1000126a, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b380 | MULTIEQUAL@0x60b5cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60b988 | INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_f0 | (unique, 0x10001052, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_f0 | (unique, 0x1000125d, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60b988 | FLOAT_NEG@0x60b9b4, INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| local_e8 | (unique, 0x1000105a, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| local_e8 | (unique, 0x10001265, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b720 | INDIRECT@0x60b74c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60b988 | FLOAT_NEG@0x60b9f4, INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| fVar26 | (register, 0x5080, 4) | 0x60ba6c | FLOAT_MULT@0x60ba6c, FLOAT_MULT@0x60ba70, FLOAT_MULT@0x60ba74 |
| fVar28 | (register, 0x51c0, 4) | 0x60b530 | FLOAT_MULT@0x60b530, FLOAT_MULT@0x60b534, FLOAT_MULT@0x60b538 |
| pCVar19 | (register, 0x40d8, 8) | 0x60b19c | PTRSUB@0x60b19c, PTRSUB@0x60b19c |
| CVar13 | (register, 0x4040, 1) | 0x60b70c | CAST@0x60b70c |
| CrimeType | (register, 0x4000, 4) | 0x60bc1c | CALL@0x60bc24 |
| pCVar3 | (unique, 0x3b500, 8) | 0x60b1b8 | PTRSUB@0x60b1bc, PTRSUB@0x60b1bc, PTRSUB@0x60b1c0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x60b6d0 | PTRSUB@0x60b6d4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x60b8a0 | PTRSUB@0x60b8ac, PTRSUB@0x60b8ac, PTRSUB@0x60b8b4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60b9ac | PTRSUB@0x60b9b0, PTRSUB@0x60b9c8, PTRSUB@0x60b9e8 |
| CStack_c0 | (unique, 0x1000105e, 1) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| CStack_c0 | (unique, 0x10001269, 1) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b720 | INDIRECT@0x60b74c |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60b988 | INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60bae0 | INDIRECT@0x60baf8 |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60bb3c | INDIRECT@0x60bb5c |
| CStack_c0 | (stack, 0xffffffffffffff4a, 1) | 0x60bbc0 | INDIRECT@0x60bbd4 |
| fStack_ec | (unique, 0x10001056, 4) | 0x60bbe8 | INDIRECT@0x60bc24, MULTIEQUAL@0x60b5cc, MULTIEQUAL@0x60b5cc |
| fStack_ec | (unique, 0x10001261, 4) | 0x60b5cc | MULTIEQUAL@0x60b19c |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b19c | INDIRECT@0x60b1fc, MULTIEQUAL@0x60b200, MULTIEQUAL@0x60b5cc |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b200 | INDIRECT@0x60b2e8, INDIRECT@0x60b2a0, MULTIEQUAL@0x60b2fc, MULTIEQUAL@0x60b2fc, MULTIEQ... |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b2fc | INDIRECT@0x60b318, MULTIEQUAL@0x60b338 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b338 | INDIRECT@0x60b37c, MULTIEQUAL@0x60b380 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b380 | INDIRECT@0x60b548, MULTIEQUAL@0x60b5a4, INDIRECT@0x60b460, MULTIEQUAL@0x60b70c, MULTIEQ... |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b5a4 | INDIRECT@0x60b5c0 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b6f8 | MULTIEQUAL@0x60b2fc |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b70c | INDIRECT@0x60b71c, MULTIEQUAL@0x60b720 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b720 | INDIRECT@0x60b74c |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60b988 | FLOAT_NEG@0x60b9b8, INDIRECT@0x60ba18, MULTIEQUAL@0x60b5cc |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60bae0 | INDIRECT@0x60baf8 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60bb3c | INDIRECT@0x60bb5c |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x60bbc0 | INDIRECT@0x60bbd4 |

### SSA Def-Use Graph

Nodes: 966 | Edges: 2565

## Decompiler AST

Nodes: 5366 | Edges: 5365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60b0f4 | — |
| block_1 | BlockNode | B1 | 0x60b148 | — |
| block_2 | BlockNode | B2 | 0x60b19c | — |
| block_3 | BlockNode | B3 | 0x60b1b8 | — |
| block_4 | BlockNode | B4 | 0x60b1b8 | — |
| block_5 | BlockNode | B5 | 0x60b1e8 | — |
| block_6 | BlockNode | B6 | 0x60b1f8 | — |
| block_7 | BlockNode | B7 | 0x60b200 | — |
| block_8 | BlockNode | B8 | 0x60b208 | — |
| block_9 | BlockNode | B9 | 0x60b218 | — |
| block_10 | BlockNode | B10 | 0x60b228 | — |
| block_11 | BlockNode | B11 | 0x60b234 | — |
| block_12 | BlockNode | B12 | 0x60b2d4 | — |
| block_13 | BlockNode | B13 | 0x60b2d8 | — |
| block_14 | BlockNode | B14 | 0x60b23c | — |
| block_15 | BlockNode | B15 | 0x60b240 | — |
| block_16 | BlockNode | B16 | 0x60b254 | — |
| block_17 | BlockNode | B17 | 0x60b270 | — |
| block_18 | BlockNode | B18 | 0x60b284 | — |
| block_19 | BlockNode | B19 | 0x60b2a8 | — |
| block_20 | BlockNode | B20 | 0x60b680 | — |
| block_21 | BlockNode | B21 | 0x60b6b4 | — |
| block_22 | BlockNode | B22 | 0x60b6dc | — |
| block_23 | BlockNode | B23 | 0x60b6ec | — |
| block_24 | BlockNode | B24 | 0x60b6bc | — |
| block_25 | BlockNode | B25 | 0x60b6d0 | — |
| block_26 | BlockNode | B26 | 0x60b6d0 | — |
| block_27 | BlockNode | B27 | 0x60b6f8 | — |
| block_28 | BlockNode | B28 | 0x60b2c0 | — |
| block_29 | BlockNode | B29 | 0x60b2fc | — |
| block_30 | BlockNode | B30 | 0x60b314 | — |
| block_31 | BlockNode | B31 | 0x60b324 | — |
| block_32 | BlockNode | B32 | 0x60b338 | — |
| block_33 | BlockNode | B33 | 0x60b34c | — |
| block_34 | BlockNode | B34 | 0x60b380 | — |
| block_35 | BlockNode | B35 | 0x60b394 | — |
| block_36 | BlockNode | B36 | 0x60b3c0 | — |
| block_37 | BlockNode | B37 | 0x60b3c4 | — |
| block_38 | BlockNode | B38 | 0x60b4d0 | — |
| block_39 | BlockNode | B39 | 0x60b4e0 | — |
| block_40 | BlockNode | B40 | 0x60b4ec | — |
| block_41 | BlockNode | B41 | 0x60b4fc | — |
| block_42 | BlockNode | B42 | 0x60b524 | — |
| block_43 | BlockNode | B43 | 0x60b52c | — |
| block_44 | BlockNode | B44 | 0x60b530 | — |
| block_45 | BlockNode | B45 | 0x60b5a4 | — |
| block_46 | BlockNode | B46 | 0x60b400 | — |
| block_47 | BlockNode | B47 | 0x60b408 | — |
| block_48 | BlockNode | B48 | 0x60b410 | — |
| block_49 | BlockNode | B49 | 0x60b420 | — |
| block_50 | BlockNode | B50 | 0x60b42c | — |
| block_51 | BlockNode | B51 | 0x60b70c | — |
| block_52 | BlockNode | B52 | 0x60b718 | — |
| block_53 | BlockNode | B53 | 0x60b720 | — |
| block_54 | BlockNode | B54 | 0x60b754 | — |
| block_55 | BlockNode | B55 | 0x60b75c | — |
| block_56 | BlockNode | B56 | 0x60b774 | — |
| block_57 | BlockNode | B57 | 0x60b814 | — |
| block_58 | BlockNode | B58 | 0x60b868 | — |
| block_59 | BlockNode | B59 | 0x60b874 | — |
| block_60 | BlockNode | B60 | 0x60b87c | — |
| block_61 | BlockNode | B61 | 0x60b888 | — |
| block_62 | BlockNode | B62 | 0x60b8a0 | — |
| block_63 | BlockNode | B63 | 0x60b8a0 | — |
| block_64 | BlockNode | B64 | 0x60b908 | — |
| block_65 | BlockNode | B65 | 0x60b90c | — |
| block_66 | BlockNode | B66 | 0x60b948 | — |
| block_67 | BlockNode | B67 | 0x60b950 | — |
| block_68 | BlockNode | B68 | 0x60b954 | — |
| block_69 | BlockNode | B69 | 0x60b974 | — |
| block_70 | BlockNode | B70 | 0x60b988 | — |
| block_71 | BlockNode | B71 | 0x60b994 | — |
| block_72 | BlockNode | B72 | 0x60b9ac | — |
| block_73 | BlockNode | B73 | 0x60b9ac | — |
| block_74 | BlockNode | B74 | 0x60b5d4 | — |
| block_75 | BlockNode | B75 | 0x60ba24 | — |
| block_76 | BlockNode | B76 | 0x60ba60 | — |
| block_77 | BlockNode | B77 | 0x60ba68 | — |
| block_78 | BlockNode | B78 | 0x60ba6c | — |
| block_79 | BlockNode | B79 | 0x60ba98 | — |
| block_80 | BlockNode | B80 | 0x60baa0 | — |
| block_81 | BlockNode | B81 | 0x60bb18 | — |
| block_82 | BlockNode | B82 | 0x60bb34 | — |
| block_83 | BlockNode | B83 | 0x60b5f8 | — |
| block_84 | BlockNode | B84 | 0x60bb3c | — |
| block_85 | BlockNode | B85 | 0x60bbb8 | — |
| block_86 | BlockNode | B86 | 0x60bba0 | — |
| block_87 | BlockNode | B87 | 0x60bbc0 | — |
| block_88 | BlockNode | B88 | 0x60b604 | — |
| block_89 | BlockNode | B89 | 0x60bad8 | — |
| block_90 | BlockNode | B90 | 0x60b668 | — |
| block_91 | BlockNode | B91 | 0x60bae0 | — |
| block_92 | BlockNode | B92 | 0x60bbe8 | — |
| block_93 | BlockNode | B93 | 0x60bbec | — |
| block_94 | BlockNode | B94 | 0x60bbfc | — |
| block_95 | BlockNode | B95 | 0x60bc18 | — |
| block_96 | BlockNode | B96 | 0x60bc08 | — |
| block_97 | BlockNode | B97 | 0x60bc1c | — |
| block_98 | BlockNode | B98 | 0x60b5cc | — |
| block_99 | BlockNode | B99 | 0x60bc2c | — |
| block_100 | BlockNode | B100 | 0x60bc2c | — |
| stmt_0 | StmtNode | load | 0x60b124 | 0 |
| expr_1 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100004a5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60b124 | 1 |
| expr_3 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60b144 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x60b144 | 3 |
| expr_7 | ExprNode | None (ram, 0x60bc2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60b180 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60b18c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe94, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60b198 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffea4, 4) (const, 0x43960000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x60b19c | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100004b5, 8) | — | — |
| stmt_16 | StmtNode | load | 0x60b19c | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60b19c | 9 |
| expr_19 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x60b19c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (unique, 0x100... | — | — |
| stmt_22 | StmtNode | assignment | 0x60b19c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (unique, 0x100... | — | — |
| stmt_24 | StmtNode | assignment | 0x60b19c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (unique, 0x100... | — | — |
| stmt_26 | StmtNode | assignment | 0x60b19c | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (unique, 0x100... | — | — |
| stmt_28 | StmtNode | assignment | 0x60b19c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (unique, 0x100... | — | — |
| stmt_30 | StmtNode | assignment | 0x60b19c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (unique, 0x100... | — | — |
| stmt_32 | StmtNode | assignment | 0x60b19c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (unique, 0x100... | — | — |
| stmt_34 | StmtNode | assignment | 0x60b19c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (unique, 0x100... | — | — |
| stmt_36 | StmtNode | assignment | 0x60b19c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (unique, 0x100... | — | — |
| stmt_38 | StmtNode | assignment | 0x60b19c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (unique, 0x100... | — | — |
| stmt_40 | StmtNode | assignment | 0x60b19c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (unique, 0x100... | — | — |
| stmt_42 | StmtNode | assignment | 0x60b19c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (unique, 0x100... | — | — |
| stmt_44 | StmtNode | assignment | 0x60b19c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (unique, 0x100... | — | — |
| stmt_46 | StmtNode | assignment | 0x60b19c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (unique, 0x100... | — | — |
| stmt_48 | StmtNode | assignment | 0x60b19c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (unique, 0x100... | — | — |
| stmt_50 | StmtNode | assignment | 0x60b19c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (unique, 0x100... | — | — |
| stmt_52 | StmtNode | assignment | 0x60b19c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (unique, 0x100... | — | — |
| stmt_54 | StmtNode | assignment | 0x60b19c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (unique, 0x100... | — | — |
| stmt_56 | StmtNode | assignment | 0x60b19c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x100... | — | — |
| stmt_58 | StmtNode | assignment | 0x60b19c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (unique, 0x100... | — | — |
| stmt_60 | StmtNode | assignment | 0x60b19c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x100... | — | — |
| stmt_62 | StmtNode | assignment | 0x60b19c | 31 |
| expr_63 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (unique, 0x10001276, 2), (ram, 0x98621... | — | — |
| stmt_64 | StmtNode | assignment | 0x60b19c | 32 |
| expr_65 | ExprNode | (ram, 0x986246, 2) (ram, 0x986246, 2), (unique, 0x10001278, 2), (ram, 0x98624... | — | — |
| stmt_66 | StmtNode | assignment | 0x60b19c | 33 |
| expr_67 | ExprNode | (ram, 0x986248, 2) (ram, 0x986248, 2), (unique, 0x1000127a, 2), (ram, 0x98624... | — | — |
| stmt_68 | StmtNode | assignment | 0x60b19c | 34 |
| expr_69 | ExprNode | (ram, 0x9862e0, 2) (ram, 0x9862e0, 2), (unique, 0x1000127c, 2), (ram, 0x9862e... | — | — |
| stmt_70 | StmtNode | assignment | 0x60b19c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x1000127e, 4), (ram, 0xcdc55... | — | — |
| stmt_72 | StmtNode | assignment | 0x60b19c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x10001282, 4), (ram, 0xcdc58... | — | — |
| stmt_74 | StmtNode | assignment | 0x60b19c | 37 |
| expr_75 | ExprNode | (unique, 0x100004b5, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60b19c | 38 |
| expr_77 | ExprNode | (unique, 0x48500, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x60b1a0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100010e4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x60b1a0 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60b1a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60b1a0 | 42 |
| expr_85 | ExprNode | (unique, 0x100004cd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60b1a0 | 43 |
| expr_87 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004cd, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60b1a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100010e4, 8) (unique, 0x100004c5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x60b1a4 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60b1a4 | 46 |
| expr_93 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60b1a4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x60b1a8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60b1a8 | 49 |
| expr_99 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60b1a8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x100004fd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60b1a8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x1000050d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60b1a8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051d, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60b1ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000535, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60b1ac | 54 |
| expr_109 | ExprNode | (unique, 0x10000545, 8) (unique, 0x10000535, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60b1ac | 55 |
| expr_111 | ExprNode | (unique, 0x10000555, 8) (unique, 0x10000545, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60b1ac | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000555, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60b1b0 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60b1b4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x60b1b8 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x60b1b8 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000133c, 8), (unique, 0x10001344, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60b1b8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000133c, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60b1b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10001344, 8) (unique, 0x1000139c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60b1b8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000139c, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x60b1bc | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100011d1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x60b1bc | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x60b1bc | 66 |
| expr_133 | ExprNode | (unique, 0x10000575, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60b1bc | 67 |
| expr_135 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60b1bc | 68 |
| expr_137 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x1000057d, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60b1bc | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000058d, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60b1bc | 70 |
| expr_141 | ExprNode | (unique, 0x100010ec, 8) (unique, 0x10000575, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60b1bc | 71 |
| expr_143 | ExprNode | (unique, 0x100011d1, 8) (unique, 0x100010ec, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x60b1c0 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60b1c0 | 73 |
| expr_147 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60b1c0 | 74 |
| expr_149 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100005a5, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60b1c0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b5, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60b1c4 | 76 |
| expr_153 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60b1c8 | 77 |
| expr_155 | ExprNode | (register, 0x51e0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60b1cc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60b1d0 | 79 |
| expr_159 | ExprNode | (register, 0x5180, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60b1d4 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60b1d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60b1d8 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60b1d8 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60b1dc | 84 |
| expr_169 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x60b1e0 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x60b1e4 | 86 |
| expr_173 | ExprNode | None (ram, 0x60b220, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x60b1e8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60b1e8 | 88 |
| expr_177 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60b1e8 | 89 |
| expr_179 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100005cd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60b1e8 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005dd, 8), (const, 0x5a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60b1ec | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 1) (unique, 0x100013a4, 1), (const, 0x7, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x60b1ec | 92 |
| expr_185 | ExprNode | (unique, 0x100013a4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x60b1f0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x60b1f4 | 94 |
| expr_189 | ExprNode | None (ram, 0x60b200, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | call | 0x60b1fc | 95 |
| expr_191 | ExprNode | None (ram, 0x320a80, 8), (unique, 0x100013a5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60b1fc | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x119, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60b1fc | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x119, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60b1fc | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x119, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60b1fc | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60b1fc | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x119, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60b1fc | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x119, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60b1fc | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x119, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60b1fc | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x119, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60b1fc | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x119, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x60b1fc | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x119, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x60b1fc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x119, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x60b1fc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x119, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x60b1fc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x119, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60b1fc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x119, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60b1fc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x119, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60b1fc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x119, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x60b1fc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x119, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x60b1fc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x119, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60b1fc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x119, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60b1fc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x60b1fc | 116 |
| expr_233 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (const, 0x119, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60b1fc | 117 |
| expr_235 | ExprNode | (ram, 0x986246, 2) (ram, 0x986246, 2), (const, 0x119, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60b1fc | 118 |
| expr_237 | ExprNode | (ram, 0x986248, 2) (ram, 0x986248, 2), (const, 0x119, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60b1fc | 119 |
| expr_239 | ExprNode | (ram, 0x9862e0, 2) (ram, 0x9862e0, 2), (const, 0x119, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x60b1fc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x60b1fc | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x119, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x60b1fc | 122 |
| expr_245 | ExprNode | (unique, 0x100013a5, 8) (unique, 0x48400, 8) | — | — |
| stmt_246 | StmtNode | load | 0x60b200 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60b200 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x60b200 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x60b200 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x60b200 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x60b200 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x60b200 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x60b200 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x60b200 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x60b200 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x60b200 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x60b200 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x60b200 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x60b200 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x60b200 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x60b200 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x60b200 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x60b200 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x60b200 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x60b200 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x60b200 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x60b200 | 144 |
| expr_289 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (ram, 0x986210, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x60b200 | 145 |
| expr_291 | ExprNode | (ram, 0x986246, 2) (ram, 0x986246, 2), (ram, 0x986246, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x60b200 | 146 |
| expr_293 | ExprNode | (ram, 0x986248, 2) (ram, 0x986248, 2), (ram, 0x986248, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x60b200 | 147 |
| expr_295 | ExprNode | (ram, 0x9862e0, 2) (ram, 0x9862e0, 2), (ram, 0x9862e0, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x60b200 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x60b200 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x60b200 | 150 |
| expr_301 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x60b200 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f5, 8), (const, 0x64, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60b204 | 152 |
| expr_305 | ExprNode | (unique, 0x30900, 4) (unique, 0x100013ad, 4), (const, 0x17, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x60b204 | 153 |
| expr_307 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60b204 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x60b204 | 155 |
| expr_311 | ExprNode | None (ram, 0x60b220, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x60b204 | 156 |
| expr_313 | ExprNode | (unique, 0x100013ad, 4) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | load | 0x60b208 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x60b208 | 158 |
| expr_317 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x60b208 | 159 |
| expr_319 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x1000060d, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x60b208 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000061d, 8), (const, 0x5a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x60b20c | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 1) (unique, 0x100013b1, 1), (const, 0x7, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x60b20c | 162 |
| expr_325 | ExprNode | (unique, 0x100013b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x60b210 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x60b214 | 164 |
| expr_329 | ExprNode | None (ram, 0x60b228, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x60b218 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x60b218 | 166 |
| expr_333 | ExprNode | (unique, 0x10000635, 8) (unique, 0x48400, 8), (const, 0x584, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60b218 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000635, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x60b21c | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003c8, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x60b21c | 169 |
| expr_339 | ExprNode | None (ram, 0x60b228, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x60b21c | 170 |
| expr_341 | ExprNode | (unique, 0x100003c8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | load | 0x60b228 | 171 |
| expr_343 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x60b228 | 172 |
| expr_345 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x60b228 | 173 |
| expr_347 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x1000064d, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x60b228 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000065d, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x60b22c | 175 |
| expr_351 | ExprNode | (register, 0x4058, 8) (unique, 0x100013b2, 8), (const, 0x40004, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x60b22c | 176 |
| expr_353 | ExprNode | (unique, 0x100013b2, 8) (register, 0x4050, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x60b230 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x60b230 | 178 |
| expr_357 | ExprNode | None (ram, 0x60b380, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x60b234 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x60b238 | 180 |
| expr_361 | ExprNode | None (ram, 0x60b2d4, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x60b23c | 181 |
| expr_363 | ExprNode | (unique, 0x30900, 4) (unique, 0x100013ca, 4), (const, 0x2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x60b23c | 182 |
| expr_365 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x60b23c | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x60b23c | 184 |
| expr_369 | ExprNode | None (ram, 0x60b2f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x60b23c | 185 |
| expr_371 | ExprNode | (unique, 0x100013ca, 4) (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x60b240 | 186 |
| expr_373 | ExprNode | (unique, 0x10000675, 8) (unique, 0x48400, 8), (const, 0x198, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x60b240 | 187 |
| expr_375 | ExprNode | (unique, 0x10000685, 8) (unique, 0x10000675, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x60b240 | 188 |
| expr_377 | ExprNode | (unique, 0x10000695, 8) (unique, 0x10000685, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x60b240 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000695, 8), (const, 0x1c, 8) | — | — |
| stmt_380 | StmtNode | load | 0x60b244 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100013ce, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x60b244 | 191 |
| expr_383 | ExprNode | (unique, 0x100013ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x60b248 | 192 |
| expr_385 | ExprNode | (unique, 0x100013d6, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_386 | StmtNode | load | 0x60b248 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x60b248 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100013d6, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60b24c | 195 |
| expr_391 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x60b250 | 196 |
| expr_393 | ExprNode | None (ram, 0x60b284, 1), (register, 0x100, 1) | — | — |
| stmt_394 | StmtNode | load | 0x60b25c | 197 |
| expr_395 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x60b25c | 198 |
| expr_397 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60b124 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100004a5, 8) | exact |
| 1 | 0x60b124 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60b144 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60b144 | if ((unique, 0x31600, 1)) goto (ram, 0x60bc2c, 1) |  | (ram, 0x60bc2c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x60b180 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 5 | 0x60b18c | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 6 | 0x60b198 | (stack, 0xfffffffffffffea4, 4) = copy((const, 0x43960000, 4)) | (stack, 0xfffffffffffffea4, 4) | (const, 0x43960000, 4) | inferred |
| 7 | 0x60b19c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004b5, 8) | exact |
| 8 | 0x60b19c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x60b19c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 10 | 0x60b19c | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (unique, 0x10001224, 4), (register, 0x5080, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (unique, 0x10001224, 4), (register,... | inferred |
| 11 | 0x60b19c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (unique, 0x10001229, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (unique, 0x10001229, 4), (stack, 0x... | inferred |
| 12 | 0x60b19c | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (unique, 0x1000122d, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (unique, 0x1000122d, 4), (stack, 0x... | inferred |
| 13 | 0x60b19c | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (unique, 0x10001231, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (unique, 0x10001231, 4), (stack, 0x... | inferred |
| 14 | 0x60b19c | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (unique, 0x10001235, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (unique, 0x10001235, 4), (stack, 0x... | inferred |
| 15 | 0x60b19c | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (unique, 0x10001239, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (unique, 0x10001239, 4), (stack, 0x... | inferred |
| 16 | 0x60b19c | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (unique, 0x1000123d, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (unique, 0x1000123d, 4), (stack, 0x... | inferred |
| 17 | 0x60b19c | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (unique, 0x10001241, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (unique, 0x10001241, 4), (stack, 0x... | inferred |
| 18 | 0x60b19c | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (unique, 0x10001245, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (unique, 0x10001245, 4), (stack, 0x... | inferred |
| 19 | 0x60b19c | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (unique, 0x10001249, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (unique, 0x10001249, 4), (stack, 0x... | inferred |
| 20 | 0x60b19c | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (unique, 0x1000124d, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (unique, 0x1000124d, 4), (stack, 0x... | inferred |
| 21 | 0x60b19c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (unique, 0x10001251, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (unique, 0x10001251, 4), (stack, 0x... | inferred |
| 22 | 0x60b19c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (unique, 0x10001255, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (unique, 0x10001255, 4), (stack, 0x... | inferred |
| 23 | 0x60b19c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (unique, 0x10001259, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (unique, 0x10001259, 4), (stack, 0x... | inferred |
| 24 | 0x60b19c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (unique, 0x1000125d, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (unique, 0x1000125d, 4), (stack, 0x... | inferred |
| 25 | 0x60b19c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (unique, 0x10001261, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (unique, 0x10001261, 4), (stack, 0x... | inferred |
| 26 | 0x60b19c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (unique, 0x10001265, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (unique, 0x10001265, 4), (stack, 0x... | inferred |
| 27 | 0x60b19c | (stack, 0xffffffffffffff4a, 1) = phi((stack, 0xffffffffffffff4a, 1), (unique, 0x10001269, 1), (stack, 0xffffffffffffff4a, 1)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (unique, 0x10001269, 1), (stack, 0x... | inferred |
| 28 | 0x60b19c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (unique, 0x1000126a, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x1000126a, 4), (stack, 0x... | inferred |
| 29 | 0x60b19c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x1000126e, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x1000126e, 4), (stack, 0x... | inferred |
| 30 | 0x60b19c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x10001272, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x10001272, 4), (stack, 0x... | inferred |
| 31 | 0x60b19c | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (unique, 0x10001276, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (unique, 0x10001276, 2), (ram, 0x986210, 2) | inferred |
| 32 | 0x60b19c | (ram, 0x986246, 2) = phi((ram, 0x986246, 2), (unique, 0x10001278, 2), (ram, 0x986246, 2)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (unique, 0x10001278, 2), (ram, 0x986246, 2) | inferred |
| 33 | 0x60b19c | (ram, 0x986248, 2) = phi((ram, 0x986248, 2), (unique, 0x1000127a, 2), (ram, 0x986248, 2)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (unique, 0x1000127a, 2), (ram, 0x986248, 2) | inferred |
| 34 | 0x60b19c | (ram, 0x9862e0, 2) = phi((ram, 0x9862e0, 2), (unique, 0x1000127c, 2), (ram, 0x9862e0, 2)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (unique, 0x1000127c, 2), (ram, 0x9862e0, 2) | inferred |
| 35 | 0x60b19c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x1000127e, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x1000127e, 4), (ram, 0xcdc558, 4) | inferred |
| 36 | 0x60b19c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x10001282, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x10001282, 4), (ram, 0xcdc580, 4) | inferred |
| 37 | 0x60b19c | (unique, 0x100004b5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60b19c | (unique, 0x48500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x60b1a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100010e4, 8) | exact |
| 40 | 0x60b1a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x60b1a0 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x60b1a0 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x60b1a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004cd, 8), (const, 0x4, 8) | inferred |
| 44 | 0x60b1a0 | (unique, 0x100010e4, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100010e4, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x60b1a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x60b1a4 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60b1a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x60b1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x60b1a8 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 50 | 0x60b1a8 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x60b1a8 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x60b1a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051d, 8), (const, 0x18, 8) | inferred |
| 53 | 0x60b1ac | (unique, 0x10000535, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60b1ac | (unique, 0x10000545, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60b1ac | (unique, 0x10000555, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60b1ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000555, 8), (const, 0x8, 8) | inferred |
| 57 | 0x60b1b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x60b1b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x60b1b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x60b1b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000133c, 8), (unique, 0x10001344, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000133c, 8), (unique, 0x10001344, 8) | inferred |
| 61 | 0x60b1b8 | (unique, 0x1000133c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000133c, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x60b1b8 | (unique, 0x10001344, 8) = copy((unique, 0x1000139c, 8)) | (unique, 0x10001344, 8) | (unique, 0x1000139c, 8) | inferred |
| 63 | 0x60b1b8 | (unique, 0x1000139c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000139c, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x60b1bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100011d1, 8) | exact |
| 65 | 0x60b1bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x60b1bc | (unique, 0x10000575, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x60b1bc | (unique, 0x1000057d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x60b1bc | (unique, 0x1000058d, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x1000057d, 8), (const, 0x0, 8) | inferred |
| 69 | 0x60b1bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000058d, 8), (const, 0x4, 8) | inferred |
| 70 | 0x60b1bc | (unique, 0x100010ec, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x0, 8)) | (unique, 0x100010ec, 8) | (unique, 0x10000575, 8), (const, 0x0, 8) | inferred |
| 71 | 0x60b1bc | (unique, 0x100011d1, 8) = ptrsub((unique, 0x100010ec, 8), (const, 0x0, 8)) | (unique, 0x100011d1, 8) | (unique, 0x100010ec, 8), (const, 0x0, 8) | inferred |
| 72 | 0x60b1c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x60b1c0 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x60b1c0 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 75 | 0x60b1c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b5, 8), (const, 0x8, 8) | inferred |
| 76 | 0x60b1c4 | (register, 0x51a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x60b1c8 | (register, 0x51e0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x60b1cc | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 79 | 0x60b1d0 | (register, 0x5180, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x60b1d4 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 81 | 0x60b1d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x60b1d8 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 83 | 0x60b1d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x60b1dc | (register, 0x5160, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x60b1e0 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x60b1e4 | if ((register, 0x100, 1)) goto (ram, 0x60b220, 1) |  | (ram, 0x60b220, 1), (register, 0x100, 1) | inferred |
| 87 | 0x60b1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x60b1e8 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 89 | 0x60b1e8 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100005cd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x60b1e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dd, 8), (const, 0x5a, 8) | inferred |
| 91 | 0x60b1ec | (unique, 0x24300, 1) = int_and((unique, 0x100013a4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100013a4, 1), (const, 0x7, 1) | inferred |
| 92 | 0x60b1ec | (unique, 0x100013a4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013a4, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x60b1f0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 94 | 0x60b1f4 | if ((register, 0x108, 1)) goto (ram, 0x60b200, 1) |  | (ram, 0x60b200, 1), (register, 0x108, 1) | inferred |
| 95 | 0x60b1fc | (ram, 0x320a80, 8)((unique, 0x100013a5, 8)) |  | (ram, 0x320a80, 8), (unique, 0x100013a5, 8) | inferred |
| 96 | 0x60b1fc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x119, 4) | inferred |
| 97 | 0x60b1fc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x119, 4) | inferred |
| 98 | 0x60b1fc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x119, 4) | inferred |
| 99 | 0x60b1fc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4) | inferred |
| 100 | 0x60b1fc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x119, 4) | inferred |
| 101 | 0x60b1fc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x119, 4) | inferred |
| 102 | 0x60b1fc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x119, 4) | inferred |
| 103 | 0x60b1fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x119, 4) | inferred |
| 104 | 0x60b1fc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x119, 4) | inferred |
| 105 | 0x60b1fc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x119, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x119, 4) | inferred |
| 106 | 0x60b1fc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x119, 4) | inferred |
| 107 | 0x60b1fc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x119, 4) | inferred |
| 108 | 0x60b1fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x119, 4) | inferred |
| 109 | 0x60b1fc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x119, 4) | inferred |
| 110 | 0x60b1fc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x119, 4) | inferred |
| 111 | 0x60b1fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x119, 4) | inferred |
| 112 | 0x60b1fc | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x119, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x119, 4) | inferred |
| 113 | 0x60b1fc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x119, 4) | inferred |
| 114 | 0x60b1fc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x119, 4) | inferred |
| 115 | 0x60b1fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x119, 4) | inferred |
| 116 | 0x60b1fc | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x119, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x119, 4) | inferred |
| 117 | 0x60b1fc | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0x119, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0x119, 4) | inferred |
| 118 | 0x60b1fc | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0x119, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0x119, 4) | inferred |
| 119 | 0x60b1fc | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0x119, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0x119, 4) | inferred |
| 120 | 0x60b1fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 121 | 0x60b1fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 122 | 0x60b1fc | (unique, 0x100013a5, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100013a5, 8) | (unique, 0x48400, 8) | inferred |
| 123 | 0x60b200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x60b200 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 125 | 0x60b200 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 126 | 0x60b200 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 127 | 0x60b200 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 128 | 0x60b200 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 129 | 0x60b200 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 130 | 0x60b200 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 131 | 0x60b200 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 132 | 0x60b200 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 133 | 0x60b200 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 134 | 0x60b200 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 135 | 0x60b200 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 136 | 0x60b200 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 137 | 0x60b200 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 138 | 0x60b200 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 139 | 0x60b200 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 140 | 0x60b200 | (stack, 0xffffffffffffff4a, 1) = phi((stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1) | inferred |
| 141 | 0x60b200 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 142 | 0x60b200 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 143 | 0x60b200 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 144 | 0x60b200 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2) | inferred |
| 145 | 0x60b200 | (ram, 0x986246, 2) = phi((ram, 0x986246, 2), (ram, 0x986246, 2)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (ram, 0x986246, 2) | inferred |
| 146 | 0x60b200 | (ram, 0x986248, 2) = phi((ram, 0x986248, 2), (ram, 0x986248, 2)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (ram, 0x986248, 2) | inferred |
| 147 | 0x60b200 | (ram, 0x9862e0, 2) = phi((ram, 0x9862e0, 2), (ram, 0x9862e0, 2)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (ram, 0x9862e0, 2) | inferred |
| 148 | 0x60b200 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 149 | 0x60b200 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 150 | 0x60b200 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 151 | 0x60b200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f5, 8), (const, 0x64, 8) | inferred |
| 152 | 0x60b204 | (unique, 0x30900, 4) = int_right((unique, 0x100013ad, 4), (const, 0x17, 4)) | (unique, 0x30900, 4) | (unique, 0x100013ad, 4), (const, 0x17, 4) | inferred |
| 153 | 0x60b204 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 154 | 0x60b204 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x60b204 | if ((unique, 0x30c00, 1)) goto (ram, 0x60b220, 1) |  | (ram, 0x60b220, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x60b204 | (unique, 0x100013ad, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100013ad, 4) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x60b208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x60b208 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 159 | 0x60b208 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (unique, 0x1000060d, 8), (const, 0x0, 8) | inferred |
| 160 | 0x60b208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061d, 8), (const, 0x5a, 8) | inferred |
| 161 | 0x60b20c | (unique, 0x24300, 1) = int_and((unique, 0x100013b1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100013b1, 1), (const, 0x7, 1) | inferred |
| 162 | 0x60b20c | (unique, 0x100013b1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013b1, 1) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x60b210 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 164 | 0x60b214 | if ((register, 0x108, 1)) goto (ram, 0x60b228, 1) |  | (ram, 0x60b228, 1), (register, 0x108, 1) | inferred |
| 165 | 0x60b218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x60b218 | (unique, 0x10000635, 8) = ptrsub((unique, 0x48400, 8), (const, 0x584, 8)) | (unique, 0x10000635, 8) | (unique, 0x48400, 8), (const, 0x584, 8) | inferred |
| 167 | 0x60b218 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000635, 8), (const, 0x1, 8) | inferred |
| 168 | 0x60b21c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003c8, 1), (const, 0x0, 1) | inferred |
| 169 | 0x60b21c | if ((unique, 0x30c00, 1)) goto (ram, 0x60b228, 1) |  | (ram, 0x60b228, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x60b21c | (unique, 0x100003c8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003c8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 171 | 0x60b228 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x60b228 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 173 | 0x60b228 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 174 | 0x60b228 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065d, 8), (const, 0x28, 8) | inferred |
| 175 | 0x60b22c | (register, 0x4058, 8) = int_and((unique, 0x100013b2, 8), (const, 0x40004, 8)) | (register, 0x4058, 8) | (unique, 0x100013b2, 8), (const, 0x40004, 8) | inferred |
| 176 | 0x60b22c | (unique, 0x100013b2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100013b2, 8) | (register, 0x4050, 8) | inferred |
| 177 | 0x60b230 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 178 | 0x60b230 | if ((unique, 0x31600, 1)) goto (ram, 0x60b380, 1) |  | (ram, 0x60b380, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x60b234 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 180 | 0x60b238 | if ((register, 0x108, 1)) goto (ram, 0x60b2d4, 1) |  | (ram, 0x60b2d4, 1), (register, 0x108, 1) | inferred |
| 181 | 0x60b23c | (unique, 0x30900, 4) = int_right((unique, 0x100013ca, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100013ca, 4), (const, 0x2, 4) | inferred |
| 182 | 0x60b23c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 183 | 0x60b23c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x60b23c | if ((unique, 0x30c00, 1)) goto (ram, 0x60b2f8, 1) |  | (ram, 0x60b2f8, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x60b23c | (unique, 0x100013ca, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100013ca, 4) | (unique, 0x48f00, 4) | inferred |
| 186 | 0x60b240 | (unique, 0x10000675, 8) = ptrsub((unique, 0x48400, 8), (const, 0x198, 8)) | (unique, 0x10000675, 8) | (unique, 0x48400, 8), (const, 0x198, 8) | inferred |
| 187 | 0x60b240 | (unique, 0x10000685, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000675, 8), (const, 0x0, 8) | inferred |
| 188 | 0x60b240 | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x10, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000685, 8), (const, 0x10, 8) | inferred |
| 189 | 0x60b240 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000695, 8), (const, 0x1c, 8) | inferred |
| 190 | 0x60b244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100013ce, 8) | exact |
| 191 | 0x60b244 | (unique, 0x100013ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013ce, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x60b248 | (unique, 0x100013d6, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100013d6, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 193 | 0x60b248 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x60b248 | (unique, 0xc000, 8) = cast((unique, 0x100013d6, 8)) | (unique, 0xc000, 8) | (unique, 0x100013d6, 8) | inferred |
| 195 | 0x60b24c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x60b250 | if ((register, 0x100, 1)) goto (ram, 0x60b284, 1) |  | (ram, 0x60b284, 1), (register, 0x100, 1) | inferred |
| 197 | 0x60b25c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 198 | 0x60b25c | (unique, 0x100006ad, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 199 | 0x60b25c | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 200 | 0x60b25c | (register, 0x40d0, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x32, 8)) | (register, 0x40d0, 8) | (unique, 0x100006bd, 8), (const, 0x32, 8) | inferred |
| 201 | 0x60b268 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 202 | 0x60b268 | (register, 0x4040, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4040, 4) | (unique, 0x4bf00, 2) | inferred |
| 203 | 0x60b268 | (register, 0x4048, 4) = int_zext((ram, 0x986246, 2)) | (register, 0x4048, 4) | (ram, 0x986246, 2) | inferred |
| 204 | 0x60b26c | if ((register, 0x108, 1)) goto (ram, 0x60b284, 1) |  | (ram, 0x60b284, 1), (register, 0x108, 1) | inferred |
| 205 | 0x60b27c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 206 | 0x60b27c | (register, 0x4048, 4) = int_zext((ram, 0x986248, 2)) | (register, 0x4048, 4) | (ram, 0x986248, 2) | inferred |
| 207 | 0x60b280 | if ((register, 0x108, 1)) goto (ram, 0x60b2fc, 1) |  | (ram, 0x60b2fc, 1), (register, 0x108, 1) | inferred |
| 208 | 0x60b28c | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 209 | 0x60b28c | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 210 | 0x60b28c | (unique, 0x100006d5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 211 | 0x60b28c | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 212 | 0x60b28c | (register, 0x40d0, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x32, 8)) | (register, 0x40d0, 8) | (unique, 0x100006e5, 8), (const, 0x32, 8) | inferred |
| 213 | 0x60b294 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 214 | 0x60b294 | (unique, 0x10000495, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000495, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 215 | 0x60b294 | (unique, 0xe300, 8) = ptradd((unique, 0x10000495, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000495, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 216 | 0x60b298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010f4, 8) | exact |
| 217 | 0x60b298 | (unique, 0x100010f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x60b29c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x60b29c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 220 | 0x60b2a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 221 | 0x60b2a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 222 | 0x60b2a0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1fd, 4) | inferred |
| 223 | 0x60b2a0 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x1fd, 4) | inferred |
| 224 | 0x60b2a0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1fd, 4) | inferred |
| 225 | 0x60b2a0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1fd, 4) | inferred |
| 226 | 0x60b2a0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x1fd, 4) | inferred |
| 227 | 0x60b2a0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1fd, 4) | inferred |
| 228 | 0x60b2a0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1fd, 4) | inferred |
| 229 | 0x60b2a0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1fd, 4) | inferred |
| 230 | 0x60b2a0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x1fd, 4) | inferred |
| 231 | 0x60b2a0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1fd, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1fd, 4) | inferred |
| 232 | 0x60b2a0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1fd, 4) | inferred |
| 233 | 0x60b2a0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1fd, 4) | inferred |
| 234 | 0x60b2a0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1fd, 4) | inferred |
| 235 | 0x60b2a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1fd, 4) | inferred |
| 236 | 0x60b2a0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1fd, 4) | inferred |
| 237 | 0x60b2a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1fd, 4) | inferred |
| 238 | 0x60b2a0 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x1fd, 4) | inferred |
| 239 | 0x60b2a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1fd, 4) | inferred |
| 240 | 0x60b2a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1fd, 4) | inferred |
| 241 | 0x60b2a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4) | inferred |
| 242 | 0x60b2a0 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x1fd, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x1fd, 4) | inferred |
| 243 | 0x60b2a0 | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0x1fd, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0x1fd, 4) | inferred |
| 244 | 0x60b2a0 | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0x1fd, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0x1fd, 4) | inferred |
| 245 | 0x60b2a0 | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0x1fd, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0x1fd, 4) | inferred |
| 246 | 0x60b2a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fd, 4) | inferred |
| 247 | 0x60b2a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fd, 4) | inferred |
| 248 | 0x60b2a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x60b2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x60b680, 1) |  | (ram, 0x60b680, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x60b2a8 | (unique, 0x100013de, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x100013de, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 251 | 0x60b2a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x60b2a8 | (unique, 0xbe00, 8) = cast((unique, 0x100013de, 8)) | (unique, 0xbe00, 8) | (unique, 0x100013de, 8) | inferred |
| 253 | 0x60b2b0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 254 | 0x60b2b4 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 255 | 0x60b2b8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 256 | 0x60b2bc | if ((register, 0x108, 1)) goto (ram, 0x60b680, 1) |  | (ram, 0x60b680, 1), (register, 0x108, 1) | inferred |
| 257 | 0x60b2c4 | (unique, 0x100003fc, 12) = *((const, 0x1b1, 4)) | (unique, 0x100003fc, 12) | (const, 0x1b1, 4), (unique, 0x10000705, 8) | exact |
| 258 | 0x60b2c4 | (unique, 0x10000705, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 259 | 0x60b2cc | (ram, 0x32e260, 8)((unique, 0x1000143f, 8), (unique, 0x10001447, 12)) |  | (ram, 0x32e260, 8), (unique, 0x1000143f, 8), (unique, 0x10001447, 12) | inferred |
| 260 | 0x60b2cc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x227, 4) | inferred |
| 261 | 0x60b2cc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x227, 4) | inferred |
| 262 | 0x60b2cc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x227, 4) | inferred |
| 263 | 0x60b2cc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x227, 4) | inferred |
| 264 | 0x60b2cc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x227, 4) | inferred |
| 265 | 0x60b2cc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x227, 4) | inferred |
| 266 | 0x60b2cc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x227, 4) | inferred |
| 267 | 0x60b2cc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x227, 4) | inferred |
| 268 | 0x60b2cc | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x227, 4) | inferred |
| 269 | 0x60b2cc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x227, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x227, 4) | inferred |
| 270 | 0x60b2cc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x227, 4) | inferred |
| 271 | 0x60b2cc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x227, 4) | inferred |
| 272 | 0x60b2cc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x227, 4) | inferred |
| 273 | 0x60b2cc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x227, 4) | inferred |
| 274 | 0x60b2cc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x227, 4) | inferred |
| 275 | 0x60b2cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x227, 4) | inferred |
| 276 | 0x60b2cc | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x227, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x227, 4) | inferred |
| 277 | 0x60b2cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | inferred |
| 278 | 0x60b2cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x227, 4) | inferred |
| 279 | 0x60b2cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x227, 4) | inferred |
| 280 | 0x60b2cc | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x227, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x227, 4) | inferred |
| 281 | 0x60b2cc | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0x227, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0x227, 4) | inferred |
| 282 | 0x60b2cc | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0x227, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0x227, 4) | inferred |
| 283 | 0x60b2cc | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0x227, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0x227, 4) | inferred |
| 284 | 0x60b2cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 285 | 0x60b2cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x227, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x227, 4) | inferred |
| 286 | 0x60b2cc | (unique, 0x1000143f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000143f, 8) | (unique, 0x48400, 8) | inferred |
| 287 | 0x60b2cc | (unique, 0x10001447, 12) = cast((unique, 0x100003fc, 12)) | (unique, 0x10001447, 12) | (unique, 0x100003fc, 12) | inferred |
| 288 | 0x60b2d0 | branch((ram, 0x60b2fc, 1)) |  | (ram, 0x60b2fc, 1) | inferred |
| 289 | 0x60b2d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 290 | 0x60b2d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x60b380, 1) |  | (ram, 0x60b380, 1), (unique, 0x30c00, 1) | inferred |
| 291 | 0x60b2d4 | (unique, 0x100002a7, 8) = int_and((unique, 0x100013ba, 8), (const, 0x1, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100013ba, 8), (const, 0x1, 8) | inferred |
| 292 | 0x60b2d4 | (unique, 0x100013ba, 8) = cast((register, 0x4050, 8)) | (unique, 0x100013ba, 8) | (register, 0x4050, 8) | inferred |
| 293 | 0x60b2d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000120c, 8) | exact |
| 294 | 0x60b2d8 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 295 | 0x60b2d8 | (unique, 0x100010fc, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x0, 8)) | (unique, 0x100010fc, 8) | (unique, 0x1000070d, 8), (const, 0x0, 8) | inferred |
| 296 | 0x60b2d8 | (unique, 0x100011e1, 8) = ptrsub((unique, 0x100010fc, 8), (const, 0x0, 8)) | (unique, 0x100011e1, 8) | (unique, 0x100010fc, 8), (const, 0x0, 8) | inferred |
| 297 | 0x60b2d8 | (unique, 0x1000120c, 8) = ptrsub((unique, 0x100011e1, 8), (const, 0x0, 8)) | (unique, 0x1000120c, 8) | (unique, 0x100011e1, 8), (const, 0x0, 8) | inferred |
| 298 | 0x60b2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x60b2e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 300 | 0x60b2e8 | (register, 0x4040, 8)((unique, 0x48400, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 301 | 0x60b2e8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb4b, 4) | inferred |
| 302 | 0x60b2e8 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xb4b, 4) | inferred |
| 303 | 0x60b2e8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xb4b, 4) | inferred |
| 304 | 0x60b2e8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xb4b, 4) | inferred |
| 305 | 0x60b2e8 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0xb4b, 4) | inferred |
| 306 | 0x60b2e8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xb4b, 4) | inferred |
| 307 | 0x60b2e8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xb4b, 4) | inferred |
| 308 | 0x60b2e8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xb4b, 4) | inferred |
| 309 | 0x60b2e8 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xb4b, 4) | inferred |
| 310 | 0x60b2e8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xb4b, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xb4b, 4) | inferred |
| 311 | 0x60b2e8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb4b, 4) | inferred |
| 312 | 0x60b2e8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb4b, 4) | inferred |
| 313 | 0x60b2e8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb4b, 4) | inferred |
| 314 | 0x60b2e8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xb4b, 4) | inferred |
| 315 | 0x60b2e8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xb4b, 4) | inferred |
| 316 | 0x60b2e8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb4b, 4) | inferred |
| 317 | 0x60b2e8 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xb4b, 4) | inferred |
| 318 | 0x60b2e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb4b, 4) | inferred |
| 319 | 0x60b2e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb4b, 4) | inferred |
| 320 | 0x60b2e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb4b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb4b, 4) | inferred |
| 321 | 0x60b2e8 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0xb4b, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0xb4b, 4) | inferred |
| 322 | 0x60b2e8 | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0xb4b, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0xb4b, 4) | inferred |
| 323 | 0x60b2e8 | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0xb4b, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0xb4b, 4) | inferred |
| 324 | 0x60b2e8 | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0xb4b, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0xb4b, 4) | inferred |
| 325 | 0x60b2e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4b, 4) | inferred |
| 326 | 0x60b2e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb4b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb4b, 4) | inferred |
| 327 | 0x60b2f0 | (ram, 0x31b310, 8)((unique, 0x100013c2, 8)) |  | (ram, 0x31b310, 8), (unique, 0x100013c2, 8) | inferred |
| 328 | 0x60b2f0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb4e, 4) | inferred |
| 329 | 0x60b2f0 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xb4e, 4) | inferred |
| 330 | 0x60b2f0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xb4e, 4) | inferred |
| 331 | 0x60b2f0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xb4e, 4) | inferred |
| 332 | 0x60b2f0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0xb4e, 4) | inferred |
| 333 | 0x60b2f0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xb4e, 4) | inferred |
| 334 | 0x60b2f0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xb4e, 4) | inferred |
| 335 | 0x60b2f0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xb4e, 4) | inferred |
| 336 | 0x60b2f0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xb4e, 4) | inferred |
| 337 | 0x60b2f0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xb4e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xb4e, 4) | inferred |
| 338 | 0x60b2f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb4e, 4) | inferred |
| 339 | 0x60b2f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb4e, 4) | inferred |
| 340 | 0x60b2f0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb4e, 4) | inferred |
| 341 | 0x60b2f0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xb4e, 4) | inferred |
| 342 | 0x60b2f0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xb4e, 4) | inferred |
| 343 | 0x60b2f0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb4e, 4) | inferred |
| 344 | 0x60b2f0 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xb4e, 4) | inferred |
| 345 | 0x60b2f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb4e, 4) | inferred |
| 346 | 0x60b2f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb4e, 4) | inferred |
| 347 | 0x60b2f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb4e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb4e, 4) | inferred |
| 348 | 0x60b2f0 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0xb4e, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0xb4e, 4) | inferred |
| 349 | 0x60b2f0 | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0xb4e, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0xb4e, 4) | inferred |
| 350 | 0x60b2f0 | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0xb4e, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0xb4e, 4) | inferred |
| 351 | 0x60b2f0 | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0xb4e, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0xb4e, 4) | inferred |
| 352 | 0x60b2f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4e, 4) | inferred |
| 353 | 0x60b2f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb4e, 4) | inferred |
| 354 | 0x60b2f0 | (unique, 0x100013c2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x100013c2, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 355 | 0x60b2f4 | branch((ram, 0x60b380, 1)) |  | (ram, 0x60b380, 1) | inferred |
| 356 | 0x60b2fc | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 357 | 0x60b2fc | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 358 | 0x60b2fc | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 359 | 0x60b2fc | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 360 | 0x60b2fc | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 361 | 0x60b2fc | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 362 | 0x60b2fc | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 363 | 0x60b2fc | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 364 | 0x60b2fc | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 365 | 0x60b2fc | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 366 | 0x60b2fc | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 367 | 0x60b2fc | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 368 | 0x60b2fc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 369 | 0x60b2fc | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 370 | 0x60b2fc | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 371 | 0x60b2fc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 372 | 0x60b2fc | (stack, 0xffffffffffffff4a, 1) = phi((stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (st... | inferred |
| 373 | 0x60b2fc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 374 | 0x60b2fc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 375 | 0x60b2fc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 376 | 0x60b2fc | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0... | inferred |
| 377 | 0x60b2fc | (ram, 0x986246, 2) = phi((ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0... | inferred |
| 378 | 0x60b2fc | (ram, 0x986248, 2) = phi((ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0... | inferred |
| 379 | 0x60b2fc | (ram, 0x9862e0, 2) = phi((ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0... | inferred |
| 380 | 0x60b2fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 381 | 0x60b2fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 382 | 0x60b2fc | (unique, 0x10000715, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 383 | 0x60b2fc | (unique, 0x10000725, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 384 | 0x60b2fc | (register, 0x40d0, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x32, 8)) | (register, 0x40d0, 8) | (unique, 0x10000725, 8), (const, 0x32, 8) | inferred |
| 385 | 0x60b300 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 386 | 0x60b30c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 387 | 0x60b30c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 388 | 0x60b30c | (register, 0x4048, 4) = int_zext((ram, 0x9862e0, 2)) | (register, 0x4048, 4) | (ram, 0x9862e0, 2) | inferred |
| 389 | 0x60b310 | if ((register, 0x108, 1)) goto (ram, 0x60b338, 1) |  | (ram, 0x60b338, 1), (register, 0x108, 1) | inferred |
| 390 | 0x60b318 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 391 | 0x60b318 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x23f, 4) | inferred |
| 392 | 0x60b318 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x23f, 4) | inferred |
| 393 | 0x60b318 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x23f, 4) | inferred |
| 394 | 0x60b318 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x23f, 4) | inferred |
| 395 | 0x60b318 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x23f, 4) | inferred |
| 396 | 0x60b318 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x23f, 4) | inferred |
| 397 | 0x60b318 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x23f, 4) | inferred |
| 398 | 0x60b318 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x23f, 4) | inferred |
| 399 | 0x60b318 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x23f, 4) | inferred |
| 400 | 0x60b318 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x23f, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x23f, 4) | inferred |
| 401 | 0x60b318 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x23f, 4) | inferred |
| 402 | 0x60b318 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x23f, 4) | inferred |
| 403 | 0x60b318 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x23f, 4) | inferred |
| 404 | 0x60b318 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x23f, 4) | inferred |
| 405 | 0x60b318 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x23f, 4) | inferred |
| 406 | 0x60b318 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x23f, 4) | inferred |
| 407 | 0x60b318 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x23f, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x23f, 4) | inferred |
| 408 | 0x60b318 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x23f, 4) | inferred |
| 409 | 0x60b318 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x23f, 4) | inferred |
| 410 | 0x60b318 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23f, 4) | inferred |
| 411 | 0x60b318 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x23f, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x23f, 4) | inferred |
| 412 | 0x60b318 | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0x23f, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0x23f, 4) | inferred |
| 413 | 0x60b318 | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0x23f, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0x23f, 4) | inferred |
| 414 | 0x60b318 | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0x23f, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0x23f, 4) | inferred |
| 415 | 0x60b318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 416 | 0x60b318 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23f, 4) | inferred |
| 417 | 0x60b31c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10001453, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10001453, 8) | inferred |
| 418 | 0x60b31c | (unique, 0x10001453, 8) = cast((register, 0x4018, 8)) | (unique, 0x10001453, 8) | (register, 0x4018, 8) | inferred |
| 419 | 0x60b320 | if ((register, 0x108, 1)) goto (ram, 0x60b338, 1) |  | (ram, 0x60b338, 1), (register, 0x108, 1) | inferred |
| 420 | 0x60b324 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000145b, 8) | exact |
| 421 | 0x60b324 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x48400, 8), (const, 0x198, 8)) | (unique, 0x1000073d, 8) | (unique, 0x48400, 8), (const, 0x198, 8) | inferred |
| 422 | 0x60b324 | (unique, 0x1000074d, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0x1000073d, 8), (const, 0x0, 8) | inferred |
| 423 | 0x60b324 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x10, 8)) | (unique, 0x1000075d, 8) | (unique, 0x1000074d, 8), (const, 0x10, 8) | inferred |
| 424 | 0x60b324 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075d, 8), (const, 0x10, 8) | inferred |
| 425 | 0x60b324 | (unique, 0x1000145b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000145b, 8) | (unique, 0xc000, 8) | inferred |
| 426 | 0x60b330 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffea4, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xc0000000, 4) | inferred |
| 427 | 0x60b330 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 428 | 0x60b334 | *((unique, 0x10001463, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001463, 8), (register, 0x5000, 4) | exact |
| 429 | 0x60b334 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x25f, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x25f, 4) | inferred |
| 430 | 0x60b334 | (ram, 0x986246, 2) = indirect((ram, 0x986246, 2), (const, 0x25f, 4)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (const, 0x25f, 4) | inferred |
| 431 | 0x60b334 | (ram, 0x986248, 2) = indirect((ram, 0x986248, 2), (const, 0x25f, 4)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (const, 0x25f, 4) | inferred |
| 432 | 0x60b334 | (ram, 0x9862e0, 2) = indirect((ram, 0x9862e0, 2), (const, 0x25f, 4)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (const, 0x25f, 4) | inferred |
| 433 | 0x60b334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25f, 4) | inferred |
| 434 | 0x60b334 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25f, 4) | inferred |
| 435 | 0x60b334 | (unique, 0x10000775, 8) = ptrsub((unique, 0x48400, 8), (const, 0x198, 8)) | (unique, 0x10000775, 8) | (unique, 0x48400, 8), (const, 0x198, 8) | inferred |
| 436 | 0x60b334 | (unique, 0x10000785, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 437 | 0x60b334 | (unique, 0x10000795, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x10, 8)) | (unique, 0x10000795, 8) | (unique, 0x10000785, 8), (const, 0x10, 8) | inferred |
| 438 | 0x60b334 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000795, 8), (const, 0x10, 8) | inferred |
| 439 | 0x60b334 | (unique, 0x10001463, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001463, 8) | (unique, 0xc000, 8) | inferred |
| 440 | 0x60b338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x60b338 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 442 | 0x60b338 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 443 | 0x60b338 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 444 | 0x60b338 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 445 | 0x60b338 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 446 | 0x60b338 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 447 | 0x60b338 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 448 | 0x60b338 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 449 | 0x60b338 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 450 | 0x60b338 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 451 | 0x60b338 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 452 | 0x60b338 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 453 | 0x60b338 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 454 | 0x60b338 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 455 | 0x60b338 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 456 | 0x60b338 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 457 | 0x60b338 | (stack, 0xffffffffffffff4a, 1) = phi((stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1), (st... | inferred |
| 458 | 0x60b338 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 459 | 0x60b338 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 460 | 0x60b338 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 461 | 0x60b338 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2) | inferred |
| 462 | 0x60b338 | (ram, 0x986246, 2) = phi((ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2)) | (ram, 0x986246, 2) | (ram, 0x986246, 2), (ram, 0x986246, 2), (ram, 0x986246, 2) | inferred |
| 463 | 0x60b338 | (ram, 0x986248, 2) = phi((ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2)) | (ram, 0x986248, 2) | (ram, 0x986248, 2), (ram, 0x986248, 2), (ram, 0x986248, 2) | inferred |
| 464 | 0x60b338 | (ram, 0x9862e0, 2) = phi((ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2)) | (ram, 0x9862e0, 2) | (ram, 0x9862e0, 2), (ram, 0x9862e0, 2), (ram, 0x9862e0, 2) | inferred |
| 465 | 0x60b338 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 466 | 0x60b338 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 467 | 0x60b338 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 468 | 0x60b338 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 469 | 0x60b338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100007bd, 8), (const, 0x28, 8) | inferred |
| 470 | 0x60b344 | (register, 0x4040, 8) = int_and((unique, 0x1000146b, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x1000146b, 8), (const, 0x40004, 8) | inferred |
| 471 | 0x60b344 | (unique, 0x1000146b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000146b, 8) | (register, 0x4040, 8) | inferred |
| 472 | 0x60b348 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 473 | 0x60b348 | if ((unique, 0x31600, 1)) goto (ram, 0x60b380, 1) |  | (ram, 0x60b380, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x60b34c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 475 | 0x60b350 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 476 | 0x60b354 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 477 | 0x60b358 | (unique, 0x10001473, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10001473, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 478 | 0x60b358 | (register, 0x5020, 4) = cast((unique, 0x10001473, 4)) | (register, 0x5020, 4) | (unique, 0x10001473, 4) | inferred |
| 479 | 0x60b36c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x43960000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43960000, 4) | inferred |
| 480 | 0x60b37c | (ram, 0x32fd70, 8)((unique, 0x10001477, 8), (register, 0x5000, 4), (const, 0x0, 8), (const, 0x0, 8), (register, 0x4018, 8), (const, 0x33, 4)) |  | (ram, 0x32fd70, 8), (unique, 0x10001477, 8), (register, 0x5000, 4),... | inferred |
| 481 | 0x60b37c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x28c, 4) | inferred |
| 482 | 0x60b37c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x28c, 4) | inferred |
| 483 | 0x60b37c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x28c, 4) | inferred |
| 484 | 0x60b37c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x28c, 4) | inferred |
| 485 | 0x60b37c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x28c, 4) | inferred |
| 486 | 0x60b37c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x28c, 4) | inferred |
| 487 | 0x60b37c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x28c, 4) | inferred |
| 488 | 0x60b37c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x28c, 4) | inferred |
| 489 | 0x60b37c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x28c, 4) | inferred |
| 490 | 0x60b37c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x28c, 4) | inferred |
| 491 | 0x60b37c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x28c, 4) | inferred |
| 492 | 0x60b37c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x28c, 4) | inferred |
| 493 | 0x60b37c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x28c, 4) | inferred |
| 494 | 0x60b37c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x28c, 4) | inferred |
| 495 | 0x60b37c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x28c, 4) | inferred |
| 496 | 0x60b37c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x28c, 4) | inferred |
| 497 | 0x60b37c | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x28c, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x28c, 4) | inferred |
| 498 | 0x60b37c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28c, 4) | inferred |
| 499 | 0x60b37c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x28c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -400 | local_190 | undefined1 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined1 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -182 | local_b6 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 101 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x60b0f4\n0x60b144"]
    BB1["Block 1\n0x60b148\n0x60b198"]
    BB2["Block 2\n0x60b19c\n0x60b1b8"]
    BB3["Block 3\n0x60b1b8\n0x60b1b8"]
    BB4["Block 4\n0x60b1b8\n0x60b1e4"]
    BB5["Block 5\n0x60b1e8\n0x60b1f4"]
    BB6["Block 6\n0x60b1f8\n0x60b1fc"]
    BB7["Block 7\n0x60b200\n0x60b204"]
    BB8["Block 8\n0x60b208\n0x60b214"]
    BB9["Block 9\n0x60b218\n0x60b21c"]
    BB10["Block 10\n0x60b228\n0x60b230"]
    BB11["Block 11\n0x60b234\n0x60b238"]
    BB12["Block 12\n0x60b2d4\n0x60b2d4"]
    BB13["Block 13\n0x60b2d8\n0x60b2f4"]
    BB14["Block 14\n0x60b23c\n0x60b23c"]
    BB15["Block 15\n0x60b240\n0x60b250"]
    BB16["Block 16\n0x60b254\n0x60b26c"]
    BB17["Block 17\n0x60b270\n0x60b280"]
    BB18["Block 18\n0x60b284\n0x60b2a4"]
    BB19["Block 19\n0x60b2a8\n0x60b2bc"]
    BB20["Block 20\n0x60b680\n0x60b6b0"]
    BB21["Block 21\n0x60b6b4\n0x60b6b8"]
    BB22["Block 22\n0x60b6dc\n0x60b6e8"]
    BB23["Block 23\n0x60b6ec\n0x60b6f4"]
    BB24["Block 24\n0x60b6bc\n0x60b6d0"]
    BB25["Block 25\n0x60b6d0\n0x60b6d0"]
    BB26["Block 26\n0x60b6d0\n0x60b6d8"]
    BB27["Block 27\n0x60b6f8\n0x60b704"]
    BB28["Block 28\n0x60b2c0\n0x60b2d0"]
    BB29["Block 29\n0x60b2fc\n0x60b310"]
    BB30["Block 30\n0x60b314\n0x60b320"]
    BB31["Block 31\n0x60b324\n0x60b334"]
    BB32["Block 32\n0x60b338\n0x60b348"]
    BB33["Block 33\n0x60b34c\n0x60b37c"]
    BB34["Block 34\n0x60b380\n0x60b390"]
    BB35["Block 35\n0x60b394\n0x60b3c0"]
    BB36["Block 36\n0x60b3c0\n0x60b3c0"]
    BB37["Block 37\n0x60b3c4\n0x60b3fc"]
    BB38["Block 38\n0x60b4d0\n0x60b4dc"]
    BB39["Block 39\n0x60b4e0\n0x60b4e8"]
    BB40["Block 40\n0x60b4ec\n0x60b4f8"]
    BB41["Block 41\n0x60b4fc\n0x60b520"]
    BB42["Block 42\n0x60b524\n0x60b52c"]
    BB43["Block 43\n0x60b52c\n0x60b52c"]
    BB44["Block 44\n0x60b530\n0x60b5a0"]
    BB45["Block 45\n0x60b5a4\n0x60b5c0"]
    BB46["Block 46\n0x60b400\n0x60b404"]
    BB47["Block 47\n0x60b408\n0x60b40c"]
    BB48["Block 48\n0x60b410\n0x60b41c"]
    BB49["Block 49\n0x60b420\n0x60b428"]
    BB50["Block 50\n0x60b42c\n0x60b4cc"]
    BB51["Block 51\n0x60b70c\n0x60b714"]
    BB52["Block 52\n0x60b718\n0x60b71c"]
    BB53["Block 53\n0x60b720\n0x60b750"]
    BB54["Block 54\n0x60b754\n0x60b758"]
    BB55["Block 55\n0x60b75c\n0x60b770"]
    BB56["Block 56\n0x60b774\n0x60b810"]
    BB57["Block 57\n0x60b814\n0x60b864"]
    BB58["Block 58\n0x60b868\n0x60b870"]
    BB59["Block 59\n0x60b874\n0x60b878"]
    BB60["Block 60\n0x60b87c\n0x60b880"]
    BB61["Block 61\n0x60b888\n0x60b8a0"]
    BB62["Block 62\n0x60b8a0\n0x60b8a0"]
    BB63["Block 63\n0x60b8a0\n0x60b908"]
    BB64["Block 64\n0x60b908\n0x60b908"]
    BB65["Block 65\n0x60b90c\n0x60b944"]
    BB66["Block 66\n0x60b948\n0x60b950"]
    BB67["Block 67\n0x60b950\n0x60b950"]
    BB68["Block 68\n0x60b954\n0x60b970"]
    BB69["Block 69\n0x60b974\n0x60b984"]
    BB70["Block 70\n0x60b988\n0x60b990"]
    BB71["Block 71\n0x60b994\n0x60b9ac"]
    BB72["Block 72\n0x60b9ac\n0x60b9ac"]
    BB73["Block 73\n0x60b9ac\n0x60ba1c"]
    BB74["Block 74\n0x60b5d4\n0x60b5f4"]
    BB75["Block 75\n0x60ba24\n0x60ba5c"]
    BB76["Block 76\n0x60ba60\n0x60ba68"]
    BB77["Block 77\n0x60ba68\n0x60ba68"]
    BB78["Block 78\n0x60ba6c\n0x60ba94"]
    BB79["Block 79\n0x60ba98\n0x60ba9c"]
    BB80["Block 80\n0x60baa0\n0x60bac0"]
    BB81["Block 81\n0x60bb18\n0x60bb30"]
    BB82["Block 82\n0x60bb34\n0x60bb38"]
    BB83["Block 83\n0x60b5f8\n0x60b600"]
    BB84["Block 84\n0x60bb3c\n0x60bb9c"]
    BB85["Block 85\n0x60bbb8\n0x60bbbc"]
    BB86["Block 86\n0x60bba0\n0x60bbb4"]
    BB87["Block 87\n0x60bbc0\n0x60bbe8"]
    BB88["Block 88\n0x60b604\n0x60b664"]
    BB89["Block 89\n0x60bad8\n0x60badc"]
    BB90["Block 90\n0x60b668\n0x60b67c"]
    BB91["Block 91\n0x60bae0\n0x60bb10"]
    BB92["Block 92\n0x60bbe8\n0x60bbe8"]
    BB93["Block 93\n0x60bbec\n0x60bbf8"]
    BB94["Block 94\n0x60bbfc\n0x60bc04"]
    BB95["Block 95\n0x60bc18\n0x60bc18"]
    BB96["Block 96\n0x60bc08\n0x60bc0c"]
    BB97["Block 97\n0x60bc1c\n0x60bc28"]
    BB98["Block 98\n0x60b5cc\n0x60b5cc"]
    BB99["Block 99\n0x60bc2c\n0x60bc58"]
    BB100["Block 100\n0x60bc2c\n0x60bc58"]
    BB0 -->|"branch false"| BB100
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB98
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB98
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB98
    BB10 -->|"branch false"| BB34
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB98
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB98
    BB46 -->|"branch false"| BB74
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB98
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB70
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB98
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB98
    BB74 -->|"branch false"| BB83
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"branch false"| BB88
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB92
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB98
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB98
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB2
    BB98 -->|"branch false"| BB2
    BB98 -->|"branch true"| BB100
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60b0f4 | 0x60b144 | 0 | 2 |
| 1 | 0x60b148 | 0x60b198 | 1 | 1 |
| 2 | 0x60b19c | 0x60b1b8 | 3 | 2 |
| 3 | 0x60b1b8 | 0x60b1b8 | 1 | 1 |
| 4 | 0x60b1b8 | 0x60b1e4 | 2 | 2 |
| 5 | 0x60b1e8 | 0x60b1f4 | 1 | 2 |
| 6 | 0x60b1f8 | 0x60b1fc | 1 | 1 |
| 7 | 0x60b200 | 0x60b204 | 2 | 2 |
| 8 | 0x60b208 | 0x60b214 | 1 | 2 |
| 9 | 0x60b218 | 0x60b21c | 1 | 2 |
| 10 | 0x60b228 | 0x60b230 | 2 | 2 |
| 11 | 0x60b234 | 0x60b238 | 1 | 2 |
| 12 | 0x60b2d4 | 0x60b2d4 | 1 | 2 |
| 13 | 0x60b2d8 | 0x60b2f4 | 1 | 1 |
| 14 | 0x60b23c | 0x60b23c | 1 | 2 |
| 15 | 0x60b240 | 0x60b250 | 1 | 2 |
| 16 | 0x60b254 | 0x60b26c | 1 | 2 |
| 17 | 0x60b270 | 0x60b280 | 1 | 2 |
| 18 | 0x60b284 | 0x60b2a4 | 3 | 2 |
| 19 | 0x60b2a8 | 0x60b2bc | 1 | 2 |
| 20 | 0x60b680 | 0x60b6b0 | 2 | 2 |
| 21 | 0x60b6b4 | 0x60b6b8 | 1 | 2 |
| 22 | 0x60b6dc | 0x60b6e8 | 2 | 2 |
| 23 | 0x60b6ec | 0x60b6f4 | 1 | 2 |
| 24 | 0x60b6bc | 0x60b6d0 | 1 | 2 |
| 25 | 0x60b6d0 | 0x60b6d0 | 1 | 1 |
| 26 | 0x60b6d0 | 0x60b6d8 | 2 | 1 |
| 27 | 0x60b6f8 | 0x60b704 | 2 | 1 |
| 28 | 0x60b2c0 | 0x60b2d0 | 1 | 1 |
| 29 | 0x60b2fc | 0x60b310 | 6 | 2 |
| 30 | 0x60b314 | 0x60b320 | 1 | 2 |
| 31 | 0x60b324 | 0x60b334 | 1 | 1 |
| 32 | 0x60b338 | 0x60b348 | 3 | 2 |
| 33 | 0x60b34c | 0x60b37c | 1 | 1 |
| 34 | 0x60b380 | 0x60b390 | 5 | 2 |
| 35 | 0x60b394 | 0x60b3c0 | 1 | 2 |
| 36 | 0x60b3c0 | 0x60b3c0 | 1 | 1 |
| 37 | 0x60b3c4 | 0x60b3fc | 2 | 2 |
| 38 | 0x60b4d0 | 0x60b4dc | 1 | 2 |
| 39 | 0x60b4e0 | 0x60b4e8 | 1 | 2 |
| 40 | 0x60b4ec | 0x60b4f8 | 1 | 1 |
| 41 | 0x60b4fc | 0x60b520 | 2 | 2 |
| 42 | 0x60b524 | 0x60b52c | 1 | 2 |
| 43 | 0x60b52c | 0x60b52c | 1 | 1 |
| 44 | 0x60b530 | 0x60b5a0 | 3 | 1 |
| 45 | 0x60b5a4 | 0x60b5c0 | 2 | 1 |
| 46 | 0x60b400 | 0x60b404 | 1 | 2 |
| 47 | 0x60b408 | 0x60b40c | 1 | 2 |
| 48 | 0x60b410 | 0x60b41c | 1 | 2 |
| 49 | 0x60b420 | 0x60b428 | 1 | 2 |
| 50 | 0x60b42c | 0x60b4cc | 1 | 1 |
| 51 | 0x60b70c | 0x60b714 | 3 | 2 |
| 52 | 0x60b718 | 0x60b71c | 1 | 1 |
| 53 | 0x60b720 | 0x60b750 | 2 | 2 |
| 54 | 0x60b754 | 0x60b758 | 1 | 2 |
| 55 | 0x60b75c | 0x60b770 | 1 | 1 |
| 56 | 0x60b774 | 0x60b810 | 3 | 2 |
| 57 | 0x60b814 | 0x60b864 | 1 | 2 |
| 58 | 0x60b868 | 0x60b870 | 1 | 2 |
| 59 | 0x60b874 | 0x60b878 | 1 | 2 |
| 60 | 0x60b87c | 0x60b880 | 1 | 1 |
| 61 | 0x60b888 | 0x60b8a0 | 4 | 2 |
| 62 | 0x60b8a0 | 0x60b8a0 | 1 | 1 |
| 63 | 0x60b8a0 | 0x60b908 | 2 | 2 |
| 64 | 0x60b908 | 0x60b908 | 1 | 1 |
| 65 | 0x60b90c | 0x60b944 | 2 | 2 |
| 66 | 0x60b948 | 0x60b950 | 1 | 2 |
| 67 | 0x60b950 | 0x60b950 | 1 | 1 |
| 68 | 0x60b954 | 0x60b970 | 3 | 2 |
| 69 | 0x60b974 | 0x60b984 | 1 | 1 |
| 70 | 0x60b988 | 0x60b990 | 3 | 2 |
| 71 | 0x60b994 | 0x60b9ac | 1 | 2 |
| 72 | 0x60b9ac | 0x60b9ac | 1 | 1 |
| 73 | 0x60b9ac | 0x60ba1c | 2 | 1 |
| 74 | 0x60b5d4 | 0x60b5f4 | 1 | 2 |
| 75 | 0x60ba24 | 0x60ba5c | 1 | 2 |
| 76 | 0x60ba60 | 0x60ba68 | 1 | 2 |
| 77 | 0x60ba68 | 0x60ba68 | 1 | 1 |
| 78 | 0x60ba6c | 0x60ba94 | 3 | 2 |
| 79 | 0x60ba98 | 0x60ba9c | 1 | 2 |
| 80 | 0x60baa0 | 0x60bac0 | 2 | 1 |
| 81 | 0x60bb18 | 0x60bb30 | 1 | 1 |
| 82 | 0x60bb34 | 0x60bb38 | 2 | 1 |
| 83 | 0x60b5f8 | 0x60b600 | 1 | 2 |
| 84 | 0x60bb3c | 0x60bb9c | 2 | 2 |
| 85 | 0x60bbb8 | 0x60bbbc | 1 | 1 |
| 86 | 0x60bba0 | 0x60bbb4 | 1 | 1 |
| 87 | 0x60bbc0 | 0x60bbe8 | 2 | 1 |
| 88 | 0x60b604 | 0x60b664 | 1 | 2 |
| 89 | 0x60bad8 | 0x60badc | 1 | 1 |
| 90 | 0x60b668 | 0x60b67c | 1 | 1 |
| 91 | 0x60bae0 | 0x60bb10 | 2 | 1 |
| 92 | 0x60bbe8 | 0x60bbe8 | 2 | 2 |
| 93 | 0x60bbec | 0x60bbf8 | 1 | 2 |
| 94 | 0x60bbfc | 0x60bc04 | 1 | 2 |
| 95 | 0x60bc18 | 0x60bc18 | 1 | 1 |
| 96 | 0x60bc08 | 0x60bc0c | 1 | 1 |
| 97 | 0x60bc1c | 0x60bc28 | 2 | 2 |
| 98 | 0x60b5cc | 0x60b5cc | 10 | 2 |
| 99 | 0x60bc2c | 0x60bc58 | 1 | 0 |
| 100 | 0x60bc2c | 0x60bc58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 95 | **Edges:** 151

```mermaid
flowchart TD
    BB0["Block 0\n0x60b0f4\n0x60b147"]
    BB1["Block 1\n0x60b148\n0x60b19b"]
    BB2["Block 2\n0x60b19c\n0x60b1e7"]
    BB3["Block 3\n0x60b1e8\n0x60b1f7"]
    BB4["Block 4\n0x60b1f8\n0x60b1ff"]
    BB5["Block 5\n0x60b200\n0x60b207"]
    BB6["Block 6\n0x60b208\n0x60b217"]
    BB7["Block 7\n0x60b218\n0x60b21f"]
    BB8["Block 8\n0x60b220\n0x60b223"]
    BB9["Block 9\n0x60b224\n0x60b227"]
    BB10["Block 10\n0x60b228\n0x60b233"]
    BB11["Block 11\n0x60b234\n0x60b23b"]
    BB12["Block 12\n0x60b23c\n0x60b23f"]
    BB13["Block 13\n0x60b240\n0x60b253"]
    BB14["Block 14\n0x60b254\n0x60b26f"]
    BB15["Block 15\n0x60b270\n0x60b283"]
    BB16["Block 16\n0x60b284\n0x60b2a7"]
    BB17["Block 17\n0x60b2a8\n0x60b2bf"]
    BB18["Block 18\n0x60b2c0\n0x60b2d3"]
    BB19["Block 19\n0x60b2d4\n0x60b2d7"]
    BB20["Block 20\n0x60b2d8\n0x60b2f7"]
    BB21["Block 21\n0x60b2f8\n0x60b2fb"]
    BB22["Block 22\n0x60b2fc\n0x60b313"]
    BB23["Block 23\n0x60b314\n0x60b323"]
    BB24["Block 24\n0x60b324\n0x60b337"]
    BB25["Block 25\n0x60b338\n0x60b34b"]
    BB26["Block 26\n0x60b34c\n0x60b37f"]
    BB27["Block 27\n0x60b380\n0x60b393"]
    BB28["Block 28\n0x60b394\n0x60b3ff"]
    BB29["Block 29\n0x60b400\n0x60b407"]
    BB30["Block 30\n0x60b408\n0x60b40f"]
    BB31["Block 31\n0x60b410\n0x60b41f"]
    BB32["Block 32\n0x60b420\n0x60b42b"]
    BB33["Block 33\n0x60b42c\n0x60b4cf"]
    BB34["Block 34\n0x60b4d0\n0x60b4df"]
    BB35["Block 35\n0x60b4e0\n0x60b4eb"]
    BB36["Block 36\n0x60b4ec\n0x60b4fb"]
    BB37["Block 37\n0x60b4fc\n0x60b523"]
    BB38["Block 38\n0x60b524\n0x60b52f"]
    BB39["Block 39\n0x60b530\n0x60b5a3"]
    BB40["Block 40\n0x60b5a4\n0x60b5c3"]
    BB41["Block 41\n0x60b5c4\n0x60b5cf"]
    BB42["Block 42\n0x60b5d0\n0x60b5d3"]
    BB43["Block 43\n0x60b5d4\n0x60b5f7"]
    BB44["Block 44\n0x60b5f8\n0x60b603"]
    BB45["Block 45\n0x60b604\n0x60b667"]
    BB46["Block 46\n0x60b668\n0x60b67f"]
    BB47["Block 47\n0x60b680\n0x60b6b3"]
    BB48["Block 48\n0x60b6b4\n0x60b6bb"]
    BB49["Block 49\n0x60b6bc\n0x60b6db"]
    BB50["Block 50\n0x60b6dc\n0x60b6eb"]
    BB51["Block 51\n0x60b6ec\n0x60b6f7"]
    BB52["Block 52\n0x60b6f8\n0x60b707"]
    BB53["Block 53\n0x60b708\n0x60b70b"]
    BB54["Block 54\n0x60b70c\n0x60b717"]
    BB55["Block 55\n0x60b718\n0x60b71f"]
    BB56["Block 56\n0x60b720\n0x60b753"]
    BB57["Block 57\n0x60b754\n0x60b75b"]
    BB58["Block 58\n0x60b75c\n0x60b773"]
    BB59["Block 59\n0x60b774\n0x60b813"]
    BB60["Block 60\n0x60b814\n0x60b867"]
    BB61["Block 61\n0x60b868\n0x60b873"]
    BB62["Block 62\n0x60b874\n0x60b87b"]
    BB63["Block 63\n0x60b87c\n0x60b883"]
    BB64["Block 64\n0x60b884\n0x60b887"]
    BB65["Block 65\n0x60b888\n0x60b947"]
    BB66["Block 66\n0x60b948\n0x60b953"]
    BB67["Block 67\n0x60b954\n0x60b973"]
    BB68["Block 68\n0x60b974\n0x60b987"]
    BB69["Block 69\n0x60b988\n0x60b993"]
    BB70["Block 70\n0x60b994\n0x60ba1f"]
    BB71["Block 71\n0x60ba20\n0x60ba23"]
    BB72["Block 72\n0x60ba24\n0x60ba5f"]
    BB73["Block 73\n0x60ba60\n0x60ba6b"]
    BB74["Block 74\n0x60ba6c\n0x60ba97"]
    BB75["Block 75\n0x60ba98\n0x60ba9f"]
    BB76["Block 76\n0x60baa0\n0x60bac3"]
    BB77["Block 77\n0x60bac4\n0x60bad7"]
    BB78["Block 78\n0x60bad8\n0x60badf"]
    BB79["Block 79\n0x60bae0\n0x60bb13"]
    BB80["Block 80\n0x60bb14\n0x60bb17"]
    BB81["Block 81\n0x60bb18\n0x60bb33"]
    BB82["Block 82\n0x60bb34\n0x60bb3b"]
    BB83["Block 83\n0x60bb3c\n0x60bb9f"]
    BB84["Block 84\n0x60bba0\n0x60bbb7"]
    BB85["Block 85\n0x60bbb8\n0x60bbbf"]
    BB86["Block 86\n0x60bbc0\n0x60bbeb"]
    BB87["Block 87\n0x60bbec\n0x60bbfb"]
    BB88["Block 88\n0x60bbfc\n0x60bc07"]
    BB89["Block 89\n0x60bc08\n0x60bc0f"]
    BB90["Block 90\n0x60bc10\n0x60bc13"]
    BB91["Block 91\n0x60bc14\n0x60bc17"]
    BB92["Block 92\n0x60bc18\n0x60bc1b"]
    BB93["Block 93\n0x60bc1c\n0x60bc2b"]
    BB94["Block 94\n0x60bc2c\n0x60bc5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB94
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB94
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB47
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB47
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB90
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB53
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB54
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB54
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB2
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB94
    BB43 -->|"CONDITIONAL JUMP"| BB72
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB77
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB78
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB79
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"CONDITIONAL JUMP"| BB22
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB22
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB22
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB69
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB90
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB2
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB94
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB81
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB82
    BB77 -->|"UNCONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB87
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB90
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB93
    BB90 -->|"CONDITIONAL JUMP"| BB2
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB2
    BB93 -->|"FALL THROUGH"| BB94
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60b0f4 | 0x60b147 | 21 |
| 1 | 0x60b148 | 0x60b19b | 21 |
| 2 | 0x60b19c | 0x60b1e7 | 19 |
| 3 | 0x60b1e8 | 0x60b1f7 | 4 |
| 4 | 0x60b1f8 | 0x60b1ff | 2 |
| 5 | 0x60b200 | 0x60b207 | 2 |
| 6 | 0x60b208 | 0x60b217 | 4 |
| 7 | 0x60b218 | 0x60b21f | 2 |
| 8 | 0x60b220 | 0x60b223 | 1 |
| 9 | 0x60b224 | 0x60b227 | 1 |
| 10 | 0x60b228 | 0x60b233 | 3 |
| 11 | 0x60b234 | 0x60b23b | 2 |
| 12 | 0x60b23c | 0x60b23f | 1 |
| 13 | 0x60b240 | 0x60b253 | 5 |
| 14 | 0x60b254 | 0x60b26f | 7 |
| 15 | 0x60b270 | 0x60b283 | 5 |
| 16 | 0x60b284 | 0x60b2a7 | 9 |
| 17 | 0x60b2a8 | 0x60b2bf | 6 |
| 18 | 0x60b2c0 | 0x60b2d3 | 5 |
| 19 | 0x60b2d4 | 0x60b2d7 | 1 |
| 20 | 0x60b2d8 | 0x60b2f7 | 8 |
| 21 | 0x60b2f8 | 0x60b2fb | 1 |
| 22 | 0x60b2fc | 0x60b313 | 6 |
| 23 | 0x60b314 | 0x60b323 | 4 |
| 24 | 0x60b324 | 0x60b337 | 5 |
| 25 | 0x60b338 | 0x60b34b | 5 |
| 26 | 0x60b34c | 0x60b37f | 13 |
| 27 | 0x60b380 | 0x60b393 | 5 |
| 28 | 0x60b394 | 0x60b3ff | 27 |
| 29 | 0x60b400 | 0x60b407 | 2 |
| 30 | 0x60b408 | 0x60b40f | 2 |
| 31 | 0x60b410 | 0x60b41f | 4 |
| 32 | 0x60b420 | 0x60b42b | 3 |
| 33 | 0x60b42c | 0x60b4cf | 41 |
| 34 | 0x60b4d0 | 0x60b4df | 4 |
| 35 | 0x60b4e0 | 0x60b4eb | 3 |
| 36 | 0x60b4ec | 0x60b4fb | 4 |
| 37 | 0x60b4fc | 0x60b523 | 10 |
| 38 | 0x60b524 | 0x60b52f | 3 |
| 39 | 0x60b530 | 0x60b5a3 | 29 |
| 40 | 0x60b5a4 | 0x60b5c3 | 8 |
| 41 | 0x60b5c4 | 0x60b5cf | 3 |
| 42 | 0x60b5d0 | 0x60b5d3 | 1 |
| 43 | 0x60b5d4 | 0x60b5f7 | 9 |
| 44 | 0x60b5f8 | 0x60b603 | 3 |
| 45 | 0x60b604 | 0x60b667 | 25 |
| 46 | 0x60b668 | 0x60b67f | 6 |
| 47 | 0x60b680 | 0x60b6b3 | 13 |
| 48 | 0x60b6b4 | 0x60b6bb | 2 |
| 49 | 0x60b6bc | 0x60b6db | 8 |
| 50 | 0x60b6dc | 0x60b6eb | 4 |
| 51 | 0x60b6ec | 0x60b6f7 | 3 |
| 52 | 0x60b6f8 | 0x60b707 | 4 |
| 53 | 0x60b708 | 0x60b70b | 1 |
| 54 | 0x60b70c | 0x60b717 | 3 |
| 55 | 0x60b718 | 0x60b71f | 2 |
| 56 | 0x60b720 | 0x60b753 | 13 |
| 57 | 0x60b754 | 0x60b75b | 2 |
| 58 | 0x60b75c | 0x60b773 | 6 |
| 59 | 0x60b774 | 0x60b813 | 40 |
| 60 | 0x60b814 | 0x60b867 | 21 |
| 61 | 0x60b868 | 0x60b873 | 3 |
| 62 | 0x60b874 | 0x60b87b | 2 |
| 63 | 0x60b87c | 0x60b883 | 2 |
| 64 | 0x60b884 | 0x60b887 | 1 |
| 65 | 0x60b888 | 0x60b947 | 48 |
| 66 | 0x60b948 | 0x60b953 | 3 |
| 67 | 0x60b954 | 0x60b973 | 8 |
| 68 | 0x60b974 | 0x60b987 | 5 |
| 69 | 0x60b988 | 0x60b993 | 3 |
| 70 | 0x60b994 | 0x60ba1f | 35 |
| 71 | 0x60ba20 | 0x60ba23 | 1 |
| 72 | 0x60ba24 | 0x60ba5f | 15 |
| 73 | 0x60ba60 | 0x60ba6b | 3 |
| 74 | 0x60ba6c | 0x60ba97 | 11 |
| 75 | 0x60ba98 | 0x60ba9f | 2 |
| 76 | 0x60baa0 | 0x60bac3 | 9 |
| 77 | 0x60bac4 | 0x60bad7 | 5 |
| 78 | 0x60bad8 | 0x60badf | 2 |
| 79 | 0x60bae0 | 0x60bb13 | 13 |
| 80 | 0x60bb14 | 0x60bb17 | 1 |
| 81 | 0x60bb18 | 0x60bb33 | 7 |
| 82 | 0x60bb34 | 0x60bb3b | 2 |
| 83 | 0x60bb3c | 0x60bb9f | 25 |
| 84 | 0x60bba0 | 0x60bbb7 | 6 |
| 85 | 0x60bbb8 | 0x60bbbf | 2 |
| 86 | 0x60bbc0 | 0x60bbeb | 11 |
| 87 | 0x60bbec | 0x60bbfb | 4 |
| 88 | 0x60bbfc | 0x60bc07 | 3 |
| 89 | 0x60bc08 | 0x60bc0f | 2 |
| 90 | 0x60bc10 | 0x60bc13 | 1 |
| 91 | 0x60bc14 | 0x60bc17 | 1 |
| 92 | 0x60bc18 | 0x60bc1b | 1 |
| 93 | 0x60bc1c | 0x60bc2b | 4 |
| 94 | 0x60bc2c | 0x60bc5b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 21 | 24 |
| 19 | 28 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 38 | 45 |
| 37 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 68 | 69 |

---

[Next part →](CWorld_TriggerExplosionSectorList_0x60b0f4_2.md)