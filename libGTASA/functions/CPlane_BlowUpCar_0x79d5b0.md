# Function: `BlowUpCar`

> **Qualified Name:** `CPlane::BlowUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d5b0` |
| **Signature** | `void BlowUpCar(CPlane * this, CEntity * pCulprit, Bool8 bInACutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 278 |
| **Body Range** | `0x79d5b0` .. `0x79da07` |

## Function Metadata

**Comment:**

Planes.cpp:2298
DWARF DIE: 116efa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCar(CPlane * this, CEntity * pCulprit, Bool8 bInACutscene)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79d5b0
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void BlowUpCar(CPlane * this, CEntity * pCulprit, Bool8 bInACutscene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: SetClumpForAllAtomicsFlag @ 0x323d50 | CVisibilityPlugins
 * CALLEE: FuckCarCompletely @ 0x3281c0 | CDamageManager
 * CALLEE: SetBumperDamage @ 0x323990 | CAutomobile
 * CALLEE: SetDoorDamage @ 0x320550 | CAutomobile
 * CALLEE: SpawnFlyingComponent @ 0x31b890 | CAutomobile
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: KillPedsInVehicle @ 0x327310 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x31c040 | CDarkel
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: RpClump * | RpClump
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
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Automobile.h/CAutomobile/CAutomobileFlags
pack()
Structure CAutomobileFlags {
   0   UInt8:1( | /DWARF/Automobile.h/CAutomobile/CAutomobileFlags
pack()
Structure CAutomobileFlags {
   0   UInt8:1(0)   1   bTaxiLight   ""
   0   UInt8:1(1)   1   bShouldNotChangeColour   ""
   0   UInt8:1(2)   1   bWaterTight   ""
   0   UInt8:1(3)   1   bDoesNotGetDamagedUpsideDown   ""
   0   UInt8:1(4)   1   bCanBeVisiblyDamaged   ""
   0   UInt8:1(5)   1   bTankExplodesCars   ""
   0   UInt8:1(6)   1   bIsBoggedDownInSand   ""
   0   UInt8:1(7)   1   bIsMonsterTruck   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: undefined1 * | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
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
 * TYPE: RwFrame * | RwFrame
 * TYPE: CPlane * | CPlane
 * TYPE: eExplosionType | eExplosionType
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:2298
   DWARF DIE: 116efa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCar(CPlane * this, CEntity * pCulprit, Bool8 bInACutscene)
    */

void __thiscall CPlane::BlowUpCar(CPlane *this,CEntity *pCulprit,Bool8 bInACutscene)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  CPhysicalFlags CVar4;
  CEntityInfo CVar5;
  byte bVar6;
  CAutomobileFlags CVar7;
  int iVar8;
  CPlayerPed *pCVar9;
  CVehicle *pCVar10;
  RpClump *pClump;
  RwFrame *frame;
  eExplosionType ExplosionType;
  ulong uVar11;
  CPed *pCVar12;
  CVehicleFlags CVar13;
  CFlags CVar14;
  CMatrix *pCVar15;
  CVehicleFlags CVar16;
  float fVar17;
  long local_38;
  
                    /* Unresolved local var: CVector Temp@[???] */
  if (((byte)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x2 >> 5 & 1) != 0) {
    if ((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8)
        || ((this->super_CAutomobile).super_CVehicle.AutoPilot.Mission == '9')) ||
       ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
        0x1d0)) {
      pCVar9 = FindPlayerPed(-1);
      if ((pCVar9 == (CPlayerPed *)pCulprit) ||
         (pCVar10 = FindPlayerVehicle(-1,false), pCVar10 == (CVehicle *)pCulprit)) {
        uVar11 = (ulong)CWorld::PlayerInFocus;
        fVar17 = CWorld::Players[uVar11].CurrentChaseValue;
        CWorld::Players[uVar11].HavocCaused = CWorld::Players[uVar11].HavocCaused + 0x14;
        CWorld::Players[uVar11].CurrentChaseValue = fVar17 + 10.0;
        iVar8 = rand();
        CStats::IncrementStat(0x7d,(float)(iVar8 % 6000 + 4000));
      }
      CVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
      if ((byte)CVar5 < 8) {
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pDriver;
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[0];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[1];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[2];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[3];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[4];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[5];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[6];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        pCVar12 = (this->super_CAutomobile).super_CVehicle.pPassengers[7];
        if (pCVar12 != (CPed *)0x0) {
          puVar1 = &(pCVar12->m_nPedFlags).field_0x8;
          *(ulong *)puVar1 = *(ulong *)puVar1 | 2;
        }
        CVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags;
        CVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
        *(undefined8 *)
         &(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
        pCVar10 = &(this->super_CAutomobile).super_CVehicle;
        (pCVar10->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
        (pCVar10->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
             (CFlags)((ulong)CVar14 & 0xffffffffffffff7e);
        pCVar10 = &(this->super_CAutomobile).super_CVehicle;
        (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      }
      CVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)((byte)CVar5 & 7 | 0x28);
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
           (CPhysicalFlags)((uint)CVar4 | 0x20000000);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pClump = (RpClump *)
               (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
      (this->super_CAutomobile).super_CVehicle.m_nTimeOfDeath = CTimer::m_snTimeInMilliseconds;
      CVisibilityPlugins::SetClumpForAllAtomicsFlag(pClump,0x4000);
      CDamageManager::FuckCarCompletely(&(this->super_CAutomobile).Damage,false);
      if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex !=
          0x1d0) {
        CAutomobile::SetBumperDamage(&this->super_CAutomobile,FRONT_BUMPER,false);
        CAutomobile::SetBumperDamage(&this->super_CAutomobile,REAR_BUMPER,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,BONNET,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,BOOT,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,FRONT_LEFT_DOOR,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,FRONT_RIGHT_DOOR,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,REAR_LEFT_DOOR,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,REAR_RIGHT_DOOR,false);
        CAutomobile::SpawnFlyingComponent(&this->super_CAutomobile,5,1);
        frame = (this->super_CAutomobile).m_aCarNodes[5];
        if (frame != (RwFrame *)0x0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
          local_38 = 0;
          RwFrameForAllObjects(frame,GetCurrentAtomicObjectCB,&local_38);
          if (local_38 != 0) {
            *(undefined1 *)(local_38 + 2) = 0;
          }
        }
      }
      bVar6 = (this->super_CAutomobile).super_CVehicle.field_0x61a;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pRVar3 = (RwV3d *)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         super_CPlaceable.m_transform;
      (this->super_CAutomobile).super_CVehicle.m_nHealth = 0.0;
      (this->super_CAutomobile).super_CVehicle.DelayedExplosion = 0;
      (this->super_CAutomobile).super_CVehicle.field_0x61a = bVar6 & 0xf8;
      pCVar2 = (CSimpleTransform *)pRVar3;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar15->tx;
      }
      CCamera::CamShake(&TheCamera,0.4,(pCVar2->m_translate).super_RwV3d.x,
                        *(float *)((long)&pCVar2->m_translate + 4),
                        *(float *)((long)&pCVar2->m_translate + 8));
      CVehicle::KillPedsInVehicle((CVehicle *)this);
      CVar16 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
      bVar6 = (this->super_CAutomobile).super_CVehicle.field_0x61a;
      CVar7 = (this->super_CAutomobile).m_nAutomobileFlags;
      CVar13 = (CVehicleFlags)((ulong)CVar16 & 0xffff7fffffffffaf);
      this->m_fxActive = '\0';
      (this->super_CAutomobile).super_CVehicle.field_0x61a = bVar6 & 0xe7;
      (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar13;
      (this->super_CAutomobile).m_nAutomobileFlags = (CAutomobileFlags)((byte)CVar7 & 0xfe);
      if ((CVar16._0_4_ >> 1 & 1) != 0) {
        CVar13 = (CVehicleFlags)((ulong)CVar16 & 0xffff7fffffffffad);
        (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar13;
        CCarCtrl::NumAmbulancesOnDuty = CCarCtrl::NumAmbulancesOnDuty + -1;
      }
      if ((CVar13._0_4_ >> 2 & 1) != 0) {
        (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
             (CVehicleFlags)((ulong)CVar13 & 0xffff7fffffffffab);
        CCarCtrl::NumFireTrucksOnDuty = CCarCtrl::NumFireTrucksOnDuty + -1;
      }
      CVehicle::ChangeLawEnforcerState((CVehicle *)this,'\0');
      CFireManager::StartFire(&gFireManager,(CEntity *)this,pCulprit,0.8,'\x01',7000,'\0');
      CDarkel::RegisterCarBlownUpByPlayer((CVehicle *)this,0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      if (pCVar15 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar15->tx;
      }
      if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
          0x1d0) {
        ExplosionType = EXP_TYPE_TINY;
      }
      else {
        ExplosionType = EXP_TYPE_HELI;
      }
      CExplosion::AddExplosion
                ((CEntity *)this,pCulprit,ExplosionType,(CVector)*pRVar3,0,'\x01',-1.0,'\0');
    }
    else {
      (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '9';
      (this->super_CAutomobile).super_CVehicle.m_nHealth = 0.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79d5c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x79d5c8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79d5c8` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79d5c8` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100005df, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79d5c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ef, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79d5d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000137, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x79d5d0` | **CBRANCH** | `` | `(ram, 0x79d9e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x79d5d0` | **INT_RIGHT** | `(unique, 0x10000136, 1)` | `(unique, 0x10000e0f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x79d5d0` | **INT_AND** | `(unique, 0x10000137, 1)` | `(unique, 0x10000136, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x79d5d0` | **CAST** | `(unique, 0x10000e0f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x79d5d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x79d5d4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79d5d4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79d5d4` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79d5d4` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79d5d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b2f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79d5d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000e10, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 17 | `0x79d5d8` | **CAST** | `(unique, 0x10000e10, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x79d5dc` | **CBRANCH** | `` | `(ram, 0x79d5f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x79d5e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x79d5e0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79d5e0` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79d5e0` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100005ff, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79d5e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79d5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| 25 | `0x79d5e8` | **CBRANCH** | `` | `(ram, 0x79d5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x79d5ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x79d5ec` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79d5ec` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79d5ec` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79d5ec` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79d5ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b47, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x79d5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 33 | `0x79d5f4` | **CBRANCH** | `` | `(ram, 0x79d9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x79d5fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 35 | `0x79d5fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x79d5fc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x79d5fc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x79d5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79d5fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79d600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000e11, 8)` | Integer equality comparison (==) |
| 41 | `0x79d600` | **CAST** | `(unique, 0x10000e11, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x79d604` | **CBRANCH** | `` | `(ram, 0x79d61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x79d610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 44 | `0x79d610` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x79d610` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x79d610` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x79d610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x79d610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x79d614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000e19, 8)` | Integer equality comparison (==) |
| 50 | `0x79d614` | **CAST** | `(unique, 0x10000e19, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x79d618` | **CBRANCH** | `` | `(ram, 0x79d68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x79d61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x79d61c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x79d61c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x79d61c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x79d61c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x79d630` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x79d640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x79d640` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79d640` | **PTRADD** | `(unique, 0x1000059f, 8)` | `(unique, 0x1000018f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x79d640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059f, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79d644` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x79d644` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79d644` | **PTRADD** | `(unique, 0x100005af, 8)` | `(unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x79d644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79d648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x79d64c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 68 | `0x79d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 69 | `0x79d650` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x79d650` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x79d650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x79d650` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x79d650` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79d650` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x79d650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79d654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x79d654` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x79d654` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x79d654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x79d654` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x79d654` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79d654` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x79d654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79d658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 85 | `0x79d658` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x79d658` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x79d658` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x79d658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x79d658` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x79d678` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x1770, 4)` | Signed integer remainder / modulo |
| 91 | `0x79d67c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0xfa0, 4)` | Integer addition |
| 92 | `0x79d680` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 93 | `0x79d688` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4)` | Direct function call |
| 94 | `0x79d688` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x79d688` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x79d688` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x79d688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x79d688` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x79d68c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x79d68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x79d68c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x79d68c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x79d68c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x79d68c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x79d68c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x79d68c` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x79d68c` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x79d68c` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79d68c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b57, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x79d694` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000e21, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 111 | `0x79d694` | **CBRANCH** | `` | `(ram, 0x79d78c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x79d694` | **CAST** | `(unique, 0x10000e21, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 113 | `0x79d698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x79d698` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x79d698` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x79d698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062f, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x79d69c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x79d69c` | **CBRANCH** | `` | `(ram, 0x79d6b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x79d6a0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79d6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x79d6a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e22, 8)` | Load value from memory address |
| 122 | `0x79d6a4` | **CAST** | `(unique, 0x10000e22, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x79d6a8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 124 | `0x79d6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e2a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 125 | `0x79d6ac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x79d6ac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x79d6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x79d6ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x79d6ac` | **CAST** | `(unique, 0x10000e2a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x79d6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x79d6b0` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x79d6b0` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x79d6b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x79d6b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x79d6b0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x79d6b0` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x79d6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000647, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79d6b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x79d6b4` | **CBRANCH** | `` | `(ram, 0x79d6c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x79d6b8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x79d6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x79d6bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e32, 8)` | Load value from memory address |
| 143 | `0x79d6bc` | **CAST** | `(unique, 0x10000e32, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x79d6c0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 145 | `0x79d6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 146 | `0x79d6c4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x79d6c4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x79d6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x79d6c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x79d6c4` | **CAST** | `(unique, 0x10000e3a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x79d6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x79d6c8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x79d6c8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x79d6c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x79d6c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x79d6c8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79d6c8` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79d6c8` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x1000065f, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x79d6c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000094f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x79d6cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x79d6cc` | **CBRANCH** | `` | `(ram, 0x79d6e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x79d6d0` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x79d6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x79d6d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e42, 8)` | Load value from memory address |
| 165 | `0x79d6d4` | **CAST** | `(unique, 0x10000e42, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x79d6d8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 167 | `0x79d6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 168 | `0x79d6dc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79d6dc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x79d6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x79d6dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x79d6dc` | **CAST** | `(unique, 0x10000e4a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x79d6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x79d6e0` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x79d6e0` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x79d6e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x79d6e0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x79d6e0` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x79d6e0` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79d6e0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000677, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x79d6e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000095f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x79d6e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x79d6e4` | **CBRANCH** | `` | `(ram, 0x79d6f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x79d6e8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x79d6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x79d6ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e52, 8)` | Load value from memory address |
| 187 | `0x79d6ec` | **CAST** | `(unique, 0x10000e52, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x79d6f0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 189 | `0x79d6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 190 | `0x79d6f4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x79d6f4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x79d6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x79d6f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x79d6f4` | **CAST** | `(unique, 0x10000e5a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x79d6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x79d6f8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x79d6f8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x79d6f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x79d6f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x79d6f8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79d6f8` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79d6f8` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x1000068f, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x79d6f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000096f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x79d6fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x79d6fc` | **CBRANCH** | `` | `(ram, 0x79d710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x79d700` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x79d700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x79d704` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e62, 8)` | Load value from memory address |
| 209 | `0x79d704` | **CAST** | `(unique, 0x10000e62, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 210 | `0x79d708` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 211 | `0x79d70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 212 | `0x79d70c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x79d70c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x79d70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x79d70c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x79d70c` | **CAST** | `(unique, 0x10000e6a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x79d710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x79d710` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x79d710` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x79d710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x79d710` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x79d710` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x79d710` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x79d710` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x100006a7, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79d710` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000097f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x79d714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x79d714` | **CBRANCH** | `` | `(ram, 0x79d728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x79d718` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79d718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x79d71c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e72, 8)` | Load value from memory address |
| 231 | `0x79d71c` | **CAST** | `(unique, 0x10000e72, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x79d720` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 233 | `0x79d724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 234 | `0x79d724` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x79d724` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x79d724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x79d724` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x79d724` | **CAST** | `(unique, 0x10000e7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x79d728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x79d728` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x79d728` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x79d728` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x79d728` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x79d728` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79d728` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79d728` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x100006bf, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79d728` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000098f, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x79d72c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x79d72c` | **CBRANCH** | `` | `(ram, 0x79d740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x79d730` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79d730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x79d734` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e82, 8)` | Load value from memory address |
| 253 | `0x79d734` | **CAST** | `(unique, 0x10000e82, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x79d738` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 255 | `0x79d73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 256 | `0x79d73c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x79d73c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x79d73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x79d73c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x79d73c` | **CAST** | `(unique, 0x10000e8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 261 | `0x79d740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x79d740` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x79d740` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x79d740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x79d740` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x79d740` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x79d740` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x79d740` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x100006d7, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x79d740` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000099f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x79d744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x79d744` | **CBRANCH** | `` | `(ram, 0x79d758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x79d748` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x79d748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79d74c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e92, 8)` | Load value from memory address |
| 275 | `0x79d74c` | **CAST** | `(unique, 0x10000e92, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x79d750` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 277 | `0x79d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 278 | `0x79d754` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x79d754` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x79d754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x79d754` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x79d754` | **CAST** | `(unique, 0x10000e9a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 283 | `0x79d758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x79d758` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x79d758` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x79d758` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x79d758` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x79d758` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x79d758` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x79d758` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100006ef, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x79d758` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009af, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x79d75c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 293 | `0x79d75c` | **CBRANCH** | `` | `(ram, 0x79d770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x79d760` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79d760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x79d764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea2, 8)` | Load value from memory address |
| 297 | `0x79d764` | **CAST** | `(unique, 0x10000ea2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 298 | `0x79d768` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 299 | `0x79d76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eaa, 8), (register, 0x4048, 8)` | Store value to memory address |
| 300 | `0x79d76c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x79d76c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x79d76c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x79d76c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x79d76c` | **CAST** | `(unique, 0x10000eaa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x79d770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x79d770` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x79d770` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x79d770` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x79d770` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x79d770` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x79d770` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79d770` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x79d770` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x100009bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x79d770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x79d774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x79d774` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79d774` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x79d774` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x79d774` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x79d774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000baf, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x79d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb2, 8), (const, 0x0, 8)` | Store value to memory address |
| 322 | `0x79d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d87, 8), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x79d77c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x79d77c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x79d77c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x79d77c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x79d77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x79d77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x79d77c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x79d77c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x79d77c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x79d77c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x79d77c` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x100009df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x79d77c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ca7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x10000d6f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000d77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000d7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000d8f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000d97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x79d77c` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000d9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x79d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da7, 8), (const, 0x0, 4)` | Store value to memory address |
| 348 | `0x79d77c` | **CAST** | `(unique, 0x10000eb2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 349 | `0x79d780` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000eba, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 350 | `0x79d780` | **CAST** | `(unique, 0x10000eba, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 351 | `0x79d784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec2, 8)` | Store value to memory address |
| 352 | `0x79d784` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x79d784` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x79d784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x79d784` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x79d784` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x79d784` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x79d784` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x79d784` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x79d784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bdf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x79d784` | **CAST** | `(unique, 0x10000ec2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 362 | `0x79d788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc7, 8), (const, 0x0, 4)` | Store value to memory address |
| 363 | `0x79d788` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x79d788` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x79d788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x79d788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x79d788` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x79d788` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x79d788` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x79d788` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(unique, 0x10000daf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x79d788` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000db7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x79d788` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x79d788` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x79d788` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000dcf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x79d788` | **PTRSUB** | `(unique, 0x10000ddf, 8)` | `(unique, 0x10000dd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x79d788` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(unique, 0x10000ddf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x79d788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de7, 8), (const, 0x0, 4)` | Store value to memory address |
| 378 | `0x79d78c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x79d78c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x79d78c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x79d78c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x79d78c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x79d78c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x79d78c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x79d78c` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x79d78c` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79d78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x79d794` | **INT_AND** | `(unique, 0x10000145, 1)` | `(unique, 0x10000eca, 1), (const, 0x7, 1)` | Bitwise AND |
| 389 | `0x79d794` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000145, 1), (const, 0x28, 1)` | Bitwise OR |
| 390 | `0x79d794` | **CAST** | `(unique, 0x10000eca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 391 | `0x79d798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ecb, 1)` | Store value to memory address |
| 392 | `0x79d798` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x79d798` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x79d798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x79d798` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x79d798` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x79d798` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x79d798` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x79d798` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x79d798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bff, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x79d798` | **CAST** | `(unique, 0x10000ecb, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 402 | `0x79d79c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000ecc, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 403 | `0x79d79c` | **CAST** | `(unique, 0x10000ecc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 404 | `0x79d7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ed0, 4)` | Store value to memory address |
| 405 | `0x79d7a0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x79d7a0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x79d7a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x79d7a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x79d7a0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x79d7a0` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x79d7a0` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x79d7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x79d7a0` | **CAST** | `(unique, 0x10000ed0, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 414 | `0x79d7ac` | **LOAD** | `(unique, 0x10000ed4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x79d7ac` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x79d7ac` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x79d7ac` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x79d7ac` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x79d7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c17, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x79d7ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ed4, 8)` | Type cast without changing bit representation |
| 421 | `0x79d7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 422 | `0x79d7b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x79d7b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x79d7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x79d7b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x79d7b8` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x79d7b8` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x79d7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a7, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x79d7bc` | **CALL** | `` | `(ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4)` | Direct function call |
| 430 | `0x79d7bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x79d7bc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x79d7bc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x79d7bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x79d7bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x79d7c0` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x79d7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000417, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x79d7c8` | **CALL** | `` | `(ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 438 | `0x79d7c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x79d7c8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x79d7c8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x79d7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x79d7c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x79d7cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 444 | `0x79d7cc` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x79d7cc` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x79d7cc` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x79d7cc` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x79d7cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c27, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x79d7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 450 | `0x79d7d4` | **CBRANCH** | `` | `(ram, 0x79d890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x79d7e4` | **CALL** | `` | `(ram, 0x323990, 8), (unique, 0x10000edc, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 452 | `0x79d7e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x79d7e4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x79d7e4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x79d7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x79d7e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x79d7e4` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x79d7f4` | **CALL** | `` | `(ram, 0x323990, 8), (unique, 0x10000ee4, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 459 | `0x79d7f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x79d7f4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x79d7f4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x79d7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x79d7f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x79d7f4` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x79d804` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000eec, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 466 | `0x79d804` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x79d804` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x79d804` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x79d804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x79d804` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x79d804` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x79d814` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000ef4, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 473 | `0x79d814` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x79d814` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x79d814` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x79d814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x79d814` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x79d814` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x79d824` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000efc, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 480 | `0x79d824` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x79d824` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x79d824` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x79d824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x79d824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x79d824` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x79d834` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000f04, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 487 | `0x79d834` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x79d834` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x79d834` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x79d834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x79d834` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x79d834` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x79d844` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000f0c, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 494 | `0x79d844` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x79d844` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x79d844` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x79d844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x79d844` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x79d844` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x79d854` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000f14, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 501 | `0x79d854` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x79d854` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x79d854` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x79d854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x79d854` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x79d854` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x79d864` | **CALL** | `` | `(ram, 0x31b890, 8), (unique, 0x10000f1c, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 508 | `0x79d864` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x79d864` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x79d864` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x79d864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x79d864` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x79d864` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 514 | `0x79d868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x79d868` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x79d868` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x10000437, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x79d868` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007cf, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x79d86c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 519 | `0x79d86c` | **CBRANCH** | `` | `(ram, 0x79d890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 520 | `0x79d870` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 521 | `0x79d87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x79d880` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000177, 8), (...` | Direct function call |
| 523 | `0x79d880` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x79d880` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x79d880` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x79d880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x79d880` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x79d880` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x79d888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 530 | `0x79d888` | **CBRANCH** | `` | `(ram, 0x79d890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 531 | `0x79d88c` | **INT_ADD** | `(unique, 0x10000f24, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2, 8)` | Integer addition |
| 532 | `0x79d88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 533 | `0x79d88c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x79d88c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x79d88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x79d88c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x79d88c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f24, 8)` | Type cast without changing bit representation |
| 538 | `0x79d890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x79d890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x79d890` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x79d890` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x79d890` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x79d890` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x79d890` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x79d890` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x79d890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007df, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x79d894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x79d894` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x79d894` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x79d894` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x79d894` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x79d894` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000c37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x79d894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ce7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x79d898` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x79d898` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x79d898` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x79d898` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000a97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x79d898` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000c47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x79d898` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000cf7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x79d898` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f2c, 8)` | Type cast without changing bit representation |
| 561 | `0x79d89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 562 | `0x79d89c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x79d89c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x79d89c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x79d89c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x79d89c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x79d89c` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x79d89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080f, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x79d8a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 570 | `0x79d8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x79d8a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 572 | `0x79d8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 573 | `0x79d8ac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x79d8ac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x79d8ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x79d8ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x79d8ac` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x79d8ac` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x79d8ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000081f, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x79d8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 581 | `0x79d8b0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x79d8b0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x79d8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x79d8b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x79d8b0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x79d8b0` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x79d8b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082f, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x79d8b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 589 | `0x79d8b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dff, 8), (unique, 0x10000e07, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x79d8b4` | **COPY** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000f34, 8)` | Direct copy/assignment of a value |
| 591 | `0x79d8b4` | **COPY** | `(unique, 0x10000e07, 8)` | `(unique, 0x10000f3c, 8)` | Direct copy/assignment of a value |
| 592 | `0x79d8b4` | **CAST** | `(unique, 0x10000f34, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 593 | `0x79d8b4` | **CAST** | `(unique, 0x10000f3c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 594 | `0x79d8b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8)` | Load value from memory address |
| 595 | `0x79d8b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 596 | `0x79d8b8` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x79d8b8` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x79d8b8` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x79d8b8` | **INT_ADD** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f4c, 8), (const, 0x4, 8)` | Integer addition |
| 600 | `0x79d8b8` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000d47, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 601 | `0x79d8b8` | **CAST** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000d4f, 8)` | Type cast without changing bit representation |
| 602 | `0x79d8b8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f54, 8)` | Type cast without changing bit representation |
| 603 | `0x79d8bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x79d8bc` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x79d8bc` | **INT_ADD** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000f5c, 8), (const, 0x8, 8)` | Integer addition |
| 606 | `0x79d8bc` | **CAST** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000d5f, 8)` | Type cast without changing bit representation |
| 607 | `0x79d8bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f64, 8)` | Type cast without changing bit representation |
| 608 | `0x79d8d8` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x1000017f, 8), (const, 0x3ecccccd, 4), ...` | Direct function call |
| 609 | `0x79d8d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x79d8d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x79d8d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x79d8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x79d8d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x79d8d8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x79d8e0` | **CALL** | `` | `(ram, 0x327310, 8), (unique, 0x10000f6c, 8)` | Direct function call |
| 616 | `0x79d8e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x79d8e0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79d8e0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79d8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79d8e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79d8e0` | **CAST** | `(unique, 0x10000f6c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 622 | `0x79d8e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x79d8e4` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x79d8e4` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x79d8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x79d8e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 627 | `0x79d8e8` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x79d8e8` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x79d8e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000084f, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x79d8ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 631 | `0x79d8ec` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x79d8ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ef, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x79d8f8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 634 | `0x79d8fc` | **INT_AND** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000f74, 8), (const, 0xffff7fffffffffaf, 8)` | Bitwise AND |
| 635 | `0x79d8fc` | **CAST** | `(unique, 0x10000f74, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 636 | `0x79d8fc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000f7c, 8)` | Type cast without changing bit representation |
| 637 | `0x79d900` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f84, 1), (const, 0xfe, 1)` | Bitwise AND |
| 638 | `0x79d900` | **CAST** | `(unique, 0x10000f84, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 639 | `0x79d904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 640 | `0x79d904` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x79d904` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x79d904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x79d904` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x79d904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x79d908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 646 | `0x79d908` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x79d908` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x79d908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x79d908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x79d908` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x79d908` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x79d908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000867, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x79d90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 654 | `0x79d90c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x79d90c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x79d90c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x79d90c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x79d90c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x79d90c` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x79d90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000877, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x79d910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000f85, 1)` | Store value to memory address |
| 662 | `0x79d910` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x79d910` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x79d910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x79d910` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x79d910` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x79d910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000527, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x79d910` | **CAST** | `(unique, 0x10000f85, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 669 | `0x79d914` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 670 | `0x79d914` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 671 | `0x79d914` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 672 | `0x79d914` | **CBRANCH** | `` | `(ram, 0x79d938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 673 | `0x79d914` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 674 | `0x79d91c` | **INT_AND** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f86, 8), (const, 0xffff7fffffffffad, 8)` | Bitwise AND |
| 675 | `0x79d91c` | **CAST** | `(unique, 0x10000f86, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 676 | `0x79d91c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000f8e, 8)` | Type cast without changing bit representation |
| 677 | `0x79d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 678 | `0x79d920` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x79d920` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x79d920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x79d920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x79d920` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x79d920` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x79d920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x79d930` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76834, 4), (const, 0xffffffff, 4)` | Integer addition |
| 686 | `0x79d938` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 687 | `0x79d938` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 688 | `0x79d938` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 689 | `0x79d938` | **CBRANCH** | `` | `(ram, 0x79d958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 690 | `0x79d938` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x79d938` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x79d938` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x79d938` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x79d938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x79d938` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x79d93c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000f96, 8), (const, 0xffff7fffffffffab, 8)` | Bitwise AND |
| 697 | `0x79d93c` | **CAST** | `(unique, 0x10000f96, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 698 | `0x79d940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f9e, 8)` | Store value to memory address |
| 699 | `0x79d940` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x79d940` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x79d940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x79d940` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x79d940` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x79d940` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x79d940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x79d940` | **CAST** | `(unique, 0x10000f9e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 707 | `0x79d950` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76838, 4), (const, 0xffffffff, 4)` | Integer addition |
| 708 | `0x79d958` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x79d958` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x79d958` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x79d958` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x79d960` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x10000fa6, 8), (const, 0x0, 1)` | Direct function call |
| 713 | `0x79d960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x79d960` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x79d960` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x79d960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x79d960` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x79d960` | **CAST** | `(unique, 0x10000fa6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 719 | `0x79d988` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x10000187, 8), (unique, 0x10000fae, 8),...` | Direct function call |
| 720 | `0x79d988` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x79d988` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x79d988` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x79d988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x79d988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x79d988` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x79d988` | **CAST** | `(unique, 0x10000fae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 727 | `0x79d994` | **CALL** | `` | `(ram, 0x31c040, 8), (unique, 0x10000fb6, 8), (const, 0x0, 4)` | Direct function call |
| 728 | `0x79d994` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x79d994` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x79d994` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x79d994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x79d994` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x79d994` | **CAST** | `(unique, 0x10000fb6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 734 | `0x79d998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x79d998` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x79d998` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x79d998` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x79d998` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000aef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x79d998` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000c57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x79d998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d07, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x79d99c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 742 | `0x79d99c` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x79d99c` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x79d99c` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x79d99c` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000aff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x79d99c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c67, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x79d9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x79d9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 749 | `0x79d9ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 750 | `0x79d9ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000def, 8), (unique, 0x10000df7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x79d9ac` | **COPY** | `(unique, 0x10000def, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 752 | `0x79d9ac` | **COPY** | `(unique, 0x10000df7, 8)` | `(unique, 0x10000fbe, 8)` | Direct copy/assignment of a value |
| 753 | `0x79d9ac` | **CAST** | `(unique, 0x10000fbe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 754 | `0x79d9b4` | **LOAD** | `(unique, 0x10000138, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 755 | `0x79d9b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 756 | `0x79d9bc` | **CBRANCH** | `` | `(ram, 0x79d9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 757 | `0x79d9c0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 758 | `0x79d9c4` | **BRANCH** | `` | `(ram, 0x79d9cc, 1)` | Unconditional jump to target address |
| 759 | `0x79d9c8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 760 | `0x79d9cc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x79d9e0` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x10000fc6, 8), (register, 0x4008, 8), (...` | Direct function call |
| 762 | `0x79d9e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x79d9e0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x79d9e0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x79d9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x79d9e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x79d9e0` | **CAST** | `(unique, 0x10000fc6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 768 | `0x79d9e0` | **CAST** | `(unique, 0x10000fce, 12)` | `(unique, 0x10000138, 12)` | Type cast without changing bit representation |
| 769 | `0x79d9e4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x79d9e4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x79d9e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x79d9e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x79d9f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 774 | `0x79d9f4` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 775 | `0x79d9f4` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 776 | `0x79d9f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 777 | `0x79d9f4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 778 | `0x79d9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x39, 1)` | Store value to memory address |
| 779 | `0x79d9fc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x79d9fc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x79d9fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x79d9fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x79d9fc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x79d9fc` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x79d9fc` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x100008cf, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x79d9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x79da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 788 | `0x79da00` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x79da00` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x79da00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x79da00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x79da00` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x79da00` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x79da00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008df, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x79da04` | **BRANCH** | `` | `(ram, 0x79d9e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (register, 0x4000, 4) | ? | — | 152 | 171 | 19 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 82 | 87 | 5 |
| pCVar10 | (unique, 0x10000737, 8) | ? | — | 3002 | 3205 | 203 |
| pCVar10 | (unique, 0x10000757, 8) | ? | — | 3006 | 3214 | 208 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 97 | 102 | 5 |
| pClump | (register, 0x4000, 8) | ? | — | 399 | 3253 | 2854 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 369 | 3251 | 2882 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 2262 | 3249 | 987 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 189 | 3227 | 3038 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 351 | 2262 | 1911 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 511 | 2282 | 1771 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 595 | 2290 | 1695 |
| pCulprit | (register, 0x4008, 8) | ? | — | 690 | 3226 | 2536 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 598 | 3275 | 2677 |
| bInACutscene | (register, 0x4010, 1) | ? | — | — | — | — |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2971 | 3229 | 258 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2974 | 3231 | 257 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2977 | 3233 | 256 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2980 | 3235 | 255 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2983 | 3237 | 254 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2986 | 3239 | 253 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2989 | 3241 | 252 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2992 | 3243 | 251 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2995 | 3245 | 250 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 976 | 3199 | 2223 |
| pCVar2 | (unique, 0x10000dff, 8) | ? | — | 976 | 3221 | 2245 |
| pCVar2 | (unique, 0x10000e07, 8) | ? | — | 976 | 3222 | 2246 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 3219 | 3265 | 46 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 974 | 2326 | 1352 |
| pRVar3 | (unique, 0x10000def, 8) | ? | — | 974 | 3219 | 2245 |
| pRVar3 | (unique, 0x10000df7, 8) | ? | — | 974 | 3220 | 2246 |
| fVar17 | (register, 0x5000, 4) | ? | — | 130 | 142 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2336 | 2336 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2336 | 2361 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2337 | 2361 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2338 | 2361 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2338 | 2339 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2339 | 2360 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2340 | 2360 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2340 | 2341 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2341 | 2359 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2342 | 2343 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2343 | 2344 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2344 | 2345 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2345 | 2346 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2346 | 2347 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2347 | 2348 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2348 | 2349 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2349 | 2350 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2350 | 2359 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 489 | 2351 | 1862 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 504 | 2359 | 1855 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2352 | 2359 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2352 | 2353 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2353 | 2354 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2354 | 2355 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2355 | 2356 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2356 | 2357 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2357 | 2357 | 0 |
| CVar13 | (register, 0x4040, 8) | ? | — | 1536 | 3279 | 1743 |
| CVar13 | (register, 0x4040, 8) | ? | — | 621 | 3274 | 2653 |
| CVar13 | (register, 0x4040, 8) | ? | — | 639 | 3278 | 2639 |
| CVar14 | (register, 0x4048, 8) | ? | — | 349 | 3247 | 2898 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 697 | 2946 | 2249 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 514 | 2917 | 2403 |
| CVar16 | (register, 0x4048, 8) | ? | — | 593 | 3277 | 2684 |
| frame | (register, 0x4000, 8) | ? | — | 484 | 501 | 17 |
| this | (register, 0x4000, 8) | ? | — | 2829 | 3285 | 456 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 769 | 2316 | 1547 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 2315 | 2316 | 1 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 2316 | 2317 | 1 |
| uVar11 | (register, 0x4040, 8) | ? | — | 121 | 2957 | 2836 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 205 | 2845 | 2640 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 221 | 2849 | 2628 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 237 | 2853 | 2616 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 253 | 2857 | 2604 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 269 | 2861 | 2592 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 285 | 2865 | 2580 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 301 | 2869 | 2568 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 317 | 2873 | 2556 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 333 | 2877 | 2544 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCulprit | CEntity * | 1 |
| bInACutscene | typedef Bool8 uchar | 1 |
| this | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar5 | (unique, 0x4a100, 1) | 0x79d78c | CAST@0x79d794 |
| pCVar2 | (unique, 0x3b500, 8) | 0x79d8b4 | PTRSUB@0x79d8b8, PTRSUB@0x79d8b8, PTRSUB@0x79d8bc |
| pRVar3 | (unique, 0x3b500, 8) | 0x79d9ac | LOAD@0x79d9b4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79d61c | INDIRECT@0x79d658 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79d68c | INDIRECT@0x79d7bc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79d890 | INDIRECT@0x79d8d8 |
| CVar13 | (register, 0x4040, 8) | 0x79d938 | SUBPIECE@0x79d938, CAST@0x79d93c |
| ExplosionType | (register, 0x4010, 4) | 0x79d9cc | CALL@0x79d9e0 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 260

## Decompiler AST

Nodes: 1638 | Edges: 1637

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79d5b0 | — |
| block_1 | BlockNode | B1 | 0x79d5d4 | — |
| block_2 | BlockNode | B2 | 0x79d5e0 | — |
| block_3 | BlockNode | B3 | 0x79d5ec | — |
| block_4 | BlockNode | B4 | 0x79d9f8 | — |
| block_5 | BlockNode | B5 | 0x79d5f8 | — |
| block_6 | BlockNode | B6 | 0x79d608 | — |
| block_7 | BlockNode | B7 | 0x79d61c | — |
| block_8 | BlockNode | B8 | 0x79d68c | — |
| block_9 | BlockNode | B9 | 0x79d698 | — |
| block_10 | BlockNode | B10 | 0x79d6a0 | — |
| block_11 | BlockNode | B11 | 0x79d6b0 | — |
| block_12 | BlockNode | B12 | 0x79d6b8 | — |
| block_13 | BlockNode | B13 | 0x79d6c8 | — |
| block_14 | BlockNode | B14 | 0x79d6d0 | — |
| block_15 | BlockNode | B15 | 0x79d6e0 | — |
| block_16 | BlockNode | B16 | 0x79d6e8 | — |
| block_17 | BlockNode | B17 | 0x79d6f8 | — |
| block_18 | BlockNode | B18 | 0x79d700 | — |
| block_19 | BlockNode | B19 | 0x79d710 | — |
| block_20 | BlockNode | B20 | 0x79d718 | — |
| block_21 | BlockNode | B21 | 0x79d728 | — |
| block_22 | BlockNode | B22 | 0x79d730 | — |
| block_23 | BlockNode | B23 | 0x79d740 | — |
| block_24 | BlockNode | B24 | 0x79d748 | — |
| block_25 | BlockNode | B25 | 0x79d758 | — |
| block_26 | BlockNode | B26 | 0x79d760 | — |
| block_27 | BlockNode | B27 | 0x79d770 | — |
| block_28 | BlockNode | B28 | 0x79d78c | — |
| block_29 | BlockNode | B29 | 0x79d7d8 | — |
| block_30 | BlockNode | B30 | 0x79d870 | — |
| block_31 | BlockNode | B31 | 0x79d88c | — |
| block_32 | BlockNode | B32 | 0x79d890 | — |
| block_33 | BlockNode | B33 | 0x79d8b4 | — |
| block_34 | BlockNode | B34 | 0x79d8b4 | — |
| block_35 | BlockNode | B35 | 0x79d918 | — |
| block_36 | BlockNode | B36 | 0x79d938 | — |
| block_37 | BlockNode | B37 | 0x79d93c | — |
| block_38 | BlockNode | B38 | 0x79d958 | — |
| block_39 | BlockNode | B39 | 0x79d9ac | — |
| block_40 | BlockNode | B40 | 0x79d9ac | — |
| block_41 | BlockNode | B41 | 0x79d9c8 | — |
| block_42 | BlockNode | B42 | 0x79d9c0 | — |
| block_43 | BlockNode | B43 | 0x79d9cc | — |
| block_44 | BlockNode | B44 | 0x79d9e4 | — |
| stmt_0 | StmtNode | load | 0x79d5c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79d5c8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79d5c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100005df, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79d5c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100008ef, 8) (unique, 0x100005df, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79d5c8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008ef, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79d5d0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000137, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x79d5d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x79d9e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x79d5d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000136, 1) (unique, 0x10000e0f, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79d5d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000137, 1) (unique, 0x10000136, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x79d5d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000e0f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x79d5d4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79d5d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79d5d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79d5d4 | 13 |
| expr_27 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x100005ef, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79d5d4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000b2f, 8) (unique, 0x100008ff, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79d5d4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b2f, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79d5d8 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x10000e10, 1), (const, 0x8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x79d5d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000e10, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x79d5dc | 18 |
| expr_37 | ExprNode | None (ram, 0x79d5f8, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | load | 0x79d5e0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79d5e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79d5e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79d5e0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x100005ff, 8), (const, 0x4c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79d5e0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000090f, 8), (const, 0x2a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79d5e4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x39, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x79d5e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x79d5f8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x79d5ec | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79d5ec | 27 |
| expr_55 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79d5ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79d5ec | 29 |
| expr_59 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x1000060f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79d5ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000b47, 8) (unique, 0x1000091f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79d5ec | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b47, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79d5f0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1d0, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x79d5f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x79d9f8, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x79d5fc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79d5fc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79d5fc | 36 |
| expr_73 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79d5fc | 37 |
| expr_75 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x79d5fc | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79d5fc | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79d600 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000e11, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79d600 | 41 |
| expr_83 | ExprNode | (unique, 0x10000e11, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x79d604 | 42 |
| expr_85 | ExprNode | None (ram, 0x79d61c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | call | 0x79d610 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_88 | StmtNode | assignment | 0x79d610 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79d610 | 45 |
| expr_91 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79d610 | 46 |
| expr_93 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79d610 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x79d610 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79d614 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000e19, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79d614 | 50 |
| expr_101 | ExprNode | (unique, 0x10000e19, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x79d618 | 51 |
| expr_103 | ExprNode | None (ram, 0x79d68c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x79d61c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x79d61c | 53 |
| expr_107 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79d61c | 54 |
| expr_109 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79d61c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79d61c | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x79d630 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_116 | StmtNode | load | 0x79d640 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79d640 | 59 |
| expr_119 | ExprNode | (unique, 0x1000018f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79d640 | 60 |
| expr_121 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x1000018f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x79d640 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000059f, 8), (const, 0x17c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x79d644 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79d644 | 63 |
| expr_127 | ExprNode | (unique, 0x100001af, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79d644 | 64 |
| expr_129 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100001af, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x79d644 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005af, 8), (const, 0x184, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79d648 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79d64c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x79d650 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x79d650 | 69 |
| expr_139 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x79d650 | 70 |
| expr_141 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x94, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79d650 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x79d650 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x79d650 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79d650 | 74 |
| expr_149 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000019f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x79d650 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005bf, 8), (const, 0x17c, 8) | — | — |
| stmt_152 | StmtNode | store | 0x79d654 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x79d654 | 77 |
| expr_155 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x79d654 | 78 |
| expr_157 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79d654 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79d654 | 80 |
| expr_161 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x79d654 | 81 |
| expr_163 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79d654 | 82 |
| expr_165 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x100001bf, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x79d654 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cf, 8), (const, 0x184, 8) | — | — |
| stmt_168 | StmtNode | call | 0x79d658 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79d658 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x98, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x79d658 | 86 |
| expr_173 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79d658 | 87 |
| expr_175 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79d658 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79d658 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x98, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79d678 | 90 |
| expr_181 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x1770, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x79d67c | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0xfa0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x79d680 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | call | 0x79d688 | 93 |
| expr_187 | ExprNode | None (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79d688 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79d688 | 95 |
| expr_191 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xbb, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79d688 | 96 |
| expr_193 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xbb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79d688 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79d688 | 98 |
| expr_197 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbb, 4) | — | — |
| stmt_198 | StmtNode | load | 0x79d68c | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79d68c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x79d68c | 101 |
| expr_203 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79d68c | 102 |
| expr_205 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79d68c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79d68c | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x79d68c | 105 |
| expr_211 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x79d68c | 106 |
| expr_213 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79d68c | 107 |
| expr_215 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x1000061f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x79d68c | 108 |
| expr_217 | ExprNode | (unique, 0x10000b57, 8) (unique, 0x1000092f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x79d68c | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b57, 8), (const, 0x5a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x79d694 | 110 |
| expr_221 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000e21, 1), (const, 0x8, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x79d694 | 111 |
| expr_223 | ExprNode | None (ram, 0x79d78c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x79d694 | 112 |
| expr_225 | ExprNode | (unique, 0x10000e21, 1) (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | load | 0x79d698 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79d698 | 114 |
| expr_229 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79d698 | 115 |
| expr_231 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79d698 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000062f, 8), (const, 0x5a0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x79d69c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x79d69c | 118 |
| expr_237 | ExprNode | None (ram, 0x79d6b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x79d6a0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79d6a0 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x79d6a4 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e22, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x79d6a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000e22, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x79d6a8 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | store | 0x79d6ac | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e2a, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79d6ac | 125 |
| expr_251 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x79d6ac | 126 |
| expr_253 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xdb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x79d6ac | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x79d6ac | 128 |
| expr_257 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x79d6ac | 129 |
| expr_259 | ExprNode | (unique, 0x10000e2a, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | load | 0x79d6b0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79d6b0 | 131 |
| expr_263 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x79d6b0 | 132 |
| expr_265 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79d6b0 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79d6b0 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x79d6b0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x79d6b0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000647, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79d6b0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000647, 8), (const, 0x5a8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79d6b4 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x79d6b4 | 139 |
| expr_279 | ExprNode | None (ram, 0x79d6c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x79d6b8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79d6b8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x79d6bc | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e32, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x79d6bc | 143 |
| expr_287 | ExprNode | (unique, 0x10000e32, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x79d6c0 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | store | 0x79d6c4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e3a, 8), (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79d6c4 | 146 |
| expr_293 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xeb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79d6c4 | 147 |
| expr_295 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xeb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79d6c4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79d6c4 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xeb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79d6c4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000e3a, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x79d6c8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x79d6c8 | 152 |
| expr_305 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79d6c8 | 153 |
| expr_307 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79d6c8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79d6c8 | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x79d6c8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79d6c8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x79d6c8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x1000065f, 8), (const, 0x5a8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79d6c8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000094f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79d6cc | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x79d6cc | 161 |
| expr_323 | ExprNode | None (ram, 0x79d6e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x79d6d0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x79d6d0 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028f, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x79d6d4 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e42, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x79d6d4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000e42, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79d6d8 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | store | 0x79d6dc | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e4a, 8), (register, 0x4048, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79d6dc | 168 |
| expr_337 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xfb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79d6dc | 169 |
| expr_339 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xfb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x79d6dc | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79d6dc | 171 |
| expr_343 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79d6dc | 172 |
| expr_345 | ExprNode | (unique, 0x10000e4a, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | load | 0x79d6e0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x79d6e0 | 174 |
| expr_349 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x79d6e0 | 175 |
| expr_351 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x79d6e0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79d6e0 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x79d6e0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79d6e0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000677, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79d6e0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000677, 8), (const, 0x5a8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x79d6e0 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000095f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79d6e4 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x79d6e4 | 183 |
| expr_367 | ExprNode | None (ram, 0x79d6f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x79d6e8 | 184 |
| expr_369 | ExprNode | (unique, 0x100002af, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x79d6e8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002af, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x79d6ec | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e52, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x79d6ec | 187 |
| expr_375 | ExprNode | (unique, 0x10000e52, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x79d6f0 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | store | 0x79d6f4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e5a, 8), (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79d6f4 | 190 |
| expr_381 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x10b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x79d6f4 | 191 |
| expr_383 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x10b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x79d6f4 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x79d6f4 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x79d6f4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000e5a, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | load | 0x79d6f8 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79d6f8 | 196 |
| expr_393 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x79d6f8 | 197 |
| expr_395 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79d6f8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x79d6f8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x79d6f8 | 200 |
| expr_401 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79d6f8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79d6f8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000096f, 8) (unique, 0x1000068f, 8), (const, 0x5a8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79d6f8 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000096f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79d6fc | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x79d6fc | 205 |
| expr_411 | ExprNode | None (ram, 0x79d710, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x79d700 | 206 |
| expr_413 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x79d700 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cf, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x79d704 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e62, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x79d704 | 209 |
| expr_419 | ExprNode | (unique, 0x10000e62, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x79d708 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_422 | StmtNode | store | 0x79d70c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e6a, 8), (register, 0x4048, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x79d70c | 212 |
| expr_425 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x11b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x79d70c | 213 |
| expr_427 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x11b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x79d70c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x79d70c | 215 |
| expr_431 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x79d70c | 216 |
| expr_433 | ExprNode | (unique, 0x10000e6a, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | load | 0x79d710 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x79d710 | 218 |
| expr_437 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x79d710 | 219 |
| expr_439 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x79d710 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79d710 | 221 |
| expr_443 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x79d710 | 222 |
| expr_445 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x79d710 | 223 |
| expr_447 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x79d710 | 224 |
| expr_449 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x100006a7, 8), (const, 0x5a8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x79d710 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000097f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x79d714 | 226 |
| expr_453 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79d5c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x79d5c8 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79d5c8 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79d5c8 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x568, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100005df, 8), (const, 0x568, 8) | inferred |
| 4 | 0x79d5c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ef, 8), (const, 0x2, 8) | inferred |
| 5 | 0x79d5d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000137, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000137, 1), (const, 0x0, 1) | inferred |
| 6 | 0x79d5d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x79d9e4, 1) |  | (ram, 0x79d9e4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x79d5d0 | (unique, 0x10000136, 1) = int_right((unique, 0x10000e0f, 1), (const, 0x5, 4)) | (unique, 0x10000136, 1) | (unique, 0x10000e0f, 1), (const, 0x5, 4) | inferred |
| 8 | 0x79d5d0 | (unique, 0x10000137, 1) = int_and((unique, 0x10000136, 1), (const, 0x1, 1)) | (unique, 0x10000137, 1) | (unique, 0x10000136, 1), (const, 0x1, 1) | inferred |
| 9 | 0x79d5d0 | (unique, 0x10000e0f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e0f, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x79d5d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x79d5d4 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x79d5d4 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79d5d4 | (unique, 0x100008ff, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79d5d4 | (unique, 0x10000b2f, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x0, 8)) | (unique, 0x10000b2f, 8) | (unique, 0x100008ff, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79d5d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b2f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b2f, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x79d5d8 | (register, 0x105, 1) = int_less((unique, 0x10000e10, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x10000e10, 1), (const, 0x8, 1) | inferred |
| 17 | 0x79d5d8 | (unique, 0x10000e10, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e10, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x79d5dc | if ((register, 0x105, 1)) goto (ram, 0x79d5f8, 1) |  | (ram, 0x79d5f8, 1), (register, 0x105, 1) | inferred |
| 19 | 0x79d5e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x79d5e0 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x79d5e0 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 22 | 0x79d5e0 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x4c0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100005ff, 8), (const, 0x4c0, 8) | inferred |
| 23 | 0x79d5e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000090f, 8), (const, 0x2a, 8) | inferred |
| 24 | 0x79d5e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x39, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x39, 1) | inferred |
| 25 | 0x79d5e8 | if ((register, 0x108, 1)) goto (ram, 0x79d5f8, 1) |  | (ram, 0x79d5f8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x79d5ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x79d5ec | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x79d5ec | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79d5ec | (unique, 0x1000091f, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000060f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79d5ec | (unique, 0x10000b47, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x10000b47, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x79d5ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b47, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b47, 8), (const, 0x32, 8) | inferred |
| 32 | 0x79d5f0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d0, 2) | inferred |
| 33 | 0x79d5f4 | if ((register, 0x108, 1)) goto (ram, 0x79d9f8, 1) |  | (ram, 0x79d9f8, 1), (register, 0x108, 1) | inferred |
| 34 | 0x79d5fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 35 | 0x79d5fc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 36 | 0x79d5fc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x52, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x52, 4) | inferred |
| 37 | 0x79d5fc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x52, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x52, 4) | inferred |
| 38 | 0x79d5fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 39 | 0x79d5fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x52, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x52, 4) | inferred |
| 40 | 0x79d600 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000e11, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000e11, 8) | inferred |
| 41 | 0x79d600 | (unique, 0x10000e11, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e11, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x79d604 | if ((register, 0x108, 1)) goto (ram, 0x79d61c, 1) |  | (ram, 0x79d61c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x79d610 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 44 | 0x79d610 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x61, 4) | inferred |
| 45 | 0x79d610 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x61, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x61, 4) | inferred |
| 46 | 0x79d610 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x61, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x61, 4) | inferred |
| 47 | 0x79d610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 48 | 0x79d610 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x61, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x61, 4) | inferred |
| 49 | 0x79d614 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000e19, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000e19, 8) | inferred |
| 50 | 0x79d614 | (unique, 0x10000e19, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e19, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x79d618 | if ((register, 0x108, 1)) goto (ram, 0x79d68c, 1) |  | (ram, 0x79d68c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x79d61c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x79d61c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 54 | 0x79d61c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 55 | 0x79d61c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x79d61c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 57 | 0x79d630 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 58 | 0x79d640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x79d640 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 60 | 0x79d640 | (unique, 0x1000059f, 8) = ptradd((unique, 0x1000018f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000059f, 8) | (unique, 0x1000018f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 61 | 0x79d640 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059f, 8), (const, 0x17c, 8) | inferred |
| 62 | 0x79d644 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x79d644 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 64 | 0x79d644 | (unique, 0x100005af, 8) = ptradd((unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100005af, 8) | (unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 65 | 0x79d644 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100005af, 8), (const, 0x184, 8) | inferred |
| 66 | 0x79d648 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | exact |
| 67 | 0x79d64c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 68 | 0x79d650 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 69 | 0x79d650 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x94, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x94, 4) | inferred |
| 70 | 0x79d650 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x94, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x94, 4) | inferred |
| 71 | 0x79d650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 72 | 0x79d650 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x94, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x94, 4) | inferred |
| 73 | 0x79d650 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 74 | 0x79d650 | (unique, 0x100005bf, 8) = ptradd((unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 75 | 0x79d650 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bf, 8), (const, 0x17c, 8) | inferred |
| 76 | 0x79d654 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 77 | 0x79d654 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x96, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x96, 4) | inferred |
| 78 | 0x79d654 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x96, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x96, 4) | inferred |
| 79 | 0x79d654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 80 | 0x79d654 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x96, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x96, 4) | inferred |
| 81 | 0x79d654 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 82 | 0x79d654 | (unique, 0x100005cf, 8) = ptradd((unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 83 | 0x79d654 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cf, 8), (const, 0x184, 8) | inferred |
| 84 | 0x79d658 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 85 | 0x79d658 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x98, 4) | inferred |
| 86 | 0x79d658 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x98, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x98, 4) | inferred |
| 87 | 0x79d658 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x98, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x98, 4) | inferred |
| 88 | 0x79d658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 89 | 0x79d658 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x98, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x98, 4) | inferred |
| 90 | 0x79d678 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x1770, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x1770, 4) | inferred |
| 91 | 0x79d67c | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0xfa0, 4) | exact |
| 92 | 0x79d680 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 93 | 0x79d688 | (ram, 0x324570, 8)((const, 0x7d, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | inferred |
| 94 | 0x79d688 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbb, 4) | inferred |
| 95 | 0x79d688 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xbb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xbb, 4) | inferred |
| 96 | 0x79d688 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xbb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xbb, 4) | inferred |
| 97 | 0x79d688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 98 | 0x79d688 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbb, 4) | inferred |
| 99 | 0x79d68c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x79d68c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 101 | 0x79d68c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 102 | 0x79d68c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 103 | 0x79d68c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x79d68c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 105 | 0x79d68c | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x79d68c | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 107 | 0x79d68c | (unique, 0x1000092f, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000061f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x79d68c | (unique, 0x10000b57, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x0, 8)) | (unique, 0x10000b57, 8) | (unique, 0x1000092f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x79d68c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b57, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b57, 8), (const, 0x5a, 8) | inferred |
| 110 | 0x79d694 | (unique, 0x1d00, 1) = int_less((unique, 0x10000e21, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000e21, 1), (const, 0x8, 1) | inferred |
| 111 | 0x79d694 | if ((unique, 0x1d00, 1)) goto (ram, 0x79d78c, 1) |  | (ram, 0x79d78c, 1), (unique, 0x1d00, 1) | inferred |
| 112 | 0x79d694 | (unique, 0x10000e21, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e21, 1) | (unique, 0x4a100, 1) | inferred |
| 113 | 0x79d698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x79d698 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x79d698 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 116 | 0x79d698 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062f, 8), (const, 0x5a0, 8) | inferred |
| 117 | 0x79d69c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x79d69c | if ((unique, 0x31600, 1)) goto (ram, 0x79d6b0, 1) |  | (ram, 0x79d6b0, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x79d6a0 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 120 | 0x79d6a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | inferred |
| 121 | 0x79d6a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e22, 8) | exact |
| 122 | 0x79d6a4 | (unique, 0x10000e22, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e22, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x79d6a8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 124 | 0x79d6ac | *((unique, 0x10000e2a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e2a, 8), (register, 0x4048, 8) | exact |
| 125 | 0x79d6ac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xdb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xdb, 4) | inferred |
| 126 | 0x79d6ac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xdb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xdb, 4) | inferred |
| 127 | 0x79d6ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 128 | 0x79d6ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdb, 4) | inferred |
| 129 | 0x79d6ac | (unique, 0x10000e2a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e2a, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x79d6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x79d6b0 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 132 | 0x79d6b0 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 133 | 0x79d6b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x79d6b0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 135 | 0x79d6b0 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x79d6b0 | (unique, 0x10000647, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 137 | 0x79d6b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000647, 8), (const, 0x5a8, 8) | inferred |
| 138 | 0x79d6b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x79d6b4 | if ((unique, 0x31600, 1)) goto (ram, 0x79d6c8, 1) |  | (ram, 0x79d6c8, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x79d6b8 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000026f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 141 | 0x79d6b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 142 | 0x79d6bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e32, 8) | exact |
| 143 | 0x79d6bc | (unique, 0x10000e32, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e32, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x79d6c0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 145 | 0x79d6c4 | *((unique, 0x10000e3a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e3a, 8), (register, 0x4048, 8) | exact |
| 146 | 0x79d6c4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xeb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xeb, 4) | inferred |
| 147 | 0x79d6c4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xeb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xeb, 4) | inferred |
| 148 | 0x79d6c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 149 | 0x79d6c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xeb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xeb, 4) | inferred |
| 150 | 0x79d6c4 | (unique, 0x10000e3a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e3a, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x79d6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x79d6c8 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 153 | 0x79d6c8 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 154 | 0x79d6c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x79d6c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 156 | 0x79d6c8 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x79d6c8 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x79d6c8 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x5a8, 8)) | (unique, 0x1000094f, 8) | (unique, 0x1000065f, 8), (const, 0x5a8, 8) | inferred |
| 159 | 0x79d6c8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000094f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000094f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 160 | 0x79d6cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x79d6cc | if ((unique, 0x31600, 1)) goto (ram, 0x79d6e0, 1) |  | (ram, 0x79d6e0, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x79d6d0 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000028f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 163 | 0x79d6d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 164 | 0x79d6d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e42, 8) | exact |
| 165 | 0x79d6d4 | (unique, 0x10000e42, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e42, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x79d6d8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 167 | 0x79d6dc | *((unique, 0x10000e4a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e4a, 8), (register, 0x4048, 8) | exact |
| 168 | 0x79d6dc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xfb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xfb, 4) | inferred |
| 169 | 0x79d6dc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xfb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xfb, 4) | inferred |
| 170 | 0x79d6dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 171 | 0x79d6dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfb, 4) | inferred |
| 172 | 0x79d6dc | (unique, 0x10000e4a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e4a, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x79d6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x79d6e0 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 175 | 0x79d6e0 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 176 | 0x79d6e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 177 | 0x79d6e0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 178 | 0x79d6e0 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x79d6e0 | (unique, 0x10000677, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x79d6e0 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x5a8, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000677, 8), (const, 0x5a8, 8) | inferred |
| 181 | 0x79d6e0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000095f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000095f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 182 | 0x79d6e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79d6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x79d6f8, 1) |  | (ram, 0x79d6f8, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x79d6e8 | (unique, 0x100002af, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 185 | 0x79d6e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 186 | 0x79d6ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e52, 8) | exact |
| 187 | 0x79d6ec | (unique, 0x10000e52, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e52, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x79d6f0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 189 | 0x79d6f4 | *((unique, 0x10000e5a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e5a, 8), (register, 0x4048, 8) | exact |
| 190 | 0x79d6f4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x10b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x10b, 4) | inferred |
| 191 | 0x79d6f4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x10b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x10b, 4) | inferred |
| 192 | 0x79d6f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 193 | 0x79d6f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10b, 4) | inferred |
| 194 | 0x79d6f4 | (unique, 0x10000e5a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e5a, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x79d6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x79d6f8 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 197 | 0x79d6f8 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 198 | 0x79d6f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 199 | 0x79d6f8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 200 | 0x79d6f8 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x79d6f8 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 202 | 0x79d6f8 | (unique, 0x1000096f, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x5a8, 8)) | (unique, 0x1000096f, 8) | (unique, 0x1000068f, 8), (const, 0x5a8, 8) | inferred |
| 203 | 0x79d6f8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000096f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000096f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 204 | 0x79d6fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x79d6fc | if ((unique, 0x31600, 1)) goto (ram, 0x79d710, 1) |  | (ram, 0x79d710, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x79d700 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002cf, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 207 | 0x79d700 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 208 | 0x79d704 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e62, 8) | exact |
| 209 | 0x79d704 | (unique, 0x10000e62, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e62, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x79d708 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 211 | 0x79d70c | *((unique, 0x10000e6a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e6a, 8), (register, 0x4048, 8) | exact |
| 212 | 0x79d70c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11b, 4) | inferred |
| 213 | 0x79d70c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11b, 4) | inferred |
| 214 | 0x79d70c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 215 | 0x79d70c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11b, 4) | inferred |
| 216 | 0x79d70c | (unique, 0x10000e6a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e6a, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x79d710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x79d710 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 219 | 0x79d710 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 220 | 0x79d710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 221 | 0x79d710 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 222 | 0x79d710 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x79d710 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 224 | 0x79d710 | (unique, 0x1000097f, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x5a8, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100006a7, 8), (const, 0x5a8, 8) | inferred |
| 225 | 0x79d710 | (unique, 0xc200, 8) = ptradd((unique, 0x1000097f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 226 | 0x79d714 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x79d714 | if ((unique, 0x31600, 1)) goto (ram, 0x79d728, 1) |  | (ram, 0x79d728, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x79d718 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002ef, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 229 | 0x79d718 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 230 | 0x79d71c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e72, 8) | exact |
| 231 | 0x79d71c | (unique, 0x10000e72, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e72, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x79d720 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 233 | 0x79d724 | *((unique, 0x10000e7a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e7a, 8), (register, 0x4048, 8) | exact |
| 234 | 0x79d724 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x12b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x12b, 4) | inferred |
| 235 | 0x79d724 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x12b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x12b, 4) | inferred |
| 236 | 0x79d724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 237 | 0x79d724 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12b, 4) | inferred |
| 238 | 0x79d724 | (unique, 0x10000e7a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e7a, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x79d728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x79d728 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 241 | 0x79d728 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 242 | 0x79d728 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 243 | 0x79d728 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 244 | 0x79d728 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x79d728 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 246 | 0x79d728 | (unique, 0x1000098f, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x5a8, 8)) | (unique, 0x1000098f, 8) | (unique, 0x100006bf, 8), (const, 0x5a8, 8) | inferred |
| 247 | 0x79d728 | (unique, 0xc200, 8) = ptradd((unique, 0x1000098f, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098f, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 248 | 0x79d72c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79d72c | if ((unique, 0x31600, 1)) goto (ram, 0x79d740, 1) |  | (ram, 0x79d740, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x79d730 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000030f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 251 | 0x79d730 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 252 | 0x79d734 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e82, 8) | exact |
| 253 | 0x79d734 | (unique, 0x10000e82, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e82, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x79d738 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 255 | 0x79d73c | *((unique, 0x10000e8a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e8a, 8), (register, 0x4048, 8) | exact |
| 256 | 0x79d73c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x13b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x13b, 4) | inferred |
| 257 | 0x79d73c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x13b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x13b, 4) | inferred |
| 258 | 0x79d73c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 259 | 0x79d73c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13b, 4) | inferred |
| 260 | 0x79d73c | (unique, 0x10000e8a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e8a, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x79d740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x79d740 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 263 | 0x79d740 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 264 | 0x79d740 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 265 | 0x79d740 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 266 | 0x79d740 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x79d740 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 268 | 0x79d740 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x5a8, 8)) | (unique, 0x1000099f, 8) | (unique, 0x100006d7, 8), (const, 0x5a8, 8) | inferred |
| 269 | 0x79d740 | (unique, 0xc200, 8) = ptradd((unique, 0x1000099f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000099f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 270 | 0x79d744 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x79d744 | if ((unique, 0x31600, 1)) goto (ram, 0x79d758, 1) |  | (ram, 0x79d758, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x79d748 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000032f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 273 | 0x79d748 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 274 | 0x79d74c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e92, 8) | exact |
| 275 | 0x79d74c | (unique, 0x10000e92, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e92, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x79d750 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 277 | 0x79d754 | *((unique, 0x10000e9a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e9a, 8), (register, 0x4048, 8) | exact |
| 278 | 0x79d754 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x14b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x14b, 4) | inferred |
| 279 | 0x79d754 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x14b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x14b, 4) | inferred |
| 280 | 0x79d754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 281 | 0x79d754 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 282 | 0x79d754 | (unique, 0x10000e9a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e9a, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x79d758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x79d758 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 285 | 0x79d758 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 286 | 0x79d758 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 287 | 0x79d758 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 288 | 0x79d758 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x79d758 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 290 | 0x79d758 | (unique, 0x100009af, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x5a8, 8)) | (unique, 0x100009af, 8) | (unique, 0x100006ef, 8), (const, 0x5a8, 8) | inferred |
| 291 | 0x79d758 | (unique, 0xc200, 8) = ptradd((unique, 0x100009af, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100009af, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 292 | 0x79d75c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x79d75c | if ((unique, 0x31600, 1)) goto (ram, 0x79d770, 1) |  | (ram, 0x79d770, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x79d760 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 295 | 0x79d760 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 296 | 0x79d764 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000ea2, 8) | exact |
| 297 | 0x79d764 | (unique, 0x10000ea2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ea2, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x79d768 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 299 | 0x79d76c | *((unique, 0x10000eaa, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000eaa, 8), (register, 0x4048, 8) | exact |
| 300 | 0x79d76c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x15b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x15b, 4) | inferred |
| 301 | 0x79d76c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x15b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x15b, 4) | inferred |
| 302 | 0x79d76c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 303 | 0x79d76c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15b, 4) | inferred |
| 304 | 0x79d76c | (unique, 0x10000eaa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eaa, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x79d770 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x79d770 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 307 | 0x79d770 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 308 | 0x79d770 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 309 | 0x79d770 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 310 | 0x79d770 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x79d770 | (unique, 0x10000707, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 312 | 0x79d770 | (unique, 0x100009bf, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (unique, 0x10000707, 8), (const, 0x0, 8) | inferred |
| 313 | 0x79d770 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x100009bf, 8), (const, 0x0, 8) | inferred |
| 314 | 0x79d770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b9f, 8), (const, 0x28, 8) | inferred |
| 315 | 0x79d774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x79d774 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x79d774 | (unique, 0x10000717, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 318 | 0x79d774 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x0, 8)) | (unique, 0x100009cf, 8) | (unique, 0x10000717, 8), (const, 0x0, 8) | inferred |
| 319 | 0x79d774 | (unique, 0x10000baf, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x0, 8)) | (unique, 0x10000baf, 8) | (unique, 0x100009cf, 8), (const, 0x0, 8) | inferred |
| 320 | 0x79d774 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000baf, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000baf, 8), (const, 0x5a, 8) | inferred |
| 321 | 0x79d77c | *((unique, 0x10000eb2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000eb2, 8), (const, 0x0, 8) | exact |
| 322 | 0x79d77c | *((unique, 0x10000d87, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d87, 8), (const, 0x0, 4) | exact |
| 323 | 0x79d77c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x167, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x167, 4) | inferred |
| 324 | 0x79d77c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x169, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x169, 4) | inferred |
| 325 | 0x79d77c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x167, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x167, 4) | inferred |
| 326 | 0x79d77c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x169, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x169, 4) | inferred |
| 327 | 0x79d77c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x167, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x167, 4) | inferred |
| 328 | 0x79d77c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 329 | 0x79d77c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x167, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x167, 4) | inferred |
| 330 | 0x79d77c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x169, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x169, 4) | inferred |
| 331 | 0x79d77c | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x79d77c | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x79d77c | (unique, 0x10000727, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 334 | 0x79d77c | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 335 | 0x79d77c | (unique, 0x100009df, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x100009df, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 336 | 0x79d77c | (unique, 0x10000bbf, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x68, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x100009df, 8), (const, 0x68, 8) | inferred |
| 337 | 0x79d77c | (unique, 0x10000ca7, 8) = ptrsub((unique, 0x10000bbf, 8), (const, 0x0, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x10000bbf, 8), (const, 0x0, 8) | inferred |
| 338 | 0x79d77c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ca7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ca7, 8), (const, 0x8, 8) | inferred |
| 339 | 0x79d77c | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 340 | 0x79d77c | (unique, 0x10000d77, 8) = ptrsub((unique, 0x10000d6f, 8), (const, 0x74, 8)) | (unique, 0x10000d77, 8) | (unique, 0x10000d6f, 8), (const, 0x74, 8) | inferred |
| 341 | 0x79d77c | (unique, 0x10000d7f, 8) = ptrsub((unique, 0x10000d77, 8), (const, 0x0, 8)) | (unique, 0x10000d7f, 8) | (unique, 0x10000d77, 8), (const, 0x0, 8) | inferred |
| 342 | 0x79d77c | (unique, 0x10000d87, 8) = ptrsub((unique, 0x10000d7f, 8), (const, 0x4, 8)) | (unique, 0x10000d87, 8) | (unique, 0x10000d7f, 8), (const, 0x4, 8) | inferred |
| 343 | 0x79d77c | (unique, 0x10000d8f, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x10000d8f, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 344 | 0x79d77c | (unique, 0x10000d97, 8) = ptrsub((unique, 0x10000d8f, 8), (const, 0x74, 8)) | (unique, 0x10000d97, 8) | (unique, 0x10000d8f, 8), (const, 0x74, 8) | inferred |
| 345 | 0x79d77c | (unique, 0x10000d9f, 8) = ptrsub((unique, 0x10000d97, 8), (const, 0x0, 8)) | (unique, 0x10000d9f, 8) | (unique, 0x10000d97, 8), (const, 0x0, 8) | inferred |
| 346 | 0x79d77c | (unique, 0x10000da7, 8) = ptrsub((unique, 0x10000d9f, 8), (const, 0x8, 8)) | (unique, 0x10000da7, 8) | (unique, 0x10000d9f, 8), (const, 0x8, 8) | inferred |
| 347 | 0x79d77c | *((unique, 0x10000da7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000da7, 8), (const, 0x0, 4) | exact |
| 348 | 0x79d77c | (unique, 0x10000eb2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000eb2, 8) | (unique, 0xef00, 8) | inferred |
| 349 | 0x79d780 | (register, 0x4048, 8) = int_and((unique, 0x10000eba, 8), (const, 0xffffffffffffff7e, 8)) | (register, 0x4048, 8) | (unique, 0x10000eba, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 350 | 0x79d780 | (unique, 0x10000eba, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000eba, 8) | (register, 0x4048, 8) | inferred |
| 351 | 0x79d784 | *((unique, 0xc200, 8)) = (unique, 0x10000ec2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec2, 8) | exact |
| 352 | 0x79d784 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x16c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x16c, 4) | inferred |
| 353 | 0x79d784 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x16c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x16c, 4) | inferred |
| 354 | 0x79d784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 355 | 0x79d784 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16c, 4) | inferred |
| 356 | 0x79d784 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x79d784 | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 358 | 0x79d784 | (unique, 0x100009ff, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x100009ff, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 359 | 0x79d784 | (unique, 0x10000bdf, 8) = ptrsub((unique, 0x100009ff, 8), (const, 0x0, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x100009ff, 8), (const, 0x0, 8) | inferred |
| 360 | 0x79d784 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bdf, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bdf, 8), (const, 0x28, 8) | inferred |
| 361 | 0x79d784 | (unique, 0x10000ec2, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ec2, 8) | (register, 0x4048, 8) | inferred |
| 362 | 0x79d788 | *((unique, 0x10000dc7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dc7, 8), (const, 0x0, 4) | exact |
| 363 | 0x79d788 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x16f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x16f, 4) | inferred |
| 364 | 0x79d788 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x16f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x16f, 4) | inferred |
| 365 | 0x79d788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 366 | 0x79d788 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16f, 4) | inferred |
| 367 | 0x79d788 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x79d788 | (unique, 0x10000757, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 369 | 0x79d788 | (unique, 0x10000daf, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x10000daf, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 370 | 0x79d788 | (unique, 0x10000db7, 8) = ptrsub((unique, 0x10000daf, 8), (const, 0x68, 8)) | (unique, 0x10000db7, 8) | (unique, 0x10000daf, 8), (const, 0x68, 8) | inferred |
| 371 | 0x79d788 | (unique, 0x10000dbf, 8) = ptrsub((unique, 0x10000db7, 8), (const, 0x0, 8)) | (unique, 0x10000dbf, 8) | (unique, 0x10000db7, 8), (const, 0x0, 8) | inferred |
| 372 | 0x79d788 | (unique, 0x10000dc7, 8) = ptrsub((unique, 0x10000dbf, 8), (const, 0x0, 8)) | (unique, 0x10000dc7, 8) | (unique, 0x10000dbf, 8), (const, 0x0, 8) | inferred |
| 373 | 0x79d788 | (unique, 0x10000dcf, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x10000dcf, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 374 | 0x79d788 | (unique, 0x10000dd7, 8) = ptrsub((unique, 0x10000dcf, 8), (const, 0x68, 8)) | (unique, 0x10000dd7, 8) | (unique, 0x10000dcf, 8), (const, 0x68, 8) | inferred |
| 375 | 0x79d788 | (unique, 0x10000ddf, 8) = ptrsub((unique, 0x10000dd7, 8), (const, 0x0, 8)) | (unique, 0x10000ddf, 8) | (unique, 0x10000dd7, 8), (const, 0x0, 8) | inferred |
| 376 | 0x79d788 | (unique, 0x10000de7, 8) = ptrsub((unique, 0x10000ddf, 8), (const, 0x4, 8)) | (unique, 0x10000de7, 8) | (unique, 0x10000ddf, 8), (const, 0x4, 8) | inferred |
| 377 | 0x79d788 | *((unique, 0x10000de7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000de7, 8), (const, 0x0, 4) | exact |
| 378 | 0x79d78c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x79d78c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 380 | 0x79d78c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 381 | 0x79d78c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 382 | 0x79d78c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 383 | 0x79d78c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 384 | 0x79d78c | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x79d78c | (unique, 0x10000767, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 386 | 0x79d78c | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x0, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x10000767, 8), (const, 0x0, 8) | inferred |
| 387 | 0x79d78c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a1f, 8), (const, 0x64, 8) | inferred |
| 388 | 0x79d794 | (unique, 0x10000145, 1) = int_and((unique, 0x10000eca, 1), (const, 0x7, 1)) | (unique, 0x10000145, 1) | (unique, 0x10000eca, 1), (const, 0x7, 1) | inferred |
| 389 | 0x79d794 | (unique, 0x74700, 1) = int_or((unique, 0x10000145, 1), (const, 0x28, 1)) | (unique, 0x74700, 1) | (unique, 0x10000145, 1), (const, 0x28, 1) | inferred |
| 390 | 0x79d794 | (unique, 0x10000eca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000eca, 1) | (unique, 0x4a100, 1) | inferred |
| 391 | 0x79d798 | *((unique, 0xbc00, 8)) = (unique, 0x10000ecb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ecb, 1) | exact |
| 392 | 0x79d798 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x17e, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x17e, 4) | inferred |
| 393 | 0x79d798 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x17e, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x17e, 4) | inferred |
| 394 | 0x79d798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 395 | 0x79d798 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17e, 4) | inferred |
| 396 | 0x79d798 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x79d798 | (unique, 0x10000777, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 398 | 0x79d798 | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 399 | 0x79d798 | (unique, 0x10000bff, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0x0, 8)) | (unique, 0x10000bff, 8) | (unique, 0x10000a2f, 8), (const, 0x0, 8) | inferred |
| 400 | 0x79d798 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bff, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bff, 8), (const, 0x5a, 8) | inferred |
| 401 | 0x79d798 | (unique, 0x10000ecb, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000ecb, 1) | (unique, 0x74700, 1) | inferred |
| 402 | 0x79d79c | (unique, 0x59b00, 4) = int_or((unique, 0x10000ecc, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000ecc, 4), (const, 0x20000000, 4) | inferred |
| 403 | 0x79d79c | (unique, 0x10000ecc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ecc, 4) | (unique, 0x48f00, 4) | inferred |
| 404 | 0x79d7a0 | *((unique, 0xc000, 8)) = (unique, 0x10000ed0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ed0, 4) | exact |
| 405 | 0x79d7a0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x182, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x182, 4) | inferred |
| 406 | 0x79d7a0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x182, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x182, 4) | inferred |
| 407 | 0x79d7a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 408 | 0x79d7a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x182, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x182, 4) | inferred |
| 409 | 0x79d7a0 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x79d7a0 | (unique, 0x10000787, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 411 | 0x79d7a0 | (unique, 0x10000a3f, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 412 | 0x79d7a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a3f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a3f, 8), (const, 0x64, 8) | inferred |
| 413 | 0x79d7a0 | (unique, 0x10000ed0, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000ed0, 4) | (unique, 0x59b00, 4) | inferred |
| 414 | 0x79d7ac | (unique, 0x10000ed4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ed4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x79d7ac | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x79d7ac | (unique, 0x10000797, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 417 | 0x79d7ac | (unique, 0x10000a4f, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x0, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x10000797, 8), (const, 0x0, 8) | inferred |
| 418 | 0x79d7ac | (unique, 0x10000c17, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x0, 8)) | (unique, 0x10000c17, 8) | (unique, 0x10000a4f, 8), (const, 0x0, 8) | inferred |
| 419 | 0x79d7ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c17, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c17, 8), (const, 0x20, 8) | inferred |
| 420 | 0x79d7ac | (register, 0x4000, 8) = cast((unique, 0x10000ed4, 8)) | (register, 0x4000, 8) | (unique, 0x10000ed4, 8) | inferred |
| 421 | 0x79d7b8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 422 | 0x79d7b8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x18d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x18d, 4) | inferred |
| 423 | 0x79d7b8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x18d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x18d, 4) | inferred |
| 424 | 0x79d7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 425 | 0x79d7b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18d, 4) | inferred |
| 426 | 0x79d7b8 | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x79d7b8 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 428 | 0x79d7b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x660, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a7, 8), (const, 0x660, 8) | inferred |
| 429 | 0x79d7bc | (ram, 0x323d50, 8)((register, 0x4000, 8), (const, 0x4000, 4)) |  | (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | inferred |
| 430 | 0x79d7bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x18f, 4) | inferred |
| 431 | 0x79d7bc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x18f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x18f, 4) | inferred |
| 432 | 0x79d7bc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x18f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x18f, 4) | inferred |
| 433 | 0x79d7bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 434 | 0x79d7bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18f, 4) | inferred |
| 435 | 0x79d7c0 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x79d7c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000417, 8), (const, 0x758, 8) | inferred |
| 437 | 0x79d7c8 | (ram, 0x3281c0, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 438 | 0x79d7c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4) | inferred |
| 439 | 0x79d7c8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x19a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x19a, 4) | inferred |
| 440 | 0x79d7c8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x19a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x19a, 4) | inferred |
| 441 | 0x79d7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 442 | 0x79d7c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19a, 4) | inferred |
| 443 | 0x79d7cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 444 | 0x79d7cc | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x79d7cc | (unique, 0x100007bf, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 446 | 0x79d7cc | (unique, 0x10000a67, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 447 | 0x79d7cc | (unique, 0x10000c27, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x0, 8)) | (unique, 0x10000c27, 8) | (unique, 0x10000a67, 8), (const, 0x0, 8) | inferred |
| 448 | 0x79d7cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c27, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c27, 8), (const, 0x32, 8) | inferred |
| 449 | 0x79d7d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d0, 2) | inferred |
| 450 | 0x79d7d4 | if ((register, 0x108, 1)) goto (ram, 0x79d890, 1) |  | (ram, 0x79d890, 1), (register, 0x108, 1) | inferred |
| 451 | 0x79d7e4 | (ram, 0x323990, 8)((unique, 0x10000edc, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x323990, 8), (unique, 0x10000edc, 8), (const, 0x5, 4), (cons... | inferred |
| 452 | 0x79d7e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1ae, 4) | inferred |
| 453 | 0x79d7e4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1ae, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1ae, 4) | inferred |
| 454 | 0x79d7e4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1ae, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1ae, 4) | inferred |
| 455 | 0x79d7e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 456 | 0x79d7e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ae, 4) | inferred |
| 457 | 0x79d7e4 | (unique, 0x10000edc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000edc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 458 | 0x79d7f4 | (ram, 0x323990, 8)((unique, 0x10000ee4, 8), (const, 0x6, 4), (const, 0x0, 1)) |  | (ram, 0x323990, 8), (unique, 0x10000ee4, 8), (const, 0x6, 4), (cons... | inferred |
| 459 | 0x79d7f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b6, 4) | inferred |
| 460 | 0x79d7f4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1b6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1b6, 4) | inferred |
| 461 | 0x79d7f4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1b6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1b6, 4) | inferred |
| 462 | 0x79d7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 463 | 0x79d7f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b6, 4) | inferred |
| 464 | 0x79d7f4 | (unique, 0x10000ee4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ee4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 465 | 0x79d804 | (ram, 0x320550, 8)((unique, 0x10000eec, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000eec, 8), (const, 0x0, 4), (cons... | inferred |
| 466 | 0x79d804 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1bd, 4) | inferred |
| 467 | 0x79d804 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1bd, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1bd, 4) | inferred |
| 468 | 0x79d804 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1bd, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1bd, 4) | inferred |
| 469 | 0x79d804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 470 | 0x79d804 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1bd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1bd, 4) | inferred |
| 471 | 0x79d804 | (unique, 0x10000eec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000eec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 472 | 0x79d814 | (ram, 0x320550, 8)((unique, 0x10000ef4, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000ef4, 8), (const, 0x1, 4), (cons... | inferred |
| 473 | 0x79d814 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1c3, 4) | inferred |
| 474 | 0x79d814 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1c3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1c3, 4) | inferred |
| 475 | 0x79d814 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1c3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1c3, 4) | inferred |
| 476 | 0x79d814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 477 | 0x79d814 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c3, 4) | inferred |
| 478 | 0x79d814 | (unique, 0x10000ef4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ef4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 479 | 0x79d824 | (ram, 0x320550, 8)((unique, 0x10000efc, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000efc, 8), (const, 0x2, 4), (cons... | inferred |
| 480 | 0x79d824 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1c9, 4) | inferred |
| 481 | 0x79d824 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1c9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1c9, 4) | inferred |
| 482 | 0x79d824 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1c9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1c9, 4) | inferred |
| 483 | 0x79d824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 484 | 0x79d824 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c9, 4) | inferred |
| 485 | 0x79d824 | (unique, 0x10000efc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000efc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 486 | 0x79d834 | (ram, 0x320550, 8)((unique, 0x10000f04, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000f04, 8), (const, 0x3, 4), (cons... | inferred |
| 487 | 0x79d834 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1d1, 4) | inferred |
| 488 | 0x79d834 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d1, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d1, 4) | inferred |
| 489 | 0x79d834 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d1, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d1, 4) | inferred |
| 490 | 0x79d834 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 491 | 0x79d834 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d1, 4) | inferred |
| 492 | 0x79d834 | (unique, 0x10000f04, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f04, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 493 | 0x79d844 | (ram, 0x320550, 8)((unique, 0x10000f0c, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000f0c, 8), (const, 0x4, 4), (cons... | inferred |
| 494 | 0x79d844 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1d7, 4) | inferred |
| 495 | 0x79d844 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d7, 4) | inferred |
| 496 | 0x79d844 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d7, 4) | inferred |
| 497 | 0x79d844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 498 | 0x79d844 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d7, 4) | inferred |
| 499 | 0x79d844 | (unique, 0x10000f0c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f0c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x79d5b0\n0x79d5d0"]
    BB1["Block 1\n0x79d5d4\n0x79d5dc"]
    BB2["Block 2\n0x79d5e0\n0x79d5e8"]
    BB3["Block 3\n0x79d5ec\n0x79d5f4"]
    BB4["Block 4\n0x79d9f8\n0x79da04"]
    BB5["Block 5\n0x79d5f8\n0x79d604"]
    BB6["Block 6\n0x79d608\n0x79d618"]
    BB7["Block 7\n0x79d61c\n0x79d688"]
    BB8["Block 8\n0x79d68c\n0x79d694"]
    BB9["Block 9\n0x79d698\n0x79d69c"]
    BB10["Block 10\n0x79d6a0\n0x79d6ac"]
    BB11["Block 11\n0x79d6b0\n0x79d6b4"]
    BB12["Block 12\n0x79d6b8\n0x79d6c4"]
    BB13["Block 13\n0x79d6c8\n0x79d6cc"]
    BB14["Block 14\n0x79d6d0\n0x79d6dc"]
    BB15["Block 15\n0x79d6e0\n0x79d6e4"]
    BB16["Block 16\n0x79d6e8\n0x79d6f4"]
    BB17["Block 17\n0x79d6f8\n0x79d6fc"]
    BB18["Block 18\n0x79d700\n0x79d70c"]
    BB19["Block 19\n0x79d710\n0x79d714"]
    BB20["Block 20\n0x79d718\n0x79d724"]
    BB21["Block 21\n0x79d728\n0x79d72c"]
    BB22["Block 22\n0x79d730\n0x79d73c"]
    BB23["Block 23\n0x79d740\n0x79d744"]
    BB24["Block 24\n0x79d748\n0x79d754"]
    BB25["Block 25\n0x79d758\n0x79d75c"]
    BB26["Block 26\n0x79d760\n0x79d76c"]
    BB27["Block 27\n0x79d770\n0x79d788"]
    BB28["Block 28\n0x79d78c\n0x79d7d4"]
    BB29["Block 29\n0x79d7d8\n0x79d86c"]
    BB30["Block 30\n0x79d870\n0x79d888"]
    BB31["Block 31\n0x79d88c\n0x79d88c"]
    BB32["Block 32\n0x79d890\n0x79d8b4"]
    BB33["Block 33\n0x79d8b4\n0x79d8b4"]
    BB34["Block 34\n0x79d8b4\n0x79d914"]
    BB35["Block 35\n0x79d918\n0x79d934"]
    BB36["Block 36\n0x79d938\n0x79d938"]
    BB37["Block 37\n0x79d93c\n0x79d954"]
    BB38["Block 38\n0x79d958\n0x79d9ac"]
    BB39["Block 39\n0x79d9ac\n0x79d9ac"]
    BB40["Block 40\n0x79d9ac\n0x79d9bc"]
    BB41["Block 41\n0x79d9c8\n0x79d9c8"]
    BB42["Block 42\n0x79d9c0\n0x79d9c4"]
    BB43["Block 43\n0x79d9cc\n0x79d9e0"]
    BB44["Block 44\n0x79d9e4\n0x79d9f4"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB44
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d5b0 | 0x79d5d0 | 0 | 2 |
| 1 | 0x79d5d4 | 0x79d5dc | 1 | 2 |
| 2 | 0x79d5e0 | 0x79d5e8 | 1 | 2 |
| 3 | 0x79d5ec | 0x79d5f4 | 1 | 2 |
| 4 | 0x79d9f8 | 0x79da04 | 1 | 1 |
| 5 | 0x79d5f8 | 0x79d604 | 3 | 2 |
| 6 | 0x79d608 | 0x79d618 | 1 | 2 |
| 7 | 0x79d61c | 0x79d688 | 2 | 1 |
| 8 | 0x79d68c | 0x79d694 | 2 | 2 |
| 9 | 0x79d698 | 0x79d69c | 1 | 2 |
| 10 | 0x79d6a0 | 0x79d6ac | 1 | 1 |
| 11 | 0x79d6b0 | 0x79d6b4 | 2 | 2 |
| 12 | 0x79d6b8 | 0x79d6c4 | 1 | 1 |
| 13 | 0x79d6c8 | 0x79d6cc | 2 | 2 |
| 14 | 0x79d6d0 | 0x79d6dc | 1 | 1 |
| 15 | 0x79d6e0 | 0x79d6e4 | 2 | 2 |
| 16 | 0x79d6e8 | 0x79d6f4 | 1 | 1 |
| 17 | 0x79d6f8 | 0x79d6fc | 2 | 2 |
| 18 | 0x79d700 | 0x79d70c | 1 | 1 |
| 19 | 0x79d710 | 0x79d714 | 2 | 2 |
| 20 | 0x79d718 | 0x79d724 | 1 | 1 |
| 21 | 0x79d728 | 0x79d72c | 2 | 2 |
| 22 | 0x79d730 | 0x79d73c | 1 | 1 |
| 23 | 0x79d740 | 0x79d744 | 2 | 2 |
| 24 | 0x79d748 | 0x79d754 | 1 | 1 |
| 25 | 0x79d758 | 0x79d75c | 2 | 2 |
| 26 | 0x79d760 | 0x79d76c | 1 | 1 |
| 27 | 0x79d770 | 0x79d788 | 2 | 1 |
| 28 | 0x79d78c | 0x79d7d4 | 2 | 2 |
| 29 | 0x79d7d8 | 0x79d86c | 1 | 2 |
| 30 | 0x79d870 | 0x79d888 | 1 | 2 |
| 31 | 0x79d88c | 0x79d88c | 1 | 1 |
| 32 | 0x79d890 | 0x79d8b4 | 4 | 2 |
| 33 | 0x79d8b4 | 0x79d8b4 | 1 | 1 |
| 34 | 0x79d8b4 | 0x79d914 | 2 | 2 |
| 35 | 0x79d918 | 0x79d934 | 1 | 1 |
| 36 | 0x79d938 | 0x79d938 | 2 | 2 |
| 37 | 0x79d93c | 0x79d954 | 1 | 1 |
| 38 | 0x79d958 | 0x79d9ac | 2 | 2 |
| 39 | 0x79d9ac | 0x79d9ac | 1 | 1 |
| 40 | 0x79d9ac | 0x79d9bc | 2 | 2 |
| 41 | 0x79d9c8 | 0x79d9c8 | 1 | 1 |
| 42 | 0x79d9c0 | 0x79d9c4 | 1 | 1 |
| 43 | 0x79d9cc | 0x79d9e0 | 2 | 1 |
| 44 | 0x79d9e4 | 0x79d9f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x79d5b0\n0x79d5d3"]
    BB1["Block 1\n0x79d5d4\n0x79d5df"]
    BB2["Block 2\n0x79d5e0\n0x79d5eb"]
    BB3["Block 3\n0x79d5ec\n0x79d5f7"]
    BB4["Block 4\n0x79d5f8\n0x79d607"]
    BB5["Block 5\n0x79d608\n0x79d61b"]
    BB6["Block 6\n0x79d61c\n0x79d68b"]
    BB7["Block 7\n0x79d68c\n0x79d697"]
    BB8["Block 8\n0x79d698\n0x79d69f"]
    BB9["Block 9\n0x79d6a0\n0x79d6af"]
    BB10["Block 10\n0x79d6b0\n0x79d6b7"]
    BB11["Block 11\n0x79d6b8\n0x79d6c7"]
    BB12["Block 12\n0x79d6c8\n0x79d6cf"]
    BB13["Block 13\n0x79d6d0\n0x79d6df"]
    BB14["Block 14\n0x79d6e0\n0x79d6e7"]
    BB15["Block 15\n0x79d6e8\n0x79d6f7"]
    BB16["Block 16\n0x79d6f8\n0x79d6ff"]
    BB17["Block 17\n0x79d700\n0x79d70f"]
    BB18["Block 18\n0x79d710\n0x79d717"]
    BB19["Block 19\n0x79d718\n0x79d727"]
    BB20["Block 20\n0x79d728\n0x79d72f"]
    BB21["Block 21\n0x79d730\n0x79d73f"]
    BB22["Block 22\n0x79d740\n0x79d747"]
    BB23["Block 23\n0x79d748\n0x79d757"]
    BB24["Block 24\n0x79d758\n0x79d75f"]
    BB25["Block 25\n0x79d760\n0x79d76f"]
    BB26["Block 26\n0x79d770\n0x79d78b"]
    BB27["Block 27\n0x79d78c\n0x79d7d7"]
    BB28["Block 28\n0x79d7d8\n0x79d86f"]
    BB29["Block 29\n0x79d870\n0x79d88b"]
    BB30["Block 30\n0x79d88c\n0x79d88f"]
    BB31["Block 31\n0x79d890\n0x79d917"]
    BB32["Block 32\n0x79d918\n0x79d937"]
    BB33["Block 33\n0x79d938\n0x79d93b"]
    BB34["Block 34\n0x79d93c\n0x79d957"]
    BB35["Block 35\n0x79d958\n0x79d9bf"]
    BB36["Block 36\n0x79d9c0\n0x79d9c7"]
    BB37["Block 37\n0x79d9c8\n0x79d9cb"]
    BB38["Block 38\n0x79d9cc\n0x79d9e3"]
    BB39["Block 39\n0x79d9e4\n0x79d9f7"]
    BB40["Block 40\n0x79d9f8\n0x79da07"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79d5b0 | 0x79d5d3 | 9 |
| 1 | 0x79d5d4 | 0x79d5df | 3 |
| 2 | 0x79d5e0 | 0x79d5eb | 3 |
| 3 | 0x79d5ec | 0x79d5f7 | 3 |
| 4 | 0x79d5f8 | 0x79d607 | 4 |
| 5 | 0x79d608 | 0x79d61b | 5 |
| 6 | 0x79d61c | 0x79d68b | 28 |
| 7 | 0x79d68c | 0x79d697 | 3 |
| 8 | 0x79d698 | 0x79d69f | 2 |
| 9 | 0x79d6a0 | 0x79d6af | 4 |
| 10 | 0x79d6b0 | 0x79d6b7 | 2 |
| 11 | 0x79d6b8 | 0x79d6c7 | 4 |
| 12 | 0x79d6c8 | 0x79d6cf | 2 |
| 13 | 0x79d6d0 | 0x79d6df | 4 |
| 14 | 0x79d6e0 | 0x79d6e7 | 2 |
| 15 | 0x79d6e8 | 0x79d6f7 | 4 |
| 16 | 0x79d6f8 | 0x79d6ff | 2 |
| 17 | 0x79d700 | 0x79d70f | 4 |
| 18 | 0x79d710 | 0x79d717 | 2 |
| 19 | 0x79d718 | 0x79d727 | 4 |
| 20 | 0x79d728 | 0x79d72f | 2 |
| 21 | 0x79d730 | 0x79d73f | 4 |
| 22 | 0x79d740 | 0x79d747 | 2 |
| 23 | 0x79d748 | 0x79d757 | 4 |
| 24 | 0x79d758 | 0x79d75f | 2 |
| 25 | 0x79d760 | 0x79d76f | 4 |
| 26 | 0x79d770 | 0x79d78b | 7 |
| 27 | 0x79d78c | 0x79d7d7 | 19 |
| 28 | 0x79d7d8 | 0x79d86f | 38 |
| 29 | 0x79d870 | 0x79d88b | 7 |
| 30 | 0x79d88c | 0x79d88f | 1 |
| 31 | 0x79d890 | 0x79d917 | 34 |
| 32 | 0x79d918 | 0x79d937 | 8 |
| 33 | 0x79d938 | 0x79d93b | 1 |
| 34 | 0x79d93c | 0x79d957 | 7 |
| 35 | 0x79d958 | 0x79d9bf | 26 |
| 36 | 0x79d9c0 | 0x79d9c7 | 2 |
| 37 | 0x79d9c8 | 0x79d9cb | 1 |
| 38 | 0x79d9cc | 0x79d9e3 | 6 |
| 39 | 0x79d9e4 | 0x79d9f7 | 5 |
| 40 | 0x79d9f8 | 0x79da07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 8 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCulprit | CEntity * |
| parameter | bInACutscene | typedef Bool8 uchar |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (unique, 0x10000e2a, 8) |
| global_write | addr: (unique, 0x10000e3a, 8) |
| global_write | addr: (unique, 0x10000e4a, 8) |
| global_write | addr: (unique, 0x10000e5a, 8) |
| global_write | addr: (unique, 0x10000e6a, 8) |
| global_write | addr: (unique, 0x10000e7a, 8) |
| global_write | addr: (unique, 0x10000e8a, 8) |
| global_write | addr: (unique, 0x10000e9a, 8) |
| global_write | addr: (unique, 0x10000eaa, 8) |
| global_write | addr: (unique, 0x10000eb2, 8) |
| global_write | addr: (unique, 0x10000d87, 8) |
| global_write | addr: (unique, 0x10000da7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000dc7, 8) |
| global_write | addr: (unique, 0x10000de7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323d50, 8) |
| call_arg | callee: (ram, 0x3281c0, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x320550, 8) |

## Call Graph

```mermaid
flowchart LR
    BlowUpCar["BlowUpCar"]
    FindPlayerPed_callee["FindPlayerPed"]
    BlowUpCar -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    BlowUpCar -->|"call"| FindPlayerVehicle_callee
    rand_callee["rand"]
    BlowUpCar -->|"call"| rand_callee
    IncrementStat_callee["IncrementStat"]
    BlowUpCar -->|"call"| IncrementStat_callee
    SetClumpForAllAtomicsFlag_callee["SetClumpForAllAtomicsFlag"]
    BlowUpCar -->|"call"| SetClumpForAllAtomicsFlag_callee
    FuckCarCompletely_callee["FuckCarCompletely"]
    BlowUpCar -->|"call"| FuckCarCompletely_callee
    SetBumperDamage_callee["SetBumperDamage"]
    BlowUpCar -->|"call"| SetBumperDamage_callee
    SetBumperDamage_callee["SetBumperDamage"]
    BlowUpCar -->|"call"| SetBumperDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCar -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCar -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCar -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCar -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCar -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCar -->|"call"| SetDoorDamage_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    BlowUpCar -->|"call"| SpawnFlyingComponent_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    BlowUpCar -->|"call"| RwFrameForAllObjects_callee
    CamShake_callee["CamShake"]
    BlowUpCar -->|"call"| CamShake_callee
    KillPedsInVehicle_callee["KillPedsInVehicle"]
    BlowUpCar -->|"call"| KillPedsInVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    BlowUpCar -->|"call"| ChangeLawEnforcerState_callee
    StartFire_callee["StartFire"]
    BlowUpCar -->|"call"| StartFire_callee
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    BlowUpCar -->|"call"| RegisterCarBlownUpByPlayer_callee
    AddExplosion_callee["AddExplosion"]
    BlowUpCar -->|"call"| AddExplosion_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x79d5fc` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x79d610` | No | Yes | FindPlayerVehicle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79d658` | No | Yes | rand |
| `IncrementStat` | `CStats` | `0x324570` | `0x79d688` | No | Yes | IncrementStat |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` | `0x79d7bc` | No | Yes | SetClumpForAllAtomicsFlag |
| `FuckCarCompletely` | `CDamageManager` | `0x3281c0` | `0x79d7c8` | No | Yes | FuckCarCompletely |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x79d7e4` | No | Yes | SetBumperDamage |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x79d7f4` | No | Yes | SetBumperDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79d804` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79d814` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79d824` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79d834` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79d844` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x79d854` | No | Yes | SetDoorDamage |
| `SpawnFlyingComponent` | `CAutomobile` | `0x31b890` | `0x79d864` | No | Yes | SpawnFlyingComponent |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x79d880` | No | Yes | RwFrameForAllObjects |
| `CamShake` | `CCamera` | `0x324410` | `0x79d8d8` | No | Yes | CamShake |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` | `0x79d8e0` | No | Yes | KillPedsInVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x79d960` | No | Yes | ChangeLawEnforcerState |
| `StartFire` | `CFireManager` | `0x325d50` | `0x79d988` | No | Yes | StartFire |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x79d994` | No | Yes | RegisterCarBlownUpByPlayer |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x79d9e0` | No | Yes | AddExplosion |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885468` | — | — | INDIRECTION | No | Yes |
| `0x9059c8` | — | — | DATA | No | Yes |
| `0x93cab8` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
