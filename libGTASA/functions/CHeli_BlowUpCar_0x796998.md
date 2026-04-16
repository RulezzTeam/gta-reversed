# Function: `BlowUpCar`

> **Qualified Name:** `CHeli::BlowUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x796998` |
| **Signature** | `void BlowUpCar(CHeli * this, CEntity * pCulprit, Bool8 bInACutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x796998` .. `0x796d43` |

## Function Metadata

**Comment:**

Heli.cpp:1792
DWARF DIE: 1150907
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCar(CHeli * this, CEntity * pCulprit, Bool8 bInACutscene)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x796998
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void BlowUpCar(CHeli * this, CEntity * pCulprit, Bool8 bInACutscene)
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: RpClump * | RpClump
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: byte | byte
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: eExplosionType | eExplosionType
 * TYPE: CHeli * | CHeli
 * TYPE: ulong | ulong
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1792
   DWARF DIE: 1150907
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCar(CHeli * this, CEntity * pCulprit, Bool8 bInACutscene) */

void __thiscall CHeli::BlowUpCar(CHeli *this,CEntity *pCulprit,Bool8 bInACutscene)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  CPhysicalFlags CVar3;
  CEntityInfo CVar4;
  byte bVar5;
  CAutomobileFlags CVar6;
  short sVar7;
  int iVar8;
  CPlayerPed *pCVar9;
  CVehicle *pCVar10;
  RpClump *pClump;
  eExplosionType ExplosionType;
  ulong uVar11;
  CVehicleFlags CVar12;
  CFlags CVar13;
  CMatrix *pCVar14;
  CVehicleFlags CVar15;
  float fVar16;
  long local_38;
  
                    /* Unresolved local var: CVector Temp@[???] */
  if (((byte)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x2 >> 5 & 1) != 0) {
    if (((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8)
         || ((this->super_CAutomobile).super_CVehicle.AutoPilot.Mission == ':')) ||
        (sVar7 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 m_nModelIndex, sVar7 == 0x1d1)) || (sVar7 == 0x1f5)) {
      pCVar9 = FindPlayerPed(-1);
      if ((pCVar9 == (CPlayerPed *)pCulprit) ||
         (pCVar10 = FindPlayerVehicle(-1,false), pCVar10 == (CVehicle *)pCulprit)) {
        uVar11 = (ulong)CWorld::PlayerInFocus;
        fVar16 = CWorld::Players[uVar11].CurrentChaseValue;
        CWorld::Players[uVar11].HavocCaused = CWorld::Players[uVar11].HavocCaused + 0x14;
        CWorld::Players[uVar11].CurrentChaseValue = fVar16 + 10.0;
        iVar8 = rand();
        CStats::IncrementStat(0x7d,(float)(iVar8 % 6000 + 4000));
      }
      if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
          0x1e8) {
        CWanted::bUseNewsHeliInAdditionToPolice = false;
      }
      CVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
      if ((byte)CVar4 < 8) {
        CVar13 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags;
        *(undefined8 *)
         &(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
        pCVar10 = &(this->super_CAutomobile).super_CVehicle;
        (pCVar10->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
        (pCVar10->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
        pCVar10 = &(this->super_CAutomobile).super_CVehicle;
        (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
             (CFlags)((ulong)CVar13 & 0xffffffffffffff7e);
      }
      CVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)((byte)CVar4 & 7 | 0x28);
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
           (CPhysicalFlags)((uint)CVar3 | 0x20000000);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pClump = (RpClump *)
               (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
      (this->super_CAutomobile).super_CVehicle.m_nTimeOfDeath = CTimer::m_snTimeInMilliseconds;
      CVisibilityPlugins::SetClumpForAllAtomicsFlag(pClump,0x4000);
      CDamageManager::FuckCarCompletely(&(this->super_CAutomobile).Damage,false);
      sVar7 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
      if ((sVar7 != 0x1d1) && (sVar7 != 0x1f5)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
        CAutomobile::SetBumperDamage(&this->super_CAutomobile,FRONT_BUMPER,false);
        CAutomobile::SetBumperDamage(&this->super_CAutomobile,REAR_BUMPER,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,BONNET,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,BOOT,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,FRONT_LEFT_DOOR,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,FRONT_RIGHT_DOOR,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,REAR_LEFT_DOOR,false);
        CAutomobile::SetDoorDamage(&this->super_CAutomobile,REAR_RIGHT_DOOR,false);
        CAutomobile::SpawnFlyingComponent(&this->super_CAutomobile,5,1);
        local_38 = 0;
        RwFrameForAllObjects
                  ((this->super_CAutomobile).m_aCarNodes[5],GetCurrentAtomicObjectCB,&local_38);
        if (local_38 != 0) {
          *(undefined1 *)(local_38 + 2) = 0;
        }
      }
      bVar5 = (this->super_CAutomobile).super_CVehicle.field_0x61a;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                         super_CPlaceable.m_transform;
      (this->super_CAutomobile).super_CVehicle.m_nHealth = 0.0;
      (this->super_CAutomobile).super_CVehicle.DelayedExplosion = 0;
      (this->super_CAutomobile).super_CVehicle.field_0x61a = bVar5 & 0xf8;
      pCVar1 = (CSimpleTransform *)pRVar2;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar14->tx;
      }
      CCamera::CamShake(&TheCamera,0.4,(pCVar1->m_translate).super_RwV3d.x,
                        *(float *)((long)&pCVar1->m_translate + 4),
                        *(float *)((long)&pCVar1->m_translate + 8));
      CVehicle::KillPedsInVehicle((CVehicle *)this);
      CVar15 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
      CVar6 = (this->super_CAutomobile).m_nAutomobileFlags;
      CVar12 = (CVehicleFlags)((ulong)CVar15 & 0xffff7fffffffffaf);
      (this->super_CAutomobile).super_CVehicle.field_0x61a =
           (this->super_CAutomobile).super_CVehicle.field_0x61a & 0xe7;
      (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar12;
      (this->super_CAutomobile).m_nAutomobileFlags = (CAutomobileFlags)((byte)CVar6 & 0xfe);
      if ((CVar15._0_4_ >> 1 & 1) != 0) {
        CVar12 = (CVehicleFlags)((ulong)CVar15 & 0xffff7fffffffffad);
        (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar12;
        CCarCtrl::NumAmbulancesOnDuty = CCarCtrl::NumAmbulancesOnDuty + -1;
      }
      if ((CVar12._0_4_ >> 2 & 1) != 0) {
        (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
             (CVehicleFlags)((ulong)CVar12 & 0xffff7fffffffffab);
        CCarCtrl::NumFireTrucksOnDuty = CCarCtrl::NumFireTrucksOnDuty + -1;
      }
      CVehicle::ChangeLawEnforcerState((CVehicle *)this,'\0');
      CFireManager::StartFire(&gFireManager,(CEntity *)this,pCulprit,0.8,'\x01',7000,'\0');
      CDarkel::RegisterCarBlownUpByPlayer((CVehicle *)this,0);
      sVar7 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
      if ((sVar7 == 0x1f5) || (sVar7 == 0x1d1)) {
        pCVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_pMat;
        ExplosionType = EXP_TYPE_TINY;
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_pMat;
        ExplosionType = EXP_TYPE_HELI;
      }
      if (pCVar14 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar14->tx;
      }
      CExplosion::AddExplosion
                ((CEntity *)this,pCulprit,ExplosionType,(CVector)*pRVar2,0,'\x01',-1.0,'\0');
    }
    else {
      (this->super_CAutomobile).super_CVehicle.AutoPilot.Mission = ':';
      (this->super_CAutomobile).super_CVehicle.m_nHealth = 0.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7969b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7969b0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7969b0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7969b0` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x100004d0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7969b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000718, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7969b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000147, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7969b8` | **CBRANCH** | `` | `(ram, 0x796d20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7969b8` | **INT_RIGHT** | `(unique, 0x10000146, 1)` | `(unique, 0x10000bb8, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7969b8` | **INT_AND** | `(unique, 0x10000147, 1)` | `(unique, 0x10000146, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x7969b8` | **CAST** | `(unique, 0x10000bb8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x7969bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7969bc` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7969bc` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7969bc` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7969bc` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7969bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7969c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000bb9, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 17 | `0x7969c0` | **CAST** | `(unique, 0x10000bb9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x7969c4` | **CBRANCH** | `` | `(ram, 0x7969e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7969c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x7969c8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7969c8` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7969c8` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x100004f0, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7969c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000738, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7969cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| 25 | `0x7969d0` | **CBRANCH** | `` | `(ram, 0x7969e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7969d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x7969d4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7969d4` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7969d4` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7969d4` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7969d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000900, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7969d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 33 | `0x7969dc` | **CBRANCH** | `` | `(ram, 0x7969e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7969e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 35 | `0x7969e4` | **CBRANCH** | `` | `(ram, 0x796d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7969ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 37 | `0x7969ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7969ec` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7969ec` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7969ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7969ec` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7969ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7969f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000bba, 8)` | Integer equality comparison (==) |
| 44 | `0x7969f0` | **CAST** | `(unique, 0x10000bba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x7969f4` | **CBRANCH** | `` | `(ram, 0x796a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x796a00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 47 | `0x796a00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x796a00` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x796a00` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x796a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x796a00` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x796a00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x796a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000bc2, 8)` | Integer equality comparison (==) |
| 54 | `0x796a04` | **CAST** | `(unique, 0x10000bc2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x796a08` | **CBRANCH** | `` | `(ram, 0x796a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x796a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x796a0c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x796a0c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x796a0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x796a0c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x796a0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x796a20` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x796a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x796a30` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x796a30` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x10000198, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x796a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x796a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x796a34` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x796a34` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x796a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x796a38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x796a3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 73 | `0x796a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 74 | `0x796a40` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x796a40` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x796a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x796a40` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x796a40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x796a40` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x796a40` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x796a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b0, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x796a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 83 | `0x796a44` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x796a44` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x796a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x796a44` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x796a44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x796a44` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x796a44` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x100001c8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x796a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c0, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x796a48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 92 | `0x796a48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x796a48` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x796a48` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x796a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x796a48` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x796a48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x796a68` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x1770, 4)` | Signed integer remainder / modulo |
| 99 | `0x796a6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0xfa0, 4)` | Integer addition |
| 100 | `0x796a70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 101 | `0x796a78` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4)` | Direct function call |
| 102 | `0x796a78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x796a78` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x796a78` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x796a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x796a78` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x796a78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x796a7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x796a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x796a7c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x796a7c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x796a7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x796a7c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x796a7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x796a7c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x796a7c` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x796a7c` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x796a7c` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x796a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000910, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x796a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 121 | `0x796a84` | **CBRANCH** | `` | `(ram, 0x796a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x796a90` | **COPY** | `(ram, 0xcdc730, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x796a94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x796a94` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x796a94` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x796a94` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x796a94` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x796a94` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x796a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000920, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x796a9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000bca, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 131 | `0x796a9c` | **CBRANCH** | `` | `(ram, 0x796ab8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x796a9c` | **CAST** | `(unique, 0x10000bca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 133 | `0x796aa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x796aa0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x796aa0` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x796aa0` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x796aa0` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x796aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000930, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x796aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x796aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x796aa8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x796aa8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x796aa8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x796aa8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x796aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x796aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x796aa8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x796aa8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x796aa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x796aa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x10000788, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x796aa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0x10000b18, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(unique, 0x10000b28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x10000b38, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x796aa8` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x10000b48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x796aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x796aa8` | **CAST** | `(unique, 0x10000bcb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 169 | `0x796aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x796aac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x796aac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x796aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x796aac` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x796aac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x796aac` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x796aac` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b58, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000b68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b78, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x796aac` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000b88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x796aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x796ab0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000bd3, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 187 | `0x796ab0` | **CAST** | `(unique, 0x10000bd3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 188 | `0x796ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bdb, 8)` | Store value to memory address |
| 189 | `0x796ab4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x796ab4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x796ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x796ab4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x796ab4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x796ab4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x796ab4` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x796ab4` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x796ab4` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x796ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000968, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x796ab4` | **CAST** | `(unique, 0x10000bdb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 200 | `0x796ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x796ab8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x796ab8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x796ab8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x796ab8` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x796ab8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x796ab8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x796ab8` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x796ab8` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x796ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x796ac0` | **INT_AND** | `(unique, 0x10000155, 1)` | `(unique, 0x10000be3, 1), (const, 0x7, 1)` | Bitwise AND |
| 211 | `0x796ac0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000155, 1), (const, 0x28, 1)` | Bitwise OR |
| 212 | `0x796ac0` | **CAST** | `(unique, 0x10000be3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 213 | `0x796ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000be4, 1)` | Store value to memory address |
| 214 | `0x796ac4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x796ac4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x796ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x796ac4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x796ac4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x796ac4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x796ac4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x796ac4` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x796ac4` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x796ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000980, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x796ac4` | **CAST** | `(unique, 0x10000be4, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 225 | `0x796ac8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000be5, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 226 | `0x796ac8` | **CAST** | `(unique, 0x10000be5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 227 | `0x796acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000be9, 4)` | Store value to memory address |
| 228 | `0x796acc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x796acc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x796acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x796acc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x796acc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x796acc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x796acc` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x796acc` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x796acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x796acc` | **CAST** | `(unique, 0x10000be9, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 238 | `0x796ad8` | **LOAD** | `(unique, 0x10000bed, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x796ad8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x796ad8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x796ad8` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x796ad8` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x796ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000998, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x796ad8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bed, 8)` | Type cast without changing bit representation |
| 245 | `0x796ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 246 | `0x796ae4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x796ae4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x796ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x796ae4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x796ae4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x796ae4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x796ae4` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x796ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c0, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x796ae8` | **CALL** | `` | `(ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4)` | Direct function call |
| 255 | `0x796ae8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x796ae8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x796ae8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x796ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x796ae8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x796ae8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x796aec` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x796aec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000300, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x796af4` | **CALL** | `` | `(ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 264 | `0x796af4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x796af4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x796af4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x796af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x796af4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x796af4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x796af8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 271 | `0x796af8` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x796af8` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x796af8` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x796af8` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x796af8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x796afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| 277 | `0x796b00` | **CBRANCH** | `` | `(ram, 0x796bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x796b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| 279 | `0x796b08` | **CBRANCH** | `` | `(ram, 0x796bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x796b18` | **CALL** | `` | `(ram, 0x323990, 8), (unique, 0x10000bf5, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 281 | `0x796b18` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x796b18` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x796b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x796b18` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x796b18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x796b18` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x796b28` | **CALL** | `` | `(ram, 0x323990, 8), (unique, 0x10000bfd, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 288 | `0x796b28` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x796b28` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x796b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x796b28` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x796b28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x796b28` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x796b38` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000c05, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 295 | `0x796b38` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x796b38` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x796b38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x796b38` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x796b38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x796b38` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x796b48` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000c0d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 302 | `0x796b48` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x796b48` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x796b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x796b48` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x796b48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x796b48` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x796b58` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000c15, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 309 | `0x796b58` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x796b58` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x796b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x796b58` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x796b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x796b58` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x796b68` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000c1d, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 316 | `0x796b68` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x796b68` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x796b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x796b68` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x796b68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x796b68` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x796b78` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000c25, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 323 | `0x796b78` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x796b78` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x796b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x796b78` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x796b78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x796b78` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x796b88` | **CALL** | `` | `(ram, 0x320550, 8), (unique, 0x10000c2d, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 330 | `0x796b88` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x796b88` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x796b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x796b88` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x796b88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x796b88` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x796b98` | **CALL** | `` | `(ram, 0x31b890, 8), (unique, 0x10000c35, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 337 | `0x796b98` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x796b98` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x796b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x796b98` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x796b98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x796b98` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x796b9c` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x796ba4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x796ba4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x796ba4` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000320, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x796ba4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005e8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x796bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x796bb0` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000180, 8), (...` | Direct function call |
| 350 | `0x796bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x796bb0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x796bb0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x796bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x796bb0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x796bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x796bb0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x796bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 358 | `0x796bb8` | **CBRANCH** | `` | `(ram, 0x796bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 359 | `0x796bbc` | **INT_ADD** | `(unique, 0x10000c3d, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2, 8)` | Integer addition |
| 360 | `0x796bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 361 | `0x796bbc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x796bbc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x796bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x796bbc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x796bbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x796bbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3d, 8)` | Type cast without changing bit representation |
| 367 | `0x796bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x796bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x796bc0` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x796bc0` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x796bc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x796bc0` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x796bc0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x796bc0` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x796bc0` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x796bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f8, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x796bc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x796bc4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x796bc4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x796bc4` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x796bc4` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x796bc4` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x100009b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x796bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x796bc8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x796bc8` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x796bc8` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x796bc8` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x796bc8` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x100009c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x796bc8` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000a88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x796bc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c45, 8)` | Type cast without changing bit representation |
| 391 | `0x796bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x796bcc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x796bcc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x796bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x796bcc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x796bcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x796bcc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x796bcc` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x796bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000628, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x796bd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 401 | `0x796bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x796bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 403 | `0x796bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 404 | `0x796bdc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x796bdc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x796bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x796bdc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x796bdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x796bdc` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x796bdc` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x796bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000638, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x796be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 413 | `0x796be0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x796be0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x796be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x796be0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x796be0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x796be0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x796be0` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x796be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000648, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x796be4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x796be4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x796be4` | **COPY** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000c4d, 8)` | Direct copy/assignment of a value |
| 424 | `0x796be4` | **COPY** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000c55, 8)` | Direct copy/assignment of a value |
| 425 | `0x796be4` | **CAST** | `(unique, 0x10000c4d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 426 | `0x796be4` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 427 | `0x796be8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5d, 8)` | Load value from memory address |
| 428 | `0x796be8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 429 | `0x796be8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x796be8` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x796be8` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x796be8` | **INT_ADD** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000c65, 8), (const, 0x4, 8)` | Integer addition |
| 433 | `0x796be8` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000af0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x796be8` | **CAST** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000af8, 8)` | Type cast without changing bit representation |
| 435 | `0x796be8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c6d, 8)` | Type cast without changing bit representation |
| 436 | `0x796bec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x796bec` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x796bec` | **INT_ADD** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c75, 8), (const, 0x8, 8)` | Integer addition |
| 439 | `0x796bec` | **CAST** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000b08, 8)` | Type cast without changing bit representation |
| 440 | `0x796bec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7d, 8)` | Type cast without changing bit representation |
| 441 | `0x796c08` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x10000188, 8), (const, 0x3ecccccd, 4), ...` | Direct function call |
| 442 | `0x796c08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x796c08` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x796c08` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x796c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x796c08` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x796c08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x796c08` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x796c10` | **CALL** | `` | `(ram, 0x327310, 8), (unique, 0x10000c85, 8)` | Direct function call |
| 450 | `0x796c10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x796c10` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x796c10` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x796c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x796c10` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x796c10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x796c10` | **CAST** | `(unique, 0x10000c85, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 457 | `0x796c14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x796c14` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x796c14` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x796c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000658, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x796c18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 462 | `0x796c18` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x796c18` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x796c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000668, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x796c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 466 | `0x796c1c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x796c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x796c28` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 469 | `0x796c2c` | **INT_AND** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8), (const, 0xffff7fffffffffaf, 8)` | Bitwise AND |
| 470 | `0x796c2c` | **CAST** | `(unique, 0x10000c8d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 471 | `0x796c2c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000c95, 8)` | Type cast without changing bit representation |
| 472 | `0x796c30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c9d, 1), (const, 0xfe, 1)` | Bitwise AND |
| 473 | `0x796c30` | **CAST** | `(unique, 0x10000c9d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 474 | `0x796c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 475 | `0x796c34` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x796c34` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x796c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x796c34` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x796c34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x796c34` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x796c34` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x796c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000680, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x796c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 484 | `0x796c38` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x796c38` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x796c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x796c38` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x796c38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x796c38` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x796c38` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x796c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000690, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x796c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c9e, 1)` | Store value to memory address |
| 493 | `0x796c3c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x796c3c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x796c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x796c3c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x796c3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x796c3c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x796c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000408, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x796c3c` | **CAST** | `(unique, 0x10000c9e, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 501 | `0x796c40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 502 | `0x796c40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 503 | `0x796c40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x796c40` | **CBRANCH** | `` | `(ram, 0x796c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 505 | `0x796c40` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x796c48` | **INT_AND** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000c9f, 8), (const, 0xffff7fffffffffad, 8)` | Bitwise AND |
| 507 | `0x796c48` | **CAST** | `(unique, 0x10000c9f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 508 | `0x796c48` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000ca7, 8)` | Type cast without changing bit representation |
| 509 | `0x796c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 510 | `0x796c4c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x796c4c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x796c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x796c4c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x796c4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x796c4c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x796c4c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x796c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a8, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x796c5c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76834, 4), (const, 0xffffffff, 4)` | Integer addition |
| 519 | `0x796c64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 520 | `0x796c64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 521 | `0x796c64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 522 | `0x796c64` | **CBRANCH** | `` | `(ram, 0x796c84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 523 | `0x796c64` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x796c64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x796c64` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x796c64` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x796c64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x796c64` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x796c64` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x796c68` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000caf, 8), (const, 0xffff7fffffffffab, 8)` | Bitwise AND |
| 531 | `0x796c68` | **CAST** | `(unique, 0x10000caf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 532 | `0x796c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cb7, 8)` | Store value to memory address |
| 533 | `0x796c6c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x796c6c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x796c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x796c6c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x796c6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x796c6c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x796c6c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x796c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b8, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x796c6c` | **CAST** | `(unique, 0x10000cb7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 542 | `0x796c7c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76838, 4), (const, 0xffffffff, 4)` | Integer addition |
| 543 | `0x796c84` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x796c84` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x796c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x796c84` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x796c84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x796c8c` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x10000cbf, 8), (const, 0x0, 1)` | Direct function call |
| 549 | `0x796c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x796c8c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x796c8c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x796c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x796c8c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x796c8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x796c8c` | **CAST** | `(unique, 0x10000cbf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 556 | `0x796cb4` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x10000190, 8), (unique, 0x10000cc7, 8),...` | Direct function call |
| 557 | `0x796cb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x796cb4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x796cb4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x796cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x796cb4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x796cb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x796cb4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x796cb4` | **CAST** | `(unique, 0x10000cc7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 565 | `0x796cc0` | **CALL** | `` | `(ram, 0x31c040, 8), (unique, 0x10000ccf, 8), (const, 0x0, 4)` | Direct function call |
| 566 | `0x796cc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x796cc0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x796cc0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x796cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x796cc0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x796cc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x796cc0` | **CAST** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 573 | `0x796cc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 574 | `0x796cc4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x796cc4` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x796cc4` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x796cc4` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x10000898, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x796cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009d8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x796cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 580 | `0x796ccc` | **CBRANCH** | `` | `(ram, 0x796cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 581 | `0x796cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 582 | `0x796cd4` | **CBRANCH** | `` | `(ram, 0x796ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x796cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x796cd8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x796cd8` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x796cd8` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x796cd8` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100008a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x796cd8` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0x100009e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x796cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x796ce0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 591 | `0x796ce4` | **BRANCH** | `` | `(ram, 0x796cf4, 1)` | Unconditional jump to target address |
| 592 | `0x796ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x796ce8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x796ce8` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x796ce8` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x796ce8` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x796ce8` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x796ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x796cf0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 600 | `0x796cf4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x796cf4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x796cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x796cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x796cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x796cfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b98, 8), (unique, 0x10000ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x796cfc` | **COPY** | `(unique, 0x10000b98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 607 | `0x796cfc` | **COPY** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000cd7, 8)` | Direct copy/assignment of a value |
| 608 | `0x796cfc` | **CAST** | `(unique, 0x10000cd7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 609 | `0x796d04` | **LOAD** | `(unique, 0x10000148, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 610 | `0x796d1c` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x10000cdf, 8), (register, 0x4008, 8), (...` | Direct function call |
| 611 | `0x796d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x796d1c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x796d1c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x796d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x796d1c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x796d1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x796d1c` | **CAST** | `(unique, 0x10000cdf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 618 | `0x796d1c` | **CAST** | `(unique, 0x10000ce7, 12)` | `(unique, 0x10000148, 12)` | Type cast without changing bit representation |
| 619 | `0x796d20` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x796d20` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x796d20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x796d20` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x796d20` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x796d30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 625 | `0x796d30` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 626 | `0x796d30` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 627 | `0x796d30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 628 | `0x796d30` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |
| 629 | `0x796d30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 630 | `0x796d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3a, 1)` | Store value to memory address |
| 631 | `0x796d38` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x796d38` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x796d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x796d38` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x796d38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x796d38` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x796d38` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x796d38` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x100006f8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x796d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008c8, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x796d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 641 | `0x796d3c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x796d3c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x796d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x796d3c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x796d3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x796d3c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x796d3c` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x796d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000708, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x796d40` | **BRANCH** | `` | `(ram, 0x796d20, 1)` | Unconditional jump to target address |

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
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (unique, 0x10000550, 8) | ? | — | 2779 | 2968 | 189 |
| pCVar10 | (unique, 0x10000560, 8) | ? | — | 2781 | 2977 | 196 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 108 | 113 | 5 |
| pClump | (register, 0x4000, 8) | ? | — | 285 | 2998 | 2713 |
| iVar8 | (register, 0x4000, 4) | ? | — | 163 | 182 | 19 |
| pCulprit | (register, 0x4008, 8) | ? | — | 581 | 2989 | 2408 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2205 | 2205 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2205 | 2230 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2206 | 2230 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2207 | 2230 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2207 | 2208 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2208 | 2229 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2209 | 2229 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2209 | 2210 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2210 | 2228 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 382 | 2220 | 1838 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 399 | 2228 | 1829 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2221 | 2228 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2221 | 2222 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2222 | 2223 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2223 | 2224 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2224 | 2225 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2225 | 2226 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2226 | 2226 | 0 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 93 | 98 | 5 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 493 | 3020 | 2527 |
| bInACutscene | (register, 0x4010, 1) | ? | — | — | — | — |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 298 | 316 | 18 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 588 | 606 | 18 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 66 | 84 | 18 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 222 | 2994 | 2772 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 406 | 2149 | 1743 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 2982 | 3010 | 28 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 862 | 2194 | 1332 |
| pRVar2 | (unique, 0x10000b98, 8) | ? | — | 862 | 2982 | 2120 |
| pRVar2 | (unique, 0x10000ba0, 8) | ? | — | 862 | 2983 | 2121 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 255 | 2996 | 2741 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 864 | 2962 | 2098 |
| pCVar1 | (unique, 0x10000ba8, 8) | ? | — | 864 | 2984 | 2120 |
| pCVar1 | (unique, 0x10000bb0, 8) | ? | — | 864 | 2985 | 2121 |
| fVar16 | (register, 0x5000, 4) | ? | — | 141 | 153 | 12 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 636 | 2750 | 2114 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 614 | 1441 | 827 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 700 | 1441 | 741 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 409 | 2720 | 2311 |
| CVar15 | (register, 0x4048, 8) | ? | — | 488 | 3022 | 2534 |
| CVar12 | (register, 0x4040, 8) | ? | — | 1410 | 3024 | 1614 |
| CVar12 | (register, 0x4040, 8) | ? | — | 512 | 3019 | 2507 |
| CVar12 | (register, 0x4040, 8) | ? | — | 530 | 3023 | 2493 |
| CVar13 | (register, 0x4048, 8) | ? | — | 238 | 2992 | 2754 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 671 | 2183 | 1512 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 2182 | 2183 | 1 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 2183 | 2184 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2668 | 3030 | 362 |
| uVar11 | (register, 0x4040, 8) | ? | — | 132 | 2761 | 2629 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCulprit | CEntity * | 1 |
| bInACutscene | typedef Bool8 uchar | 1 |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x796a0c | INDIRECT@0x796a48 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x796a7c | INDIRECT@0x796ae8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x796bc0 | INDIRECT@0x796c08 |
| pRVar2 | (unique, 0x3b500, 8) | 0x796cfc | LOAD@0x796d04 |
| pCVar1 | (unique, 0x3b500, 8) | 0x796be4 | PTRSUB@0x796be8, PTRSUB@0x796be8, PTRSUB@0x796bec |
| pCVar14 | (register, 0x4040, 8) | 0x796cf4 | PTRSUB@0x796cf4, INT_NOTEQUAL@0x796cf8 |
| CVar12 | (register, 0x4040, 8) | 0x796c64 | SUBPIECE@0x796c64, CAST@0x796c68 |
| ExplosionType | (register, 0x4010, 4) | 0x796cf4 | CALL@0x796d1c |

### SSA Def-Use Graph

Nodes: 55 | Edges: 183

## Decompiler AST

Nodes: 1332 | Edges: 1331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x796998 | — |
| block_1 | BlockNode | B1 | 0x7969bc | — |
| block_2 | BlockNode | B2 | 0x7969c8 | — |
| block_3 | BlockNode | B3 | 0x7969d4 | — |
| block_4 | BlockNode | B4 | 0x7969e0 | — |
| block_5 | BlockNode | B5 | 0x796d34 | — |
| block_6 | BlockNode | B6 | 0x7969e8 | — |
| block_7 | BlockNode | B7 | 0x7969f8 | — |
| block_8 | BlockNode | B8 | 0x796a0c | — |
| block_9 | BlockNode | B9 | 0x796a7c | — |
| block_10 | BlockNode | B10 | 0x796a88 | — |
| block_11 | BlockNode | B11 | 0x796a94 | — |
| block_12 | BlockNode | B12 | 0x796aa0 | — |
| block_13 | BlockNode | B13 | 0x796ab8 | — |
| block_14 | BlockNode | B14 | 0x796b04 | — |
| block_15 | BlockNode | B15 | 0x796b0c | — |
| block_16 | BlockNode | B16 | 0x796bbc | — |
| block_17 | BlockNode | B17 | 0x796bc0 | — |
| block_18 | BlockNode | B18 | 0x796be4 | — |
| block_19 | BlockNode | B19 | 0x796be4 | — |
| block_20 | BlockNode | B20 | 0x796c44 | — |
| block_21 | BlockNode | B21 | 0x796c64 | — |
| block_22 | BlockNode | B22 | 0x796c68 | — |
| block_23 | BlockNode | B23 | 0x796c84 | — |
| block_24 | BlockNode | B24 | 0x796cd0 | — |
| block_25 | BlockNode | B25 | 0x796ce8 | — |
| block_26 | BlockNode | B26 | 0x796cd8 | — |
| block_27 | BlockNode | B27 | 0x796cf4 | — |
| block_28 | BlockNode | B28 | 0x796cfc | — |
| block_29 | BlockNode | B29 | 0x796cfc | — |
| block_30 | BlockNode | B30 | 0x796d20 | — |
| stmt_0 | StmtNode | load | 0x7969b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7969b0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7969b0 | 2 |
| expr_5 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7969b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000718, 8) (unique, 0x100004d0, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7969b0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000718, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7969b8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000147, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7969b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x796d20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7969b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000146, 1) (unique, 0x10000bb8, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7969b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000146, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7969b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000bb8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7969bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7969bc | 11 |
| expr_23 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7969bc | 12 |
| expr_25 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7969bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000728, 8) (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7969bc | 14 |
| expr_29 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x10000728, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7969bc | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008e8, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7969c0 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x10000bb9, 1), (const, 0x8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7969c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000bb9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7969c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x7969e8, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7969c8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7969c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7969c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7969c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000738, 8) (unique, 0x100004f0, 8), (const, 0x4c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7969c8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000738, 8), (const, 0x2a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7969cc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3a, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7969d0 | 25 |
| expr_51 | ExprNode | None (ram, 0x7969e8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7969d4 | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7969d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7969d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7969d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7969d4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000900, 8) (unique, 0x10000748, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7969d4 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000900, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7969d8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d1, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x7969dc | 33 |
| expr_67 | ExprNode | None (ram, 0x7969e8, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7969e0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1f5, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x7969e4 | 35 |
| expr_71 | ExprNode | None (ram, 0x796d34, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7969ec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7969ec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7969ec | 38 |
| expr_77 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7969ec | 39 |
| expr_79 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7969ec | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7969ec | 41 |
| expr_83 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7969ec | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7969f0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000bba, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7969f0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000bba, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7969f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x796a0c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x796a00 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_94 | StmtNode | assignment | 0x796a00 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x796a00 | 48 |
| expr_97 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x6c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x796a00 | 49 |
| expr_99 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x796a00 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x796a00 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x796a00 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x796a04 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000bc2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x796a04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000bc2, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x796a08 | 55 |
| expr_111 | ExprNode | None (ram, 0x796a7c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x796a0c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x796a0c | 57 |
| expr_115 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x796a0c | 58 |
| expr_117 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x796a0c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x796a0c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x796a0c | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x796a20 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_126 | StmtNode | load | 0x796a30 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x796a30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000198, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x796a30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000198, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x796a30 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000490, 8), (const, 0x17c, 8) | — | — |
| stmt_134 | StmtNode | load | 0x796a34 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x796a34 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x796a34 | 69 |
| expr_139 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100001b8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x796a34 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (const, 0x184, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x796a38 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x796a3c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x796a40 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x796a40 | 74 |
| expr_149 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x796a40 | 75 |
| expr_151 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x796a40 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x796a40 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x796a40 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x796a40 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a8, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x796a40 | 80 |
| expr_161 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100001a8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x796a40 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b0, 8), (const, 0x17c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x796a44 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x796a44 | 83 |
| expr_167 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x796a44 | 84 |
| expr_169 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x796a44 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x796a44 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x796a44 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x796a44 | 88 |
| expr_177 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x796a44 | 89 |
| expr_179 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100001c8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x796a44 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c0, 8), (const, 0x184, 8) | — | — |
| stmt_182 | StmtNode | call | 0x796a48 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x796a48 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x796a48 | 93 |
| expr_187 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x796a48 | 94 |
| expr_189 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x796a48 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x796a48 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x796a48 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x796a68 | 98 |
| expr_197 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x1770, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x796a6c | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0xfa0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x796a70 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | call | 0x796a78 | 101 |
| expr_203 | ExprNode | None (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x796a78 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x796a78 | 103 |
| expr_207 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x796a78 | 104 |
| expr_209 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x796a78 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x796a78 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x796a78 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | load | 0x796a7c | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x796a7c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x796a7c | 110 |
| expr_221 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x796a7c | 111 |
| expr_223 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x796a7c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x796a7c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x796a7c | 114 |
| expr_229 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x796a7c | 115 |
| expr_231 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x796a7c | 116 |
| expr_233 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x796a7c | 117 |
| expr_235 | ExprNode | (unique, 0x10000758, 8) (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x796a7c | 118 |
| expr_237 | ExprNode | (unique, 0x10000910, 8) (unique, 0x10000758, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x796a7c | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000910, 8), (const, 0x32, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x796a80 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1e8, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x796a84 | 121 |
| expr_243 | ExprNode | None (ram, 0x796a94, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x796a90 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc730, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | load | 0x796a94 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x796a94 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x796a94 | 125 |
| expr_251 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x796a94 | 126 |
| expr_253 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x796a94 | 127 |
| expr_255 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x796a94 | 128 |
| expr_257 | ExprNode | (unique, 0x10000920, 8) (unique, 0x10000768, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x796a94 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000920, 8), (const, 0x5a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x796a9c | 130 |
| expr_261 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000bca, 1), (const, 0x8, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x796a9c | 131 |
| expr_263 | ExprNode | None (ram, 0x796ab8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x796a9c | 132 |
| expr_265 | ExprNode | (unique, 0x10000bca, 1) (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | load | 0x796aa0 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x796aa0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x796aa0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x796aa0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000530, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x796aa0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000930, 8) (unique, 0x10000778, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x796aa0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000930, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | store | 0x796aa8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x796aa8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b30, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x796aa8 | 141 |
| expr_283 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xf5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x796aa8 | 142 |
| expr_285 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xf7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x796aa8 | 143 |
| expr_287 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xf5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x796aa8 | 144 |
| expr_289 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xf7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x796aa8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x796aa8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x796aa8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xf5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x796aa8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xf7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x796aa8 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x796aa8 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x796aa8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x796aa8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x796aa8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x796aa8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x796aa8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x796aa8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000940, 8) (unique, 0x10000788, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x796aa8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x10000940, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x796aa8 | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a38, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x796aa8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000550, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x796aa8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000b20, 8) (unique, 0x10000b18, 8), (const, 0x74, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x796aa8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000b20, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x796aa8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x10000b28, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x796aa8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000b38, 8) (unique, 0x10000550, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x796aa8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x10000b38, 8), (const, 0x74, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x796aa8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x10000b40, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x796aa8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x10000b48, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x796aa8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b50, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x796aa8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000bcb, 8) (unique, 0xef00, 8) | — | — |
| stmt_338 | StmtNode | store | 0x796aac | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b70, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x796aac | 170 |
| expr_341 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xfa, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x796aac | 171 |
| expr_343 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xfa, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x796aac | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x796aac | 173 |
| expr_347 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xfa, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x796aac | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfa, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x796aac | 175 |
| expr_351 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x796aac | 176 |
| expr_353 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x796aac | 177 |
| expr_355 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x10000560, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x796aac | 178 |
| expr_357 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000b58, 8), (const, 0x68, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x796aac | 179 |
| expr_359 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x10000b60, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x796aac | 180 |
| expr_361 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x10000b68, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x796aac | 181 |
| expr_363 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x10000560, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x796aac | 182 |
| expr_365 | ExprNode | (unique, 0x10000b80, 8) (unique, 0x10000b78, 8), (const, 0x68, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x796aac | 183 |
| expr_367 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000b80, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x796aac | 184 |
| expr_369 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000b88, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x796aac | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b90, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x796ab0 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (unique, 0x10000bd3, 8), (const, 0xffffffffffffff7e, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x796ab0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000bd3, 8) (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | store | 0x796ab4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bdb, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x796ab4 | 189 |
| expr_379 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xfd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x796ab4 | 190 |
| expr_381 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xfd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x796ab4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x796ab4 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xfd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x796ab4 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x796ab4 | 194 |
| expr_389 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x796ab4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000570, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x796ab4 | 196 |
| expr_393 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x10000570, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x796ab4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000968, 8) (unique, 0x100007b8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x796ab4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000968, 8), (const, 0x28, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x796ab4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000bdb, 8) (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | load | 0x796ab8 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x796ab8 | 201 |
| expr_403 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x796ab8 | 202 |
| expr_405 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x796ab8 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x796ab8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x796ab8 | 205 |
| expr_411 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x796ab8 | 206 |
| expr_413 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x796ab8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000580, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x796ab8 | 208 |
| expr_417 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x10000580, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x796ab8 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007c8, 8), (const, 0x64, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x796ac0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000155, 1) (unique, 0x10000be3, 1), (const, 0x7, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x796ac0 | 211 |
| expr_423 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000155, 1), (const, 0x28, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x796ac0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000be3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_426 | StmtNode | store | 0x796ac4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000be4, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x796ac4 | 214 |
| expr_429 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x10c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x796ac4 | 215 |
| expr_431 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x10c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x796ac4 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x796ac4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x10c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x796ac4 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x796ac4 | 219 |
| expr_439 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x796ac4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x796ac4 | 221 |
| expr_443 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x796ac4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000980, 8) (unique, 0x100007d8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x796ac4 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000980, 8), (const, 0x5a, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x796ac4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000be4, 1) (unique, 0x74700, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x796ac8 | 225 |
| expr_451 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000be5, 4), (const, 0x20000000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x796ac8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000be5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_454 | StmtNode | store | 0x796acc | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000be9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x796acc | 228 |
| expr_457 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x110, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x796acc | 229 |
| expr_459 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x110, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x796acc | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x110, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x796acc | 231 |
| expr_463 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x110, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x796acc | 232 |
| expr_465 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x110, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x796acc | 233 |
| expr_467 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7969b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7969b0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7969b0 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7969b0 | (unique, 0x10000718, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x568, 8)) | (unique, 0x10000718, 8) | (unique, 0x100004d0, 8), (const, 0x568, 8) | inferred |
| 4 | 0x7969b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000718, 8), (const, 0x2, 8) | inferred |
| 5 | 0x7969b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000147, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000147, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7969b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x796d20, 1) |  | (ram, 0x796d20, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x7969b8 | (unique, 0x10000146, 1) = int_right((unique, 0x10000bb8, 1), (const, 0x5, 4)) | (unique, 0x10000146, 1) | (unique, 0x10000bb8, 1), (const, 0x5, 4) | inferred |
| 8 | 0x7969b8 | (unique, 0x10000147, 1) = int_and((unique, 0x10000146, 1), (const, 0x1, 1)) | (unique, 0x10000147, 1) | (unique, 0x10000146, 1), (const, 0x1, 1) | inferred |
| 9 | 0x7969b8 | (unique, 0x10000bb8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bb8, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x7969bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7969bc | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7969bc | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7969bc | (unique, 0x10000728, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7969bc | (unique, 0x100008e8, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7969bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008e8, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x7969c0 | (register, 0x105, 1) = int_less((unique, 0x10000bb9, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x10000bb9, 1), (const, 0x8, 1) | inferred |
| 17 | 0x7969c0 | (unique, 0x10000bb9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bb9, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x7969c4 | if ((register, 0x105, 1)) goto (ram, 0x7969e8, 1) |  | (ram, 0x7969e8, 1), (register, 0x105, 1) | inferred |
| 19 | 0x7969c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x7969c8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7969c8 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7969c8 | (unique, 0x10000738, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x4c0, 8)) | (unique, 0x10000738, 8) | (unique, 0x100004f0, 8), (const, 0x4c0, 8) | inferred |
| 23 | 0x7969c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000738, 8), (const, 0x2a, 8) | inferred |
| 24 | 0x7969cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3a, 1) | inferred |
| 25 | 0x7969d0 | if ((register, 0x108, 1)) goto (ram, 0x7969e8, 1) |  | (ram, 0x7969e8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7969d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x7969d4 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7969d4 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7969d4 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7969d4 | (unique, 0x10000900, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x0, 8)) | (unique, 0x10000900, 8) | (unique, 0x10000748, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7969d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000900, 8), (const, 0x32, 8) | inferred |
| 32 | 0x7969d8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d1, 2) | inferred |
| 33 | 0x7969dc | if ((register, 0x108, 1)) goto (ram, 0x7969e8, 1) |  | (ram, 0x7969e8, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7969e0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1f5, 2) | inferred |
| 35 | 0x7969e4 | if ((register, 0x108, 1)) goto (ram, 0x796d34, 1) |  | (ram, 0x796d34, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7969ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 37 | 0x7969ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | inferred |
| 38 | 0x7969ec | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x5d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x7969ec | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x5d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x5d, 4) | inferred |
| 40 | 0x7969ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 41 | 0x7969ec | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x5d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x7969ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5d, 4) | inferred |
| 43 | 0x7969f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000bba, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000bba, 8) | inferred |
| 44 | 0x7969f0 | (unique, 0x10000bba, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000bba, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x7969f4 | if ((register, 0x108, 1)) goto (ram, 0x796a0c, 1) |  | (ram, 0x796a0c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x796a00 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 47 | 0x796a00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4) | inferred |
| 48 | 0x796a00 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x6c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x6c, 4) | inferred |
| 49 | 0x796a00 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x6c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x6c, 4) | inferred |
| 50 | 0x796a00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 51 | 0x796a00 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x6c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x6c, 4) | inferred |
| 52 | 0x796a00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6c, 4) | inferred |
| 53 | 0x796a04 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000bc2, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000bc2, 8) | inferred |
| 54 | 0x796a04 | (unique, 0x10000bc2, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000bc2, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x796a08 | if ((register, 0x108, 1)) goto (ram, 0x796a7c, 1) |  | (ram, 0x796a7c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x796a0c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 57 | 0x796a0c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 58 | 0x796a0c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 59 | 0x796a0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x796a0c | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 61 | 0x796a0c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 62 | 0x796a20 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 63 | 0x796a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x796a30 | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 65 | 0x796a30 | (unique, 0x10000490, 8) = ptradd((unique, 0x10000198, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000198, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 66 | 0x796a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (const, 0x17c, 8) | inferred |
| 67 | 0x796a34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x796a34 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 69 | 0x796a34 | (unique, 0x100004a0, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 70 | 0x796a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x184, 8) | inferred |
| 71 | 0x796a38 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | exact |
| 72 | 0x796a3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 73 | 0x796a40 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 74 | 0x796a40 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x9f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x796a40 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x9f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x796a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 77 | 0x796a40 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x9f, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x9f, 4) | inferred |
| 78 | 0x796a40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9f, 4) | inferred |
| 79 | 0x796a40 | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 80 | 0x796a40 | (unique, 0x100004b0, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 81 | 0x796a40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b0, 8), (const, 0x17c, 8) | inferred |
| 82 | 0x796a44 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 83 | 0x796a44 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xa1, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xa1, 4) | inferred |
| 84 | 0x796a44 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xa1, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xa1, 4) | inferred |
| 85 | 0x796a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 86 | 0x796a44 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xa1, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xa1, 4) | inferred |
| 87 | 0x796a44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa1, 4) | inferred |
| 88 | 0x796a44 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 89 | 0x796a44 | (unique, 0x100004c0, 8) = ptradd((unique, 0x100001c8, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100001c8, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 90 | 0x796a44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c0, 8), (const, 0x184, 8) | inferred |
| 91 | 0x796a48 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 92 | 0x796a48 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4) | inferred |
| 93 | 0x796a48 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xa3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xa3, 4) | inferred |
| 94 | 0x796a48 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xa3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xa3, 4) | inferred |
| 95 | 0x796a48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 96 | 0x796a48 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xa3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xa3, 4) | inferred |
| 97 | 0x796a48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa3, 4) | inferred |
| 98 | 0x796a68 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x1770, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x1770, 4) | inferred |
| 99 | 0x796a6c | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0xfa0, 4) | exact |
| 100 | 0x796a70 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 101 | 0x796a78 | (ram, 0x324570, 8)((const, 0x7d, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | inferred |
| 102 | 0x796a78 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc6, 4) | inferred |
| 103 | 0x796a78 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc6, 4) | inferred |
| 104 | 0x796a78 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc6, 4) | inferred |
| 105 | 0x796a78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 106 | 0x796a78 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xc6, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xc6, 4) | inferred |
| 107 | 0x796a78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc6, 4) | inferred |
| 108 | 0x796a7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x796a7c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 110 | 0x796a7c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 111 | 0x796a7c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 112 | 0x796a7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 113 | 0x796a7c | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 114 | 0x796a7c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 115 | 0x796a7c | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x796a7c | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 117 | 0x796a7c | (unique, 0x10000758, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 118 | 0x796a7c | (unique, 0x10000910, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000758, 8), (const, 0x0, 8) | inferred |
| 119 | 0x796a7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000910, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000910, 8), (const, 0x32, 8) | inferred |
| 120 | 0x796a80 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1e8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e8, 2) | inferred |
| 121 | 0x796a84 | if ((register, 0x108, 1)) goto (ram, 0x796a94, 1) |  | (ram, 0x796a94, 1), (register, 0x108, 1) | inferred |
| 122 | 0x796a90 | (ram, 0xcdc730, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc730, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x796a94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x796a94 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 125 | 0x796a94 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x796a94 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 127 | 0x796a94 | (unique, 0x10000768, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 128 | 0x796a94 | (unique, 0x10000920, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000768, 8), (const, 0x0, 8) | inferred |
| 129 | 0x796a94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000920, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000920, 8), (const, 0x5a, 8) | inferred |
| 130 | 0x796a9c | (unique, 0x1d00, 1) = int_less((unique, 0x10000bca, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000bca, 1), (const, 0x8, 1) | inferred |
| 131 | 0x796a9c | if ((unique, 0x1d00, 1)) goto (ram, 0x796ab8, 1) |  | (ram, 0x796ab8, 1), (unique, 0x1d00, 1) | inferred |
| 132 | 0x796a9c | (unique, 0x10000bca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bca, 1) | (unique, 0x4a100, 1) | inferred |
| 133 | 0x796aa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x796aa0 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x796aa0 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 136 | 0x796aa0 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 137 | 0x796aa0 | (unique, 0x10000930, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x10000930, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 138 | 0x796aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000930, 8), (const, 0x28, 8) | inferred |
| 139 | 0x796aa8 | *((unique, 0x10000bcb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0x0, 8) | exact |
| 140 | 0x796aa8 | *((unique, 0x10000b30, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b30, 8), (const, 0x0, 4) | exact |
| 141 | 0x796aa8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xf5, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xf5, 4) | inferred |
| 142 | 0x796aa8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xf7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xf7, 4) | inferred |
| 143 | 0x796aa8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xf5, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xf5, 4) | inferred |
| 144 | 0x796aa8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xf7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xf7, 4) | inferred |
| 145 | 0x796aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 146 | 0x796aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 147 | 0x796aa8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xf5, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xf5, 4) | inferred |
| 148 | 0x796aa8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xf7, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xf7, 4) | inferred |
| 149 | 0x796aa8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 150 | 0x796aa8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf7, 4) | inferred |
| 151 | 0x796aa8 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x796aa8 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x796aa8 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 154 | 0x796aa8 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 155 | 0x796aa8 | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 156 | 0x796aa8 | (unique, 0x10000940, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x68, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000788, 8), (const, 0x68, 8) | inferred |
| 157 | 0x796aa8 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000940, 8), (const, 0x0, 8) | inferred |
| 158 | 0x796aa8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a38, 8), (const, 0x8, 8) | inferred |
| 159 | 0x796aa8 | (unique, 0x10000b18, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 160 | 0x796aa8 | (unique, 0x10000b20, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x74, 8)) | (unique, 0x10000b20, 8) | (unique, 0x10000b18, 8), (const, 0x74, 8) | inferred |
| 161 | 0x796aa8 | (unique, 0x10000b28, 8) = ptrsub((unique, 0x10000b20, 8), (const, 0x0, 8)) | (unique, 0x10000b28, 8) | (unique, 0x10000b20, 8), (const, 0x0, 8) | inferred |
| 162 | 0x796aa8 | (unique, 0x10000b30, 8) = ptrsub((unique, 0x10000b28, 8), (const, 0x4, 8)) | (unique, 0x10000b30, 8) | (unique, 0x10000b28, 8), (const, 0x4, 8) | inferred |
| 163 | 0x796aa8 | (unique, 0x10000b38, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000b38, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 164 | 0x796aa8 | (unique, 0x10000b40, 8) = ptrsub((unique, 0x10000b38, 8), (const, 0x74, 8)) | (unique, 0x10000b40, 8) | (unique, 0x10000b38, 8), (const, 0x74, 8) | inferred |
| 165 | 0x796aa8 | (unique, 0x10000b48, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0x0, 8)) | (unique, 0x10000b48, 8) | (unique, 0x10000b40, 8), (const, 0x0, 8) | inferred |
| 166 | 0x796aa8 | (unique, 0x10000b50, 8) = ptrsub((unique, 0x10000b48, 8), (const, 0x8, 8)) | (unique, 0x10000b50, 8) | (unique, 0x10000b48, 8), (const, 0x8, 8) | inferred |
| 167 | 0x796aa8 | *((unique, 0x10000b50, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b50, 8), (const, 0x0, 4) | exact |
| 168 | 0x796aa8 | (unique, 0x10000bcb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000bcb, 8) | (unique, 0xef00, 8) | inferred |
| 169 | 0x796aac | *((unique, 0x10000b70, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b70, 8), (const, 0x0, 4) | exact |
| 170 | 0x796aac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xfa, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xfa, 4) | inferred |
| 171 | 0x796aac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xfa, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xfa, 4) | inferred |
| 172 | 0x796aac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 173 | 0x796aac | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xfa, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xfa, 4) | inferred |
| 174 | 0x796aac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfa, 4) | inferred |
| 175 | 0x796aac | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x796aac | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 177 | 0x796aac | (unique, 0x10000b58, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000b58, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 178 | 0x796aac | (unique, 0x10000b60, 8) = ptrsub((unique, 0x10000b58, 8), (const, 0x68, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000b58, 8), (const, 0x68, 8) | inferred |
| 179 | 0x796aac | (unique, 0x10000b68, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x0, 8)) | (unique, 0x10000b68, 8) | (unique, 0x10000b60, 8), (const, 0x0, 8) | inferred |
| 180 | 0x796aac | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x0, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000b68, 8), (const, 0x0, 8) | inferred |
| 181 | 0x796aac | (unique, 0x10000b78, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000b78, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 182 | 0x796aac | (unique, 0x10000b80, 8) = ptrsub((unique, 0x10000b78, 8), (const, 0x68, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000b78, 8), (const, 0x68, 8) | inferred |
| 183 | 0x796aac | (unique, 0x10000b88, 8) = ptrsub((unique, 0x10000b80, 8), (const, 0x0, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000b80, 8), (const, 0x0, 8) | inferred |
| 184 | 0x796aac | (unique, 0x10000b90, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x4, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000b88, 8), (const, 0x4, 8) | inferred |
| 185 | 0x796aac | *((unique, 0x10000b90, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b90, 8), (const, 0x0, 4) | exact |
| 186 | 0x796ab0 | (register, 0x4048, 8) = int_and((unique, 0x10000bd3, 8), (const, 0xffffffffffffff7e, 8)) | (register, 0x4048, 8) | (unique, 0x10000bd3, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 187 | 0x796ab0 | (unique, 0x10000bd3, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bd3, 8) | (register, 0x4048, 8) | inferred |
| 188 | 0x796ab4 | *((unique, 0xc200, 8)) = (unique, 0x10000bdb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bdb, 8) | exact |
| 189 | 0x796ab4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xfd, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xfd, 4) | inferred |
| 190 | 0x796ab4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xfd, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xfd, 4) | inferred |
| 191 | 0x796ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 192 | 0x796ab4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xfd, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xfd, 4) | inferred |
| 193 | 0x796ab4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfd, 4) | inferred |
| 194 | 0x796ab4 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x796ab4 | (unique, 0x10000570, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 196 | 0x796ab4 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 197 | 0x796ab4 | (unique, 0x10000968, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x796ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000968, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000968, 8), (const, 0x28, 8) | inferred |
| 199 | 0x796ab4 | (unique, 0x10000bdb, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bdb, 8) | (register, 0x4048, 8) | inferred |
| 200 | 0x796ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x796ab8 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 202 | 0x796ab8 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 203 | 0x796ab8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 204 | 0x796ab8 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 205 | 0x796ab8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 206 | 0x796ab8 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x796ab8 | (unique, 0x10000580, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x796ab8 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 209 | 0x796ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c8, 8), (const, 0x64, 8) | inferred |
| 210 | 0x796ac0 | (unique, 0x10000155, 1) = int_and((unique, 0x10000be3, 1), (const, 0x7, 1)) | (unique, 0x10000155, 1) | (unique, 0x10000be3, 1), (const, 0x7, 1) | inferred |
| 211 | 0x796ac0 | (unique, 0x74700, 1) = int_or((unique, 0x10000155, 1), (const, 0x28, 1)) | (unique, 0x74700, 1) | (unique, 0x10000155, 1), (const, 0x28, 1) | inferred |
| 212 | 0x796ac0 | (unique, 0x10000be3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000be3, 1) | (unique, 0x4a100, 1) | inferred |
| 213 | 0x796ac4 | *((unique, 0xbc00, 8)) = (unique, 0x10000be4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000be4, 1) | exact |
| 214 | 0x796ac4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x10c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x10c, 4) | inferred |
| 215 | 0x796ac4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x10c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x10c, 4) | inferred |
| 216 | 0x796ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 217 | 0x796ac4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x10c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x10c, 4) | inferred |
| 218 | 0x796ac4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10c, 4) | inferred |
| 219 | 0x796ac4 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x796ac4 | (unique, 0x10000590, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x796ac4 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 222 | 0x796ac4 | (unique, 0x10000980, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x10000980, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x796ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000980, 8), (const, 0x5a, 8) | inferred |
| 224 | 0x796ac4 | (unique, 0x10000be4, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000be4, 1) | (unique, 0x74700, 1) | inferred |
| 225 | 0x796ac8 | (unique, 0x59b00, 4) = int_or((unique, 0x10000be5, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000be5, 4), (const, 0x20000000, 4) | inferred |
| 226 | 0x796ac8 | (unique, 0x10000be5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000be5, 4) | (unique, 0x48f00, 4) | inferred |
| 227 | 0x796acc | *((unique, 0xc000, 8)) = (unique, 0x10000be9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000be9, 4) | exact |
| 228 | 0x796acc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x110, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x110, 4) | inferred |
| 229 | 0x796acc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x110, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x110, 4) | inferred |
| 230 | 0x796acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 231 | 0x796acc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x110, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x110, 4) | inferred |
| 232 | 0x796acc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x110, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x110, 4) | inferred |
| 233 | 0x796acc | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x796acc | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x796acc | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x796acc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e8, 8), (const, 0x64, 8) | inferred |
| 237 | 0x796acc | (unique, 0x10000be9, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000be9, 4) | (unique, 0x59b00, 4) | inferred |
| 238 | 0x796ad8 | (unique, 0x10000bed, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000bed, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x796ad8 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x796ad8 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 241 | 0x796ad8 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 242 | 0x796ad8 | (unique, 0x10000998, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x0, 8)) | (unique, 0x10000998, 8) | (unique, 0x100007f8, 8), (const, 0x0, 8) | inferred |
| 243 | 0x796ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000998, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000998, 8), (const, 0x20, 8) | inferred |
| 244 | 0x796ad8 | (register, 0x4000, 8) = cast((unique, 0x10000bed, 8)) | (register, 0x4000, 8) | (unique, 0x10000bed, 8) | inferred |
| 245 | 0x796ae4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 246 | 0x796ae4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11b, 4) | inferred |
| 247 | 0x796ae4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11b, 4) | inferred |
| 248 | 0x796ae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 249 | 0x796ae4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x11b, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x11b, 4) | inferred |
| 250 | 0x796ae4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11b, 4) | inferred |
| 251 | 0x796ae4 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x796ae4 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 253 | 0x796ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x660, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c0, 8), (const, 0x660, 8) | inferred |
| 254 | 0x796ae8 | (ram, 0x323d50, 8)((register, 0x4000, 8), (const, 0x4000, 4)) |  | (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | inferred |
| 255 | 0x796ae8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4) | inferred |
| 256 | 0x796ae8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11d, 4) | inferred |
| 257 | 0x796ae8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11d, 4) | inferred |
| 258 | 0x796ae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 259 | 0x796ae8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x11d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x11d, 4) | inferred |
| 260 | 0x796ae8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11d, 4) | inferred |
| 261 | 0x796aec | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x796aec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000300, 8), (const, 0x758, 8) | inferred |
| 263 | 0x796af4 | (ram, 0x3281c0, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 264 | 0x796af4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x128, 4) | inferred |
| 265 | 0x796af4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x128, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x128, 4) | inferred |
| 266 | 0x796af4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x128, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x128, 4) | inferred |
| 267 | 0x796af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 268 | 0x796af4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x128, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x128, 4) | inferred |
| 269 | 0x796af4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x128, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x128, 4) | inferred |
| 270 | 0x796af8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 271 | 0x796af8 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x796af8 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 273 | 0x796af8 | (unique, 0x10000810, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x100005d8, 8), (const, 0x0, 8) | inferred |
| 274 | 0x796af8 | (unique, 0x100009a8, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x0, 8)) | (unique, 0x100009a8, 8) | (unique, 0x10000810, 8), (const, 0x0, 8) | inferred |
| 275 | 0x796af8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009a8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009a8, 8), (const, 0x32, 8) | inferred |
| 276 | 0x796afc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d1, 2) | inferred |
| 277 | 0x796b00 | if ((register, 0x108, 1)) goto (ram, 0x796bc0, 1) |  | (ram, 0x796bc0, 1), (register, 0x108, 1) | inferred |
| 278 | 0x796b04 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1f5, 2) | inferred |
| 279 | 0x796b08 | if ((register, 0x108, 1)) goto (ram, 0x796bc0, 1) |  | (ram, 0x796bc0, 1), (register, 0x108, 1) | inferred |
| 280 | 0x796b18 | (ram, 0x323990, 8)((unique, 0x10000bf5, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x323990, 8), (unique, 0x10000bf5, 8), (const, 0x5, 4), (cons... | inferred |
| 281 | 0x796b18 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x147, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x147, 4) | inferred |
| 282 | 0x796b18 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x147, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x147, 4) | inferred |
| 283 | 0x796b18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 284 | 0x796b18 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x147, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x147, 4) | inferred |
| 285 | 0x796b18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x147, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x147, 4) | inferred |
| 286 | 0x796b18 | (unique, 0x10000bf5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bf5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 287 | 0x796b28 | (ram, 0x323990, 8)((unique, 0x10000bfd, 8), (const, 0x6, 4), (const, 0x0, 1)) |  | (ram, 0x323990, 8), (unique, 0x10000bfd, 8), (const, 0x6, 4), (cons... | inferred |
| 288 | 0x796b28 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x14f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x14f, 4) | inferred |
| 289 | 0x796b28 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x14f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x14f, 4) | inferred |
| 290 | 0x796b28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 291 | 0x796b28 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x14f, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x14f, 4) | inferred |
| 292 | 0x796b28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14f, 4) | inferred |
| 293 | 0x796b28 | (unique, 0x10000bfd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bfd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 294 | 0x796b38 | (ram, 0x320550, 8)((unique, 0x10000c05, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000c05, 8), (const, 0x0, 4), (cons... | inferred |
| 295 | 0x796b38 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x156, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x156, 4) | inferred |
| 296 | 0x796b38 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x156, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x156, 4) | inferred |
| 297 | 0x796b38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 298 | 0x796b38 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x156, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x156, 4) | inferred |
| 299 | 0x796b38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x156, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x156, 4) | inferred |
| 300 | 0x796b38 | (unique, 0x10000c05, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c05, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 301 | 0x796b48 | (ram, 0x320550, 8)((unique, 0x10000c0d, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000c0d, 8), (const, 0x1, 4), (cons... | inferred |
| 302 | 0x796b48 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x15c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x15c, 4) | inferred |
| 303 | 0x796b48 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x15c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x15c, 4) | inferred |
| 304 | 0x796b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 305 | 0x796b48 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x15c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x15c, 4) | inferred |
| 306 | 0x796b48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15c, 4) | inferred |
| 307 | 0x796b48 | (unique, 0x10000c0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c0d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 308 | 0x796b58 | (ram, 0x320550, 8)((unique, 0x10000c15, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000c15, 8), (const, 0x2, 4), (cons... | inferred |
| 309 | 0x796b58 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x162, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x162, 4) | inferred |
| 310 | 0x796b58 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x162, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x162, 4) | inferred |
| 311 | 0x796b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 312 | 0x796b58 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x162, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x162, 4) | inferred |
| 313 | 0x796b58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x162, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x162, 4) | inferred |
| 314 | 0x796b58 | (unique, 0x10000c15, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c15, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 315 | 0x796b68 | (ram, 0x320550, 8)((unique, 0x10000c1d, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000c1d, 8), (const, 0x3, 4), (cons... | inferred |
| 316 | 0x796b68 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x16a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x16a, 4) | inferred |
| 317 | 0x796b68 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x16a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x16a, 4) | inferred |
| 318 | 0x796b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 319 | 0x796b68 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x16a, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x16a, 4) | inferred |
| 320 | 0x796b68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16a, 4) | inferred |
| 321 | 0x796b68 | (unique, 0x10000c1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c1d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 322 | 0x796b78 | (ram, 0x320550, 8)((unique, 0x10000c25, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000c25, 8), (const, 0x4, 4), (cons... | inferred |
| 323 | 0x796b78 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x170, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x170, 4) | inferred |
| 324 | 0x796b78 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x170, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x170, 4) | inferred |
| 325 | 0x796b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 326 | 0x796b78 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x170, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x170, 4) | inferred |
| 327 | 0x796b78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x170, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x170, 4) | inferred |
| 328 | 0x796b78 | (unique, 0x10000c25, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c25, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 329 | 0x796b88 | (ram, 0x320550, 8)((unique, 0x10000c2d, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (unique, 0x10000c2d, 8), (const, 0x5, 4), (cons... | inferred |
| 330 | 0x796b88 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x176, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x176, 4) | inferred |
| 331 | 0x796b88 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x176, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x176, 4) | inferred |
| 332 | 0x796b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 333 | 0x796b88 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x176, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x176, 4) | inferred |
| 334 | 0x796b88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x176, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x176, 4) | inferred |
| 335 | 0x796b88 | (unique, 0x10000c2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c2d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 336 | 0x796b98 | (ram, 0x31b890, 8)((unique, 0x10000c35, 8), (const, 0x5, 4), (const, 0x1, 4)) |  | (ram, 0x31b890, 8), (unique, 0x10000c35, 8), (const, 0x5, 4), (cons... | inferred |
| 337 | 0x796b98 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x17b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x17b, 4) | inferred |
| 338 | 0x796b98 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x17b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x17b, 4) | inferred |
| 339 | 0x796b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 340 | 0x796b98 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x17b, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x17b, 4) | inferred |
| 341 | 0x796b98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17b, 4) | inferred |
| 342 | 0x796b98 | (unique, 0x10000c35, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c35, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 343 | 0x796b9c | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x796ba4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x796ba4 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x796ba4 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x800, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000320, 8), (const, 0x800, 8) | inferred |
| 347 | 0x796ba4 | (unique, 0xc200, 8) = ptradd((unique, 0x100005e8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 348 | 0x796bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 349 | 0x796bb0 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000180, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000180, 8),... | inferred |
| 350 | 0x796bb0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x18c, 4) | inferred |
| 351 | 0x796bb0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x18c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x18c, 4) | inferred |
| 352 | 0x796bb0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x18c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x18c, 4) | inferred |
| 353 | 0x796bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 354 | 0x796bb0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x18c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x18c, 4) | inferred |
| 355 | 0x796bb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18c, 4) | inferred |
| 356 | 0x796bb0 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 357 | 0x796bb8 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 358 | 0x796bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x796bc0, 1) |  | (ram, 0x796bc0, 1), (unique, 0x31600, 1) | inferred |
| 359 | 0x796bbc | (unique, 0x10000c3d, 8) = (stack, 0xffffffffffffffc8, 8) + (const, 0x2, 8) | (unique, 0x10000c3d, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2, 8) | exact |
| 360 | 0x796bbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 361 | 0x796bbc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x194, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x194, 4) | inferred |
| 362 | 0x796bbc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x194, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x194, 4) | inferred |
| 363 | 0x796bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 364 | 0x796bbc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x194, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x194, 4) | inferred |
| 365 | 0x796bbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x194, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x194, 4) | inferred |
| 366 | 0x796bbc | (unique, 0xbc00, 8) = cast((unique, 0x10000c3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c3d, 8) | inferred |
| 367 | 0x796bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x796bc0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 369 | 0x796bc0 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0... | inferred |
| 370 | 0x796bc0 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0... | inferred |
| 371 | 0x796bc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 372 | 0x796bc0 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0... | inferred |
| 373 | 0x796bc0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 374 | 0x796bc0 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x796bc0 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 376 | 0x796bc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f8, 8), (const, 0x61a, 8) | inferred |
| 377 | 0x796bc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x796bc4 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x796bc4 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 380 | 0x796bc4 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000608, 8), (const, 0x0, 8) | inferred |
| 381 | 0x796bc4 | (unique, 0x100009b8, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x100009b8, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 382 | 0x796bc4 | (unique, 0x10000a78, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x0, 8)) | (unique, 0x10000a78, 8) | (unique, 0x100009b8, 8), (const, 0x0, 8) | inferred |
| 383 | 0x796bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a78, 8), (const, 0x18, 8) | inferred |
| 384 | 0x796bc8 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x796bc8 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 386 | 0x796bc8 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000618, 8), (const, 0x0, 8) | inferred |
| 387 | 0x796bc8 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0x10000840, 8), (const, 0x0, 8) | inferred |
| 388 | 0x796bc8 | (unique, 0x10000a88, 8) = ptrsub((unique, 0x100009c8, 8), (const, 0x0, 8)) | (unique, 0x10000a88, 8) | (unique, 0x100009c8, 8), (const, 0x0, 8) | inferred |
| 389 | 0x796bc8 | (unique, 0x10000c45, 8) = ptrsub((unique, 0x10000a88, 8), (const, 0x8, 8)) | (unique, 0x10000c45, 8) | (unique, 0x10000a88, 8), (const, 0x8, 8) | inferred |
| 390 | 0x796bc8 | (unique, 0x23700, 8) = cast((unique, 0x10000c45, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c45, 8) | inferred |
| 391 | 0x796bcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 392 | 0x796bcc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1a3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1a3, 4) | inferred |
| 393 | 0x796bcc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1a3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1a3, 4) | inferred |
| 394 | 0x796bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 395 | 0x796bcc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1a3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1a3, 4) | inferred |
| 396 | 0x796bcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a3, 4) | inferred |
| 397 | 0x796bcc | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x796bcc | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 399 | 0x796bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000628, 8), (const, 0x634, 8) | inferred |
| 400 | 0x796bd0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 401 | 0x796bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 402 | 0x796bd8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 403 | 0x796bdc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 404 | 0x796bdc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1ba, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1ba, 4) | inferred |
| 405 | 0x796bdc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1ba, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1ba, 4) | inferred |
| 406 | 0x796bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 407 | 0x796bdc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1ba, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1ba, 4) | inferred |
| 408 | 0x796bdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ba, 4) | inferred |
| 409 | 0x796bdc | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x796bdc | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 411 | 0x796bdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000638, 8), (const, 0x666, 8) | inferred |
| 412 | 0x796be0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 413 | 0x796be0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1bd, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1bd, 4) | inferred |
| 414 | 0x796be0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1bd, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1bd, 4) | inferred |
| 415 | 0x796be0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 416 | 0x796be0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1bd, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1bd, 4) | inferred |
| 417 | 0x796be0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1bd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1bd, 4) | inferred |
| 418 | 0x796be0 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x796be0 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 420 | 0x796be0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000648, 8), (const, 0x61a, 8) | inferred |
| 421 | 0x796be4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 422 | 0x796be4 | (unique, 0x3b500, 8) = phi((unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8) | inferred |
| 423 | 0x796be4 | (unique, 0x10000ba8, 8) = copy((unique, 0x10000c4d, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x10000c4d, 8) | inferred |
| 424 | 0x796be4 | (unique, 0x10000bb0, 8) = copy((unique, 0x10000c55, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000c55, 8) | inferred |
| 425 | 0x796be4 | (unique, 0x10000c4d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x23700, 8) | inferred |
| 426 | 0x796be4 | (unique, 0x10000c55, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c55, 8) | (unique, 0x23700, 8) | inferred |
| 427 | 0x796be8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c5d, 8) | exact |
| 428 | 0x796be8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 429 | 0x796be8 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 430 | 0x796be8 | (unique, 0x10000af0, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000af0, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 431 | 0x796be8 | (unique, 0x10000af8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000af8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 432 | 0x796be8 | (unique, 0x10000c6d, 8) = (unique, 0x10000c65, 8) + (const, 0x4, 8) | (unique, 0x10000c6d, 8) | (unique, 0x10000c65, 8), (const, 0x4, 8) | exact |
| 433 | 0x796be8 | (unique, 0x10000c5d, 8) = ptrsub((unique, 0x10000af0, 8), (const, 0x0, 4)) | (unique, 0x10000c5d, 8) | (unique, 0x10000af0, 8), (const, 0x0, 4) | inferred |
| 434 | 0x796be8 | (unique, 0x10000c65, 8) = cast((unique, 0x10000af8, 8)) | (unique, 0x10000c65, 8) | (unique, 0x10000af8, 8) | inferred |
| 435 | 0x796be8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000c6d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c6d, 8) | inferred |
| 436 | 0x796bec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x796bec | (unique, 0x10000b08, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b08, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 438 | 0x796bec | (unique, 0x10000c7d, 8) = (unique, 0x10000c75, 8) + (const, 0x8, 8) | (unique, 0x10000c7d, 8) | (unique, 0x10000c75, 8), (const, 0x8, 8) | exact |
| 439 | 0x796bec | (unique, 0x10000c75, 8) = cast((unique, 0x10000b08, 8)) | (unique, 0x10000c75, 8) | (unique, 0x10000b08, 8) | inferred |
| 440 | 0x796bec | (unique, 0xc000, 8) = cast((unique, 0x10000c7d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c7d, 8) | inferred |
| 441 | 0x796c08 | (ram, 0x324410, 8)((unique, 0x10000188, 8), (const, 0x3ecccccd, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x324410, 8), (unique, 0x10000188, 8), (const, 0x3ecccccd, 4)... | inferred |
| 442 | 0x796c08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e3, 4) | inferred |
| 443 | 0x796c08 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1e3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1e3, 4) | inferred |
| 444 | 0x796c08 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1e3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1e3, 4) | inferred |
| 445 | 0x796c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 446 | 0x796c08 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1e3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1e3, 4) | inferred |
| 447 | 0x796c08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e3, 4) | inferred |
| 448 | 0x796c08 | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 449 | 0x796c10 | (ram, 0x327310, 8)((unique, 0x10000c85, 8)) |  | (ram, 0x327310, 8), (unique, 0x10000c85, 8) | inferred |
| 450 | 0x796c10 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1e6, 4) | inferred |
| 451 | 0x796c10 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1e6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1e6, 4) | inferred |
| 452 | 0x796c10 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1e6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1e6, 4) | inferred |
| 453 | 0x796c10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 454 | 0x796c10 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1e6, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1e6, 4) | inferred |
| 455 | 0x796c10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e6, 4) | inferred |
| 456 | 0x796c10 | (unique, 0x10000c85, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c85, 8) | (register, 0x4000, 8) | inferred |
| 457 | 0x796c14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x796c14 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x796c14 | (unique, 0x10000658, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 460 | 0x796c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000658, 8), (const, 0x568, 8) | inferred |
| 461 | 0x796c18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 462 | 0x796c18 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x796c18 | (unique, 0x10000668, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 464 | 0x796c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000668, 8), (const, 0x61a, 8) | inferred |
| 465 | 0x796c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 466 | 0x796c1c | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x796c1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d8, 8), (const, 0xa84, 8) | inferred |
| 468 | 0x796c28 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 469 | 0x796c2c | (unique, 0x10000c95, 8) = int_and((unique, 0x10000c8d, 8), (const, 0xffff7fffffffffaf, 8)) | (unique, 0x10000c95, 8) | (unique, 0x10000c8d, 8), (const, 0xffff7fffffffffaf, 8) | inferred |
| 470 | 0x796c2c | (unique, 0x10000c8d, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c8d, 8) | (register, 0x4048, 8) | inferred |
| 471 | 0x796c2c | (register, 0x4040, 8) = cast((unique, 0x10000c95, 8)) | (register, 0x4040, 8) | (unique, 0x10000c95, 8) | inferred |
| 472 | 0x796c30 | (unique, 0x24300, 1) = int_and((unique, 0x10000c9d, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c9d, 1), (const, 0xfe, 1) | inferred |
| 473 | 0x796c30 | (unique, 0x10000c9d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c9d, 1) | (unique, 0x4a100, 1) | inferred |
| 474 | 0x796c34 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 475 | 0x796c34 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1fe, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1fe, 4) | inferred |
| 476 | 0x796c34 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1fe, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1fe, 4) | inferred |
| 477 | 0x796c34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 478 | 0x796c34 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1fe, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1fe, 4) | inferred |
| 479 | 0x796c34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1fe, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1fe, 4) | inferred |
| 480 | 0x796c34 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x796c34 | (unique, 0x10000680, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 482 | 0x796c34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000680, 8), (const, 0x61a, 8) | inferred |
| 483 | 0x796c38 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 484 | 0x796c38 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x200, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x200, 4) | inferred |
| 485 | 0x796c38 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x200, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x200, 4) | inferred |
| 486 | 0x796c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 487 | 0x796c38 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x200, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x200, 4) | inferred |
| 488 | 0x796c38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x200, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x200, 4) | inferred |
| 489 | 0x796c38 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x796c38 | (unique, 0x10000690, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 491 | 0x796c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000690, 8), (const, 0x568, 8) | inferred |
| 492 | 0x796c3c | *((unique, 0xbc00, 8)) = (unique, 0x10000c9e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c9e, 1) | exact |
| 493 | 0x796c3c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x203, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x203, 4) | inferred |
| 494 | 0x796c3c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x203, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x203, 4) | inferred |
| 495 | 0x796c3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 496 | 0x796c3c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x203, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x203, 4) | inferred |
| 497 | 0x796c3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x203, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x203, 4) | inferred |
| 498 | 0x796c3c | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x796c3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000408, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000408, 8), (const, 0xa84, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x796998\n0x7969b8"]
    BB1["Block 1\n0x7969bc\n0x7969c4"]
    BB2["Block 2\n0x7969c8\n0x7969d0"]
    BB3["Block 3\n0x7969d4\n0x7969dc"]
    BB4["Block 4\n0x7969e0\n0x7969e4"]
    BB5["Block 5\n0x796d34\n0x796d40"]
    BB6["Block 6\n0x7969e8\n0x7969f4"]
    BB7["Block 7\n0x7969f8\n0x796a08"]
    BB8["Block 8\n0x796a0c\n0x796a78"]
    BB9["Block 9\n0x796a7c\n0x796a84"]
    BB10["Block 10\n0x796a88\n0x796a90"]
    BB11["Block 11\n0x796a94\n0x796a9c"]
    BB12["Block 12\n0x796aa0\n0x796ab4"]
    BB13["Block 13\n0x796ab8\n0x796b00"]
    BB14["Block 14\n0x796b04\n0x796b08"]
    BB15["Block 15\n0x796b0c\n0x796bb8"]
    BB16["Block 16\n0x796bbc\n0x796bbc"]
    BB17["Block 17\n0x796bc0\n0x796be4"]
    BB18["Block 18\n0x796be4\n0x796be4"]
    BB19["Block 19\n0x796be4\n0x796c40"]
    BB20["Block 20\n0x796c44\n0x796c60"]
    BB21["Block 21\n0x796c64\n0x796c64"]
    BB22["Block 22\n0x796c68\n0x796c80"]
    BB23["Block 23\n0x796c84\n0x796ccc"]
    BB24["Block 24\n0x796cd0\n0x796cd4"]
    BB25["Block 25\n0x796ce8\n0x796cf0"]
    BB26["Block 26\n0x796cd8\n0x796ce4"]
    BB27["Block 27\n0x796cf4\n0x796cfc"]
    BB28["Block 28\n0x796cfc\n0x796cfc"]
    BB29["Block 29\n0x796cfc\n0x796d1c"]
    BB30["Block 30\n0x796d20\n0x796d30"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB30
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x796998 | 0x7969b8 | 0 | 2 |
| 1 | 0x7969bc | 0x7969c4 | 1 | 2 |
| 2 | 0x7969c8 | 0x7969d0 | 1 | 2 |
| 3 | 0x7969d4 | 0x7969dc | 1 | 2 |
| 4 | 0x7969e0 | 0x7969e4 | 1 | 2 |
| 5 | 0x796d34 | 0x796d40 | 1 | 1 |
| 6 | 0x7969e8 | 0x7969f4 | 4 | 2 |
| 7 | 0x7969f8 | 0x796a08 | 1 | 2 |
| 8 | 0x796a0c | 0x796a78 | 2 | 1 |
| 9 | 0x796a7c | 0x796a84 | 2 | 2 |
| 10 | 0x796a88 | 0x796a90 | 1 | 1 |
| 11 | 0x796a94 | 0x796a9c | 2 | 2 |
| 12 | 0x796aa0 | 0x796ab4 | 1 | 1 |
| 13 | 0x796ab8 | 0x796b00 | 2 | 2 |
| 14 | 0x796b04 | 0x796b08 | 1 | 2 |
| 15 | 0x796b0c | 0x796bb8 | 1 | 2 |
| 16 | 0x796bbc | 0x796bbc | 1 | 1 |
| 17 | 0x796bc0 | 0x796be4 | 4 | 2 |
| 18 | 0x796be4 | 0x796be4 | 1 | 1 |
| 19 | 0x796be4 | 0x796c40 | 2 | 2 |
| 20 | 0x796c44 | 0x796c60 | 1 | 1 |
| 21 | 0x796c64 | 0x796c64 | 2 | 2 |
| 22 | 0x796c68 | 0x796c80 | 1 | 1 |
| 23 | 0x796c84 | 0x796ccc | 2 | 2 |
| 24 | 0x796cd0 | 0x796cd4 | 1 | 2 |
| 25 | 0x796ce8 | 0x796cf0 | 1 | 1 |
| 26 | 0x796cd8 | 0x796ce4 | 2 | 1 |
| 27 | 0x796cf4 | 0x796cfc | 2 | 2 |
| 28 | 0x796cfc | 0x796cfc | 1 | 1 |
| 29 | 0x796cfc | 0x796d1c | 2 | 1 |
| 30 | 0x796d20 | 0x796d30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x796998\n0x7969bb"]
    BB1["Block 1\n0x7969bc\n0x7969c7"]
    BB2["Block 2\n0x7969c8\n0x7969d3"]
    BB3["Block 3\n0x7969d4\n0x7969df"]
    BB4["Block 4\n0x7969e0\n0x7969e7"]
    BB5["Block 5\n0x7969e8\n0x7969f7"]
    BB6["Block 6\n0x7969f8\n0x796a0b"]
    BB7["Block 7\n0x796a0c\n0x796a7b"]
    BB8["Block 8\n0x796a7c\n0x796a87"]
    BB9["Block 9\n0x796a88\n0x796a93"]
    BB10["Block 10\n0x796a94\n0x796a9f"]
    BB11["Block 11\n0x796aa0\n0x796ab7"]
    BB12["Block 12\n0x796ab8\n0x796b03"]
    BB13["Block 13\n0x796b04\n0x796b0b"]
    BB14["Block 14\n0x796b0c\n0x796bbb"]
    BB15["Block 15\n0x796bbc\n0x796bbf"]
    BB16["Block 16\n0x796bc0\n0x796c43"]
    BB17["Block 17\n0x796c44\n0x796c63"]
    BB18["Block 18\n0x796c64\n0x796c67"]
    BB19["Block 19\n0x796c68\n0x796c83"]
    BB20["Block 20\n0x796c84\n0x796ccf"]
    BB21["Block 21\n0x796cd0\n0x796cd7"]
    BB22["Block 22\n0x796cd8\n0x796ce7"]
    BB23["Block 23\n0x796ce8\n0x796cf3"]
    BB24["Block 24\n0x796cf4\n0x796d1f"]
    BB25["Block 25\n0x796d20\n0x796d33"]
    BB26["Block 26\n0x796d34\n0x796d43"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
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
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"UNCONDITIONAL JUMP"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x796998 | 0x7969bb | 9 |
| 1 | 0x7969bc | 0x7969c7 | 3 |
| 2 | 0x7969c8 | 0x7969d3 | 3 |
| 3 | 0x7969d4 | 0x7969df | 3 |
| 4 | 0x7969e0 | 0x7969e7 | 2 |
| 5 | 0x7969e8 | 0x7969f7 | 4 |
| 6 | 0x7969f8 | 0x796a0b | 5 |
| 7 | 0x796a0c | 0x796a7b | 28 |
| 8 | 0x796a7c | 0x796a87 | 3 |
| 9 | 0x796a88 | 0x796a93 | 3 |
| 10 | 0x796a94 | 0x796a9f | 3 |
| 11 | 0x796aa0 | 0x796ab7 | 6 |
| 12 | 0x796ab8 | 0x796b03 | 19 |
| 13 | 0x796b04 | 0x796b0b | 2 |
| 14 | 0x796b0c | 0x796bbb | 44 |
| 15 | 0x796bbc | 0x796bbf | 1 |
| 16 | 0x796bc0 | 0x796c43 | 33 |
| 17 | 0x796c44 | 0x796c63 | 8 |
| 18 | 0x796c64 | 0x796c67 | 1 |
| 19 | 0x796c68 | 0x796c83 | 7 |
| 20 | 0x796c84 | 0x796ccf | 19 |
| 21 | 0x796cd0 | 0x796cd7 | 2 |
| 22 | 0x796cd8 | 0x796ce7 | 4 |
| 23 | 0x796ce8 | 0x796cf3 | 3 |
| 24 | 0x796cf4 | 0x796d1f | 11 |
| 25 | 0x796d20 | 0x796d33 | 5 |
| 26 | 0x796d34 | 0x796d43 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 23 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCulprit | CEntity * |
| parameter | bInACutscene | typedef Bool8 uchar |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (unique, 0x10000bcb, 8) |
| global_write | addr: (unique, 0x10000b30, 8) |
| global_write | addr: (unique, 0x10000b50, 8) |
| global_write | addr: (unique, 0x10000b70, 8) |
| global_write | addr: (unique, 0x10000b90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323d50, 8) |
| call_arg | callee: (ram, 0x3281c0, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| call_arg | callee: (ram, 0x31b890, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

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
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7969ec` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x796a00` | No | Yes | FindPlayerVehicle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x796a48` | No | Yes | rand |
| `IncrementStat` | `CStats` | `0x324570` | `0x796a78` | No | Yes | IncrementStat |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` | `0x796ae8` | No | Yes | SetClumpForAllAtomicsFlag |
| `FuckCarCompletely` | `CDamageManager` | `0x3281c0` | `0x796af4` | No | Yes | FuckCarCompletely |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x796b18` | No | Yes | SetBumperDamage |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x796b28` | No | Yes | SetBumperDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x796b38` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x796b48` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x796b58` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x796b68` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x796b78` | No | Yes | SetDoorDamage |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x796b88` | No | Yes | SetDoorDamage |
| `SpawnFlyingComponent` | `CAutomobile` | `0x31b890` | `0x796b98` | No | Yes | SpawnFlyingComponent |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x796bb0` | No | Yes | RwFrameForAllObjects |
| `CamShake` | `CCamera` | `0x324410` | `0x796c08` | No | Yes | CamShake |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` | `0x796c10` | No | Yes | KillPedsInVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x796c8c` | No | Yes | ChangeLawEnforcerState |
| `StartFire` | `CFireManager` | `0x325d50` | `0x796cb4` | No | Yes | StartFire |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x796cc0` | No | Yes | RegisterCarBlownUpByPlayer |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x796d1c` | No | Yes | AddExplosion |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885330` | — | — | INDIRECTION | No | Yes |
| `0x905448` | — | — | DATA | No | Yes |
| `0x93c618` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
