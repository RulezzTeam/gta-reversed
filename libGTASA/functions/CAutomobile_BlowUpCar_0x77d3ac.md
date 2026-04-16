# Function: `BlowUpCar`

> **Qualified Name:** `CAutomobile::BlowUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77d3ac` |
| **Signature** | `void BlowUpCar(CAutomobile * this, CEntity * pCulprit, Bool8 bInACutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 278 |
| **Body Range** | `0x77d3ac` .. `0x77d803` |

## Function Metadata

**Comment:**

Automobile.cpp:8774
DWARF DIE: 10d9ff8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCar(CAutomobile * this, CEntity * pCulprit, Bool8 bInACutscene)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77d3ac
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void BlowUpCar(CAutomobile * this, CEntity * pCulprit, Bool8 bInACutscene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: SetClumpForAllAtomicsFlag @ 0x323d50 | CVisibilityPlugins
 * CALLEE: FuckCarCompletely @ 0x3281c0 | CDamageManager
 * CALLEE: SetBumperDamage @ 0x7729ec | CAutomobile
 * CALLEE: SetDoorDamage @ 0x7733bc | CAutomobile
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: KillPedsInVehicle @ 0x327310 | CVehicle
 * CALLEE: KillPedsGettingInVehicle @ 0x329c00 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x31c040 | CDarkel
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: RpClump * | RpClump
 * TYPE: CColModel * | CColModel
 * TYPE: eExplosionType | eExplosionType
 * TYPE: ulong | ulong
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: long | long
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
 * TYPE: short | short
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8774
   DWARF DIE: 10d9ff8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCar(CAutomobile * this, CEntity * pCulprit, Bool8
   bInACutscene) */

void __thiscall CAutomobile::BlowUpCar(CAutomobile *this,CEntity *pCulprit,Bool8 bInACutscene)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  CAutomobileFlags CVar4;
  short sVar5;
  int iVar6;
  CPlayerPed *pCVar7;
  CVehicle *pCVar8;
  RpClump *pClump;
  CColModel *pCVar9;
  eExplosionType ExplosionType;
  ulong uVar10;
  CVehicleFlags CVar11;
  CMatrix *pCVar12;
  CVehicleFlags CVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector vecExplosionPosition;
  long local_78;
  
                    /* Unresolved local var: float fOffsetRange@[???]
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector vecExplosionPos@[???] */
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x2 >> 5 & 1) != 0) {
    pCVar7 = FindPlayerPed(-1);
    if ((pCVar7 == (CPlayerPed *)pCulprit) ||
       (pCVar8 = FindPlayerVehicle(-1,false), pCVar8 == (CVehicle *)pCulprit)) {
      uVar10 = (ulong)CWorld::PlayerInFocus;
      fVar14 = CWorld::Players[uVar10].CurrentChaseValue;
      CWorld::Players[uVar10].HavocCaused = CWorld::Players[uVar10].HavocCaused + 0x14;
      CWorld::Players[uVar10].CurrentChaseValue = fVar14 + 10.0;
      iVar6 = rand();
      CStats::IncrementStat(0x7d,(float)(iVar6 % 6000 + 4000));
    }
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1e8) {
      CWanted::bUseNewsHeliInAdditionToPolice = false;
    }
    fVar14 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar3 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x28)
    ;
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)CVar3 | 0x20000000);
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar14 + 0.13;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pClump = (RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
    (this->super_CVehicle).m_nTimeOfDeath = CTimer::m_snTimeInMilliseconds;
    CVisibilityPlugins::SetClumpForAllAtomicsFlag(pClump,0x4000);
    CDamageManager::FuckCarCompletely(&this->Damage,false);
    sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    if ((sVar5 != 0x1b9) && (sVar5 != 0x234)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
      SetBumperDamage(this,FRONT_BUMPER,false);
      SetBumperDamage(this,REAR_BUMPER,false);
      SetDoorDamage(this,BONNET,false);
      SetDoorDamage(this,BOOT,false);
      SetDoorDamage(this,FRONT_LEFT_DOOR,false);
      SetDoorDamage(this,FRONT_RIGHT_DOOR,false);
      SetDoorDamage(this,REAR_LEFT_DOOR,false);
      SetDoorDamage(this,REAR_RIGHT_DOOR,false);
      SpawnFlyingComponent(this,5,1);
      local_78 = 0;
      RwFrameForAllObjects(this->m_aCarNodes[5],GetCurrentAtomicObjectCB,&local_78);
      if (local_78 != 0) {
        *(undefined1 *)(local_78 + 2) = 0;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    (this->super_CVehicle).m_nHealth = 0.0;
    (this->super_CVehicle).DelayedExplosion = 0;
    (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xf8;
    pCVar1 = pCVar2;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar12->tx;
    }
    CCamera::CamShake(&TheCamera,0.4,(pCVar1->m_translate).super_RwV3d.x,
                      (pCVar1->m_translate).super_RwV3d.y,(pCVar1->m_translate).super_RwV3d.z);
    CVehicle::KillPedsInVehicle(&this->super_CVehicle);
    CVehicle::KillPedsGettingInVehicle(&this->super_CVehicle);
    CVar13 = (this->super_CVehicle).m_nVehicleFlags;
    CVar4 = this->m_nAutomobileFlags;
    CVar11 = (CVehicleFlags)((ulong)CVar13 & 0xffff7fffffffffaf);
    (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xe7;
    (this->super_CVehicle).m_nVehicleFlags = CVar11;
    this->m_nAutomobileFlags = (CAutomobileFlags)((byte)CVar4 & 0xfe);
    if ((CVar13._0_4_ >> 1 & 1) != 0) {
      CVar11 = (CVehicleFlags)((ulong)CVar13 & 0xffff7fffffffffad);
      (this->super_CVehicle).m_nVehicleFlags = CVar11;
      CCarCtrl::NumAmbulancesOnDuty = CCarCtrl::NumAmbulancesOnDuty + -1;
    }
    if ((CVar11._0_4_ >> 2 & 1) != 0) {
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar11 & 0xffff7fffffffffab);
      CCarCtrl::NumFireTrucksOnDuty = CCarCtrl::NumFireTrucksOnDuty + -1;
    }
    CVehicle::ChangeLawEnforcerState(&this->super_CVehicle,'\0');
    CFireManager::StartFire(&gFireManager,(CEntity *)this,pCulprit,0.8,'\x01',7000,'\0');
    CDarkel::RegisterCarBlownUpByPlayer(&this->super_CVehicle,0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar12->tx;
    }
    fVar24 = (pCVar2->m_translate).super_RwV3d.x;
    fVar23 = (pCVar2->m_translate).super_RwV3d.y;
    fVar14 = (pCVar2->m_translate).super_RwV3d.z;
    if (((this->super_CVehicle).m_vehicleType | 2U) == 2) {
      fVar16 = 0.75;
    }
    else {
      fVar16 = 0.1;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar6 = rand();
    pCVar9 = CEntity::GetColModel((CEntity *)this);
    pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar17 = pCVar12->xx;
    fVar19 = pCVar12->yx;
    fVar21 = pCVar12->zx;
    fVar15 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x *
             ((fVar16 + fVar16) * (float)iVar6 * 4.656613e-10 - fVar16);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar6 = rand();
    pCVar9 = CEntity::GetColModel((CEntity *)this);
    pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar18 = pCVar12->xy;
    fVar20 = pCVar12->yy;
    fVar22 = pCVar12->zy;
    fVar16 = (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y *
             ((fVar16 + fVar16) * (float)iVar6 * 4.656613e-10 - fVar16);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar6 = rand();
    pCVar9 = CEntity::GetColModel((CEntity *)this);
    sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    vecExplosionPosition.super_RwV3d.z =
         (fVar14 + fVar21 * fVar15 + fVar22 * fVar16) -
         ((float)iVar6 * 4.656613e-10 + 0.5) *
         (pCVar9->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    if ((sVar5 == 0x234) || (sVar5 == 0x1b9)) {
      ExplosionType = EXP_TYPE_CAR_QUICK;
    }
    else {
      ExplosionType = EXP_TYPE_CAR;
    }
    vecExplosionPosition.super_RwV3d.y = fVar23 + fVar15 * fVar19 + fVar16 * fVar20;
    vecExplosionPosition.super_RwV3d.x = fVar24 + fVar15 * fVar17 + fVar16 * fVar18;
    CExplosion::AddExplosion
              ((CEntity *)this,pCulprit,ExplosionType,vecExplosionPosition,0,'\x01',-1.0,
               bInACutscene);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77d3d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x77d3d8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77d3d8` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x100001f5, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77d3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77d3e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000172, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x77d3e4` | **CBRANCH** | `` | `(ram, 0x77d7dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x77d3e4` | **INT_RIGHT** | `(unique, 0x10000171, 1)` | `(unique, 0x10000965, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x77d3e4` | **INT_AND** | `(unique, 0x10000172, 1)` | `(unique, 0x10000171, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x77d3e4` | **CAST** | `(unique, 0x10000965, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x77d3ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x77d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x77d3ec` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x77d3ec` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x77d3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x77d3ec` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x77d3ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x77d3f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000966, 8)` | Integer equality comparison (==) |
| 17 | `0x77d3f0` | **CAST** | `(unique, 0x10000966, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x77d3f4` | **CBRANCH** | `` | `(ram, 0x77d40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x77d400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 20 | `0x77d400` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77d400` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77d400` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77d400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77d400` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77d400` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x77d404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000096e, 8)` | Integer equality comparison (==) |
| 27 | `0x77d404` | **CAST** | `(unique, 0x1000096e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x77d408` | **CBRANCH** | `` | `(ram, 0x77d47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x77d40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x77d40c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x77d40c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x77d40c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x77d40c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x77d40c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x77d420` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x77d430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x77d430` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77d430` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x100001b5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x77d430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cd, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77d434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x77d434` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77d434` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x77d434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004dd, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77d438` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x77d43c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 46 | `0x77d440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 47 | `0x77d440` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x77d440` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x77d440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77d440` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77d440` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77d440` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77d440` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x77d440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ed, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77d444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x77d444` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x77d444` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77d444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77d444` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77d444` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x77d444` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77d444` | **PTRADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x77d444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77d448` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 65 | `0x77d448` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77d448` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77d448` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77d448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x77d448` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x77d448` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77d468` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x1770, 4)` | Signed integer remainder / modulo |
| 72 | `0x77d46c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0xfa0, 4)` | Integer addition |
| 73 | `0x77d470` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 74 | `0x77d478` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x77d478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x77d478` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x77d478` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x77d478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x77d478` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x77d478` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x77d47c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x77d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x77d47c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x77d47c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x77d47c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x77d47c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x77d47c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x77d47c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x77d47c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x77d47c` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x1000051d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x77d47c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000705, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x77d480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 93 | `0x77d484` | **CBRANCH** | `` | `(ram, 0x77d494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x77d490` | **COPY** | `(ram, 0xcdc730, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x77d494` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x77d498` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x77d498` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x77d498` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77d498` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x1000052d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77d498` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x77d498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000845, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x77d49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x77d49c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x77d49c` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x77d49c` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77d49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000725, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77d4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x77d4a0` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x77d4a0` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x77d4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x77d4ac` | **INT_AND** | `(unique, 0x10000174, 1)` | `(unique, 0x10000976, 1), (const, 0x7, 1)` | Bitwise AND |
| 112 | `0x77d4ac` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000174, 1), (const, 0x28, 1)` | Bitwise OR |
| 113 | `0x77d4ac` | **CAST** | `(unique, 0x10000976, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 114 | `0x77d4b0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000977, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 115 | `0x77d4b0` | **CAST** | `(unique, 0x10000977, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 116 | `0x77d4b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| 117 | `0x77d4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000097b, 1)` | Store value to memory address |
| 118 | `0x77d4b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x77d4b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x77d4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x77d4b8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x77d4b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x77d4b8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x77d4b8` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77d4b8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77d4b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x77d4b8` | **CAST** | `(unique, 0x1000097b, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 128 | `0x77d4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000097c, 4)` | Store value to memory address |
| 129 | `0x77d4bc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x77d4bc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x77d4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77d4bc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77d4bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x77d4bc` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x77d4bc` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x77d4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x77d4bc` | **CAST** | `(unique, 0x1000097c, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 138 | `0x77d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 139 | `0x77d4c0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x77d4c0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x77d4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x77d4c0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77d4c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77d4c0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x77d4c0` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x77d4c0` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x1000057d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x77d4c0` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x77d4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000865, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x77d4cc` | **LOAD** | `(unique, 0x10000980, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x77d4cc` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x77d4cc` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x77d4cc` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77d4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000765, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x77d4cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000980, 8)` | Type cast without changing bit representation |
| 155 | `0x77d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 156 | `0x77d4d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77d4d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77d4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77d4d8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x77d4d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x77d4d8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x77d4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x77d4dc` | **CALL** | `` | `(ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4)` | Direct function call |
| 164 | `0x77d4dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x77d4dc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x77d4dc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x77d4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x77d4dc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x77d4dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x77d4e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x77d4e8` | **CALL** | `` | `(ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 172 | `0x77d4e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x77d4e8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x77d4e8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x77d4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x77d4e8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x77d4e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x77d4ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 179 | `0x77d4ec` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x77d4ec` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x77d4ec` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x77d4ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000775, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x77d4f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 184 | `0x77d4f4` | **CBRANCH** | `` | `(ram, 0x77d5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x77d4f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| 186 | `0x77d4fc` | **CBRANCH** | `` | `(ram, 0x77d5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x77d50c` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 188 | `0x77d50c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x77d50c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x77d50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x77d50c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x77d50c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x77d51c` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (const, 0...` | Direct function call |
| 194 | `0x77d51c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x77d51c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x77d51c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x77d51c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x77d51c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x77d52c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 200 | `0x77d52c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x77d52c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x77d52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77d52c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x77d52c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77d53c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 206 | `0x77d53c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x77d53c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x77d53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x77d53c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77d53c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77d54c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 212 | `0x77d54c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x77d54c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x77d54c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x77d54c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x77d54c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x77d55c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 218 | `0x77d55c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x77d55c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x77d55c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x77d55c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x77d55c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x77d56c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 224 | `0x77d56c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x77d56c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x77d56c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x77d56c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x77d56c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x77d57c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 230 | `0x77d57c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x77d57c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x77d57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x77d57c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x77d57c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x77d58c` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 236 | `0x77d58c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x77d58c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x77d58c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x77d58c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x77d58c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x77d590` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 242 | `0x77d598` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x77d598` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x77d598` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x77d5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x77d5a4` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8), (...` | Direct function call |
| 247 | `0x77d5a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x77d5a4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x77d5a4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x77d5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x77d5a4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x77d5a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x77d5a4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x77d5ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x77d5ac` | **CBRANCH** | `` | `(ram, 0x77d5b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x77d5b0` | **INT_ADD** | `(unique, 0x10000988, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2, 8)` | Integer addition |
| 257 | `0x77d5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x77d5b0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x77d5b0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x77d5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x77d5b0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x77d5b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x77d5b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 264 | `0x77d5b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x77d5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x77d5b4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x77d5b4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x77d5b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x77d5b4` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x77d5b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x77d5b4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x77d5b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e5, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x77d5b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x77d5b8` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x77d5b8` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x77d5b8` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x77d5b8` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x77d5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000885, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x77d5bc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x77d5bc` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x77d5bc` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x77d5bc` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x77d5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000895, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x77d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x77d5c0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x77d5c0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x77d5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x77d5c0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x77d5c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x77d5c0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x77d5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000315, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x77d5c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 293 | `0x77d5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x77d5cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x77d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 296 | `0x77d5d0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x77d5d0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x77d5d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x77d5d0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x77d5d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x77d5d0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x77d5d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032d, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x77d5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 304 | `0x77d5d4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x77d5d4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x77d5d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x77d5d4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x77d5d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x77d5d4` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x77d5d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x77d5d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x77d5d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000955, 8), (unique, 0x1000095d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x77d5d8` | **COPY** | `(unique, 0x10000955, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x77d5d8` | **COPY** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000990, 8)` | Direct copy/assignment of a value |
| 315 | `0x77d5d8` | **CAST** | `(unique, 0x10000990, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x77d5dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 317 | `0x77d5dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 318 | `0x77d5dc` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x77d5dc` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x77d5dc` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x77d5dc` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x77d5dc` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x77d5dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000605, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x77d5e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x77d5e0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x77d5e0` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x77d5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x77d5fc` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x100001a5, 8), (const, 0x3ecccccd, 4), ...` | Direct function call |
| 329 | `0x77d5fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x77d5fc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x77d5fc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x77d5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x77d5fc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x77d5fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x77d5fc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x77d604` | **CALL** | `` | `(ram, 0x327310, 8), (unique, 0x10000998, 8)` | Direct function call |
| 337 | `0x77d604` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x77d604` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x77d604` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x77d604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x77d604` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x77d604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x77d604` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x77d60c` | **CALL** | `` | `(ram, 0x329c00, 8), (unique, 0x100009a0, 8)` | Direct function call |
| 345 | `0x77d60c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x77d60c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x77d60c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x77d60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x77d60c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x77d60c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x77d60c` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x77d610` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x77d610` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x77d610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x77d614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x77d614` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x77d614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000385, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x77d618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 359 | `0x77d618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x77d624` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 361 | `0x77d628` | **INT_AND** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a8, 8), (const, 0xffff7fffffffffaf, 8)` | Bitwise AND |
| 362 | `0x77d628` | **CAST** | `(unique, 0x100009a8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 363 | `0x77d628` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100009b0, 8)` | Type cast without changing bit representation |
| 364 | `0x77d62c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009b8, 1), (const, 0xfe, 1)` | Bitwise AND |
| 365 | `0x77d62c` | **CAST** | `(unique, 0x100009b8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 366 | `0x77d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 367 | `0x77d630` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x77d630` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x77d630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x77d630` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x77d630` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77d630` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x77d630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x77d634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 375 | `0x77d634` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x77d634` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77d634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77d634` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x77d634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x77d634` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x77d634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x77d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100009b9, 1)` | Store value to memory address |
| 383 | `0x77d638` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x77d638` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x77d638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x77d638` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x77d638` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x77d638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x77d638` | **CAST** | `(unique, 0x100009b9, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 390 | `0x77d63c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x77d63c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 392 | `0x77d63c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x77d63c` | **CBRANCH** | `` | `(ram, 0x77d660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x77d63c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x77d644` | **INT_AND** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0xffff7fffffffffad, 8)` | Bitwise AND |
| 396 | `0x77d644` | **CAST** | `(unique, 0x100009ba, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 397 | `0x77d644` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100009c2, 8)` | Type cast without changing bit representation |
| 398 | `0x77d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 399 | `0x77d648` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x77d648` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x77d648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x77d648` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x77d648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x77d648` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x77d648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c5, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x77d658` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76834, 4), (const, 0xffffffff, 4)` | Integer addition |
| 407 | `0x77d660` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x77d660` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 409 | `0x77d660` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 410 | `0x77d660` | **CBRANCH** | `` | `(ram, 0x77d680, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 411 | `0x77d660` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x77d660` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x77d660` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x77d660` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x77d660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x77d660` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x77d660` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x77d664` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100009ca, 8), (const, 0xffff7fffffffffab, 8)` | Bitwise AND |
| 419 | `0x77d664` | **CAST** | `(unique, 0x100009ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 420 | `0x77d668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009d2, 8)` | Store value to memory address |
| 421 | `0x77d668` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x77d668` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x77d668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x77d668` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x77d668` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x77d668` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x77d668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d5, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x77d668` | **CAST** | `(unique, 0x100009d2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 429 | `0x77d678` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76838, 4), (const, 0xffffffff, 4)` | Integer addition |
| 430 | `0x77d680` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x77d680` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x77d680` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x77d680` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x77d680` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x77d688` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x100009da, 8), (const, 0x0, 1)` | Direct function call |
| 436 | `0x77d688` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x77d688` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x77d688` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x77d688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x77d688` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x77d688` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x77d688` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x77d6b0` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x100001ad, 8), (unique, 0x100009e2, 8),...` | Direct function call |
| 444 | `0x77d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x77d6b0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x77d6b0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x77d6b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x77d6b0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x77d6b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x77d6b0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x77d6b0` | **CAST** | `(unique, 0x100009e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 452 | `0x77d6bc` | **CALL** | `` | `(ram, 0x31c040, 8), (unique, 0x100009ea, 8), (const, 0x0, 4)` | Direct function call |
| 453 | `0x77d6bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x77d6bc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x77d6bc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x77d6bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x77d6bc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x77d6bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x77d6bc` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x77d6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x77d6c0` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x77d6c0` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x77d6c0` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x77d6c0` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x77d6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x77d6c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x77d6c4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x77d6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x77d6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x77d6cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x77d6d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x77d6d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000945, 8), (unique, 0x1000094d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x77d6d0` | **COPY** | `(unique, 0x10000945, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 474 | `0x77d6d0` | **COPY** | `(unique, 0x1000094d, 8)` | `(unique, 0x100009f2, 8)` | Direct copy/assignment of a value |
| 475 | `0x77d6d0` | **CAST** | `(unique, 0x100009f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 476 | `0x77d6d4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8)` | Load value from memory address |
| 477 | `0x77d6d4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 478 | `0x77d6d4` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x77d6d4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x77d6d4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x77d6d4` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x77d6d4` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x77d6d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x77d6d8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 485 | `0x77d6d8` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x77d6d8` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x77d6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000685, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x77d6dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 489 | `0x77d6e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 490 | `0x77d6e4` | **CBRANCH** | `` | `(ram, 0x77d6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x77d6e8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 492 | `0x77d6ec` | **BRANCH** | `` | `(ram, 0x77d6f8, 1)` | Unconditional jump to target address |
| 493 | `0x77d6f4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 494 | `0x77d6f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 495 | `0x77d6f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x77d6f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x77d6f8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x77d6f8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x77d6f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x77d6f8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x77d6f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x77d704` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 503 | `0x77d708` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 504 | `0x77d710` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 505 | `0x77d714` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 506 | `0x77d714` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 507 | `0x77d718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100009fa, 8)` | Direct function call |
| 508 | `0x77d718` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x77d718` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x77d718` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x77d718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x77d718` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x77d718` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x77d718` | **CAST** | `(unique, 0x100009fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 515 | `0x77d71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x77d71c` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x77d71c` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x77d71c` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77d71c` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x77d71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x77d720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8)` | Load value from memory address |
| 522 | `0x77d720` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x77d720` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x77d720` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x77d720` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x77d720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x77d724` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8)` | Load value from memory address |
| 528 | `0x77d724` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 529 | `0x77d724` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x77d724` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x77d728` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x77d728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x77d72c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 534 | `0x77d730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 535 | `0x77d730` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 536 | `0x77d734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 537 | `0x77d734` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 538 | `0x77d738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 539 | `0x77d738` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x77d73c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 541 | `0x77d73c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x77d73c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x77d73c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x77d73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x77d73c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x77d73c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x77d740` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 548 | `0x77d744` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 549 | `0x77d74c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 550 | `0x77d74c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 551 | `0x77d750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a02, 8)` | Direct function call |
| 552 | `0x77d750` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x77d750` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x77d750` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x77d750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x77d750` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x77d750` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x77d750` | **CAST** | `(unique, 0x10000a02, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 559 | `0x77d754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x77d754` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x77d754` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x77d754` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x77d754` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x77d754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x77d758` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 566 | `0x77d758` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x77d758` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x77d758` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x100006cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x77d758` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x77d758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x77d75c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 572 | `0x77d75c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 573 | `0x77d75c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x77d75c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x77d760` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x77d760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x77d764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 578 | `0x77d768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 579 | `0x77d768` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 580 | `0x77d76c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 581 | `0x77d76c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 582 | `0x77d770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 583 | `0x77d770` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 584 | `0x77d774` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 585 | `0x77d774` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x77d774` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x77d774` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x77d774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x77d774` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x77d774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x77d778` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 592 | `0x77d784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 593 | `0x77d784` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 594 | `0x77d788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a0a, 8)` | Direct function call |
| 595 | `0x77d788` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x77d788` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x77d788` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x77d788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x77d788` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x77d788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x77d788` | **CAST** | `(unique, 0x10000a0a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 602 | `0x77d78c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 603 | `0x77d78c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x77d78c` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x77d78c` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x77d78c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000081d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x77d790` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x77d790` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x77d790` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x77d790` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x100006ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x77d790` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x77d790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x77d794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| 614 | `0x77d798` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 615 | `0x77d798` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 616 | `0x77d79c` | **CBRANCH** | `` | `(ram, 0x77d7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 617 | `0x77d7a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 618 | `0x77d7a4` | **CBRANCH** | `` | `(ram, 0x77d7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x77d7ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 620 | `0x77d7b0` | **BRANCH** | `` | `(ram, 0x77d7bc, 1)` | Unconditional jump to target address |
| 621 | `0x77d7b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 622 | `0x77d7bc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x77d7d8` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x10000a12, 8), (register, 0x4008, 8), (...` | Direct function call |
| 624 | `0x77d7d8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 625 | `0x77d7d8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 626 | `0x77d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x77d7d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x77d7d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x77d7d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x77d7d8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x77d7d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x77d7d8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 633 | `0x77d7d8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 634 | `0x77d7d8` | **CAST** | `(unique, 0x10000a12, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 635 | `0x77d7dc` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x77d7dc` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x77d7dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x77d7dc` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x77d7dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x77d800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 641 | `0x77d800` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 642 | `0x77d800` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 643 | `0x77d800` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 644 | `0x77d800` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |
| 645 | `0x77d800` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x5040, 4) | ? | — | 654 | 672 | 18 |
| fVar20 | (register, 0x5040, 4) | ? | — | 712 | 730 | 18 |
| fVar21 | (register, 0x5060, 4) | ? | — | 660 | 674 | 14 |
| fVar22 | (register, 0x5060, 4) | ? | — | 718 | 732 | 14 |
| fVar23 | (register, 0x5140, 4) | ? | — | 575 | 673 | 98 |
| fVar24 | (register, 0x5160, 4) | ? | — | 569 | 671 | 102 |
| iVar6 | (register, 0x4000, 4) | ? | — | 125 | 144 | 19 |
| iVar6 | (register, 0x4000, 4) | ? | — | 607 | 615 | 8 |
| iVar6 | (register, 0x4000, 4) | ? | — | 677 | 678 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 735 | 736 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 55 | 60 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 70 | 75 | 5 |
| pClump | (register, 0x4000, 8) | ? | — | 237 | 4570 | 4333 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 638 | 4397 | 3759 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 696 | 4405 | 3709 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 750 | 4412 | 3662 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 805 | 3532 | 2727 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 3530 | 3532 | 2 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 3531 | 3532 | 1 |
| uVar10 | (register, 0x4040, 8) | ? | — | 94 | 4420 | 4326 |
| CVar11 | (register, 0x4040, 8) | ? | — | 1667 | 4581 | 2914 |
| CVar11 | (register, 0x4040, 8) | ? | — | 467 | 4576 | 4109 |
| CVar11 | (register, 0x4040, 8) | ? | — | 485 | 4580 | 4095 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 543 | 4389 | 3846 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 640 | 4402 | 3762 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 698 | 4409 | 3711 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 361 | 4361 | 4000 |
| CVar13 | (register, 0x4048, 8) | ? | — | 443 | 4579 | 4136 |
| fVar14 | (register, 0x5000, 4) | ? | — | 103 | 115 | 12 |
| fVar14 | (register, 0x5000, 4) | ? | — | 185 | 213 | 28 |
| fVar14 | (register, 0x5120, 4) | ? | — | 581 | 675 | 94 |
| fVar15 | (register, 0x5000, 4) | ? | — | 665 | 674 | 9 |
| fVar16 | (register, 0x5000, 4) | ? | — | 723 | 732 | 9 |
| fVar16 | (register, 0x5100, 4) | ? | — | 620 | 3476 | 2856 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2612 | 3476 | 864 |
| fVar16 | (register, 0x5100, 4) | ? | — | 878 | 3476 | 2598 |
| vecExplosionPosition | (VARIABLE, 0x0, 12) | ? | — | 805 | 947 | 142 |
| fVar17 | (register, 0x5020, 4) | ? | — | 648 | 670 | 22 |
| fVar18 | (register, 0x5020, 4) | ? | — | 706 | 728 | 22 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1037 | 4369 | 3332 |
| pCVar1 | (unique, 0x10000955, 8) | ? | — | 1037 | 4561 | 3524 |
| pCVar1 | (unique, 0x1000095d, 8) | ? | — | 1037 | 4562 | 3525 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3544 | 3544 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3544 | 3576 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3545 | 3576 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3546 | 3576 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3546 | 3547 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3547 | 3575 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3548 | 3575 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3548 | 3549 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3549 | 3574 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 334 | 3559 | 3225 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 351 | 3574 | 3223 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3560 | 3574 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3560 | 3561 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3561 | 3562 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3562 | 3563 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3563 | 3564 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3564 | 3565 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3565 | 3566 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3566 | 3567 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3567 | 3568 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3568 | 3569 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3569 | 3570 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3570 | 3571 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3571 | 3572 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3572 | 3572 | 0 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 4551 | 4561 | 10 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1035 | 4393 | 3358 |
| pCVar2 | (unique, 0x10000945, 8) | ? | — | 1035 | 4559 | 3524 |
| pCVar2 | (unique, 0x1000094d, 8) | ? | — | 1035 | 4560 | 3525 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 194 | 4567 | 4373 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 448 | 4577 | 4129 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 250 | 268 | 18 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 752 | 778 | 26 |
| this | (register, 0x4000, 8) | ? | — | 279 | 4590 | 4311 |
| bInACutscene | (register, 0x4010, 1) | ? | — | 805 | 805 | 0 |
| pCulprit | (register, 0x4008, 8) | ? | — | 536 | 4565 | 4029 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bInACutscene | typedef Bool8 uchar | 1 |
| pCulprit | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ExplosionType | (register, 0x4010, 4) | 0x77d7bc | CALL@0x77d7d8 |
| CVar11 | (register, 0x4040, 8) | 0x77d660 | SUBPIECE@0x77d660, CAST@0x77d664 |
| fVar16 | (register, 0x5100, 4) | 0x77d6f8 | FLOAT_ADD@0x77d708, FLOAT_ADD@0x77d708, FLOAT_SUB@0x77d714, FLOAT_SUB@0x77d74c |
| pCVar1 | (unique, 0x3b500, 8) | 0x77d5d8 | PTRSUB@0x77d5dc, PTRSUB@0x77d5dc, PTRSUB@0x77d5e0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x77d40c | INDIRECT@0x77d448 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x77d47c | INDIRECT@0x77d4dc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x77d5b4 | INDIRECT@0x77d5fc |
| pCVar2 | (unique, 0x3b500, 8) | 0x77d6d0 | PTRSUB@0x77d6d4, PTRSUB@0x77d6d4, PTRSUB@0x77d6d8 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 237

## Decompiler AST

Nodes: 1320 | Edges: 1319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77d3ac | — |
| block_1 | BlockNode | B1 | 0x77d3e8 | — |
| block_2 | BlockNode | B2 | 0x77d3f8 | — |
| block_3 | BlockNode | B3 | 0x77d40c | — |
| block_4 | BlockNode | B4 | 0x77d47c | — |
| block_5 | BlockNode | B5 | 0x77d488 | — |
| block_6 | BlockNode | B6 | 0x77d494 | — |
| block_7 | BlockNode | B7 | 0x77d4f8 | — |
| block_8 | BlockNode | B8 | 0x77d500 | — |
| block_9 | BlockNode | B9 | 0x77d5b0 | — |
| block_10 | BlockNode | B10 | 0x77d5b4 | — |
| block_11 | BlockNode | B11 | 0x77d5d8 | — |
| block_12 | BlockNode | B12 | 0x77d5d8 | — |
| block_13 | BlockNode | B13 | 0x77d640 | — |
| block_14 | BlockNode | B14 | 0x77d660 | — |
| block_15 | BlockNode | B15 | 0x77d664 | — |
| block_16 | BlockNode | B16 | 0x77d680 | — |
| block_17 | BlockNode | B17 | 0x77d6d0 | — |
| block_18 | BlockNode | B18 | 0x77d6d0 | — |
| block_19 | BlockNode | B19 | 0x77d6f0 | — |
| block_20 | BlockNode | B20 | 0x77d6e8 | — |
| block_21 | BlockNode | B21 | 0x77d6f8 | — |
| block_22 | BlockNode | B22 | 0x77d7a0 | — |
| block_23 | BlockNode | B23 | 0x77d7b4 | — |
| block_24 | BlockNode | B24 | 0x77d7a8 | — |
| block_25 | BlockNode | B25 | 0x77d7bc | — |
| block_26 | BlockNode | B26 | 0x77d7dc | — |
| stmt_0 | StmtNode | load | 0x77d3d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77d3d8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77d3d8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x100001f5, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77d3d8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000050d, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77d3e4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000172, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x77d3e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x77d7dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x77d3e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000171, 1) (unique, 0x10000965, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x77d3e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000172, 1) (unique, 0x10000171, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x77d3e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000965, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | call | 0x77d3ec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x77d3ec | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x77d3ec | 11 |
| expr_23 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x77d3ec | 12 |
| expr_25 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x77d3ec | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x77d3ec | 14 |
| expr_29 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x77d3ec | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x77d3f0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000966, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77d3f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000966, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x77d3f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x77d40c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x77d400 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_40 | StmtNode | assignment | 0x77d400 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77d400 | 21 |
| expr_43 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77d400 | 22 |
| expr_45 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77d400 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77d400 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77d400 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77d404 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000096e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77d404 | 27 |
| expr_55 | ExprNode | (unique, 0x1000096e, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x77d408 | 28 |
| expr_57 | ExprNode | None (ram, 0x77d47c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x77d40c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x77d40c | 30 |
| expr_61 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77d40c | 31 |
| expr_63 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x77d40c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x77d40c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x77d40c | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x77d420 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_72 | StmtNode | load | 0x77d430 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77d430 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b5, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77d430 | 38 |
| expr_77 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100001b5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x77d430 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004cd, 8), (const, 0x17c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x77d434 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77d434 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77d434 | 42 |
| expr_85 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100001d5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x77d434 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004dd, 8), (const, 0x184, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77d438 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77d43c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x77d440 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x77d440 | 47 |
| expr_95 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x79, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77d440 | 48 |
| expr_97 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x77d440 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77d440 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77d440 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77d440 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c5, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77d440 | 53 |
| expr_107 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100001c5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x77d440 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ed, 8), (const, 0x17c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x77d444 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77d444 | 56 |
| expr_113 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x77d444 | 57 |
| expr_115 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77d444 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77d444 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x7b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77d444 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x77d444 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77d444 | 62 |
| expr_125 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100001e5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x77d444 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fd, 8), (const, 0x184, 8) | — | — |
| stmt_128 | StmtNode | call | 0x77d448 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77d448 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77d448 | 66 |
| expr_133 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77d448 | 67 |
| expr_135 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x7d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x77d448 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x77d448 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x7d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77d448 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77d468 | 71 |
| expr_143 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x1770, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77d46c | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0xfa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77d470 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | call | 0x77d478 | 74 |
| expr_149 | ExprNode | None (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x77d478 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x77d478 | 76 |
| expr_153 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77d478 | 77 |
| expr_155 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77d478 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x77d478 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x77d478 | 80 |
| expr_161 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x77d47c | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77d47c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x77d47c | 83 |
| expr_167 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x77d47c | 84 |
| expr_169 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x77d47c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77d47c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x77d47c | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x77d47c | 88 |
| expr_177 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77d47c | 89 |
| expr_179 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x77d47c | 90 |
| expr_181 | ExprNode | (unique, 0x10000705, 8) (unique, 0x1000051d, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x77d47c | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000705, 8), (const, 0x32, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77d480 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1e8, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x77d484 | 93 |
| expr_187 | ExprNode | None (ram, 0x77d494, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x77d490 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc730, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x77d494 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_192 | StmtNode | load | 0x77d498 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x77d498 | 97 |
| expr_195 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77d498 | 98 |
| expr_197 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77d498 | 99 |
| expr_199 | ExprNode | (unique, 0x10000715, 8) (unique, 0x1000052d, 8), (const, 0x68, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77d498 | 100 |
| expr_201 | ExprNode | (unique, 0x10000845, 8) (unique, 0x10000715, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77d498 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000845, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x77d49c | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77d49c | 103 |
| expr_207 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x77d49c | 104 |
| expr_209 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77d49c | 105 |
| expr_211 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000053d, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77d49c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000725, 8), (const, 0x5a, 8) | — | — |
| stmt_214 | StmtNode | load | 0x77d4a0 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77d4a0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77d4a0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x77d4a0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054d, 8), (const, 0x64, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77d4ac | 111 |
| expr_223 | ExprNode | (unique, 0x10000174, 1) (unique, 0x10000976, 1), (const, 0x7, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x77d4ac | 112 |
| expr_225 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000174, 1), (const, 0x28, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x77d4ac | 113 |
| expr_227 | ExprNode | (unique, 0x10000976, 1) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x77d4b0 | 114 |
| expr_229 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000977, 4), (const, 0x20000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x77d4b0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000977, 4) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x77d4b4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e051eb8, 4) | — | — |
| stmt_234 | StmtNode | store | 0x77d4b8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000097b, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x77d4b8 | 118 |
| expr_237 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xdc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x77d4b8 | 119 |
| expr_239 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xdc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x77d4b8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x77d4b8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x77d4b8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x77d4b8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x77d4b8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77d4b8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x1000055d, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77d4b8 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000073d, 8), (const, 0x5a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77d4b8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000097b, 1) (unique, 0x74700, 1) | — | — |
| stmt_256 | StmtNode | store | 0x77d4bc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000097c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x77d4bc | 129 |
| expr_259 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xde, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x77d4bc | 130 |
| expr_261 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xde, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x77d4bc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77d4bc | 132 |
| expr_265 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xde, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77d4bc | 133 |
| expr_267 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xde, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x77d4bc | 134 |
| expr_269 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77d4bc | 135 |
| expr_271 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x77d4bc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056d, 8), (const, 0x64, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x77d4bc | 137 |
| expr_275 | ExprNode | (unique, 0x1000097c, 4) (unique, 0x59b00, 4) | — | — |
| stmt_276 | StmtNode | store | 0x77d4c0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x77d4c0 | 139 |
| expr_279 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xe0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x77d4c0 | 140 |
| expr_281 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xe0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77d4c0 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77d4c0 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xe0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77d4c0 | 143 |
| expr_287 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x77d4c0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x77d4c0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x77d4c0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000755, 8) (unique, 0x1000057d, 8), (const, 0x68, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x77d4c0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000865, 8) (unique, 0x10000755, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77d4c0 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000865, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x77d4cc | 149 |
| expr_299 | ExprNode | (unique, 0x10000980, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77d4cc | 150 |
| expr_301 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x77d4cc | 151 |
| expr_303 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77d4cc | 152 |
| expr_305 | ExprNode | (unique, 0x10000765, 8) (unique, 0x1000058d, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x77d4cc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000765, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77d4cc | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (unique, 0x10000980, 8) | — | — |
| stmt_310 | StmtNode | store | 0x77d4d8 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x77d4d8 | 156 |
| expr_313 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xeb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x77d4d8 | 157 |
| expr_315 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xeb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x77d4d8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x77d4d8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xeb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x77d4d8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xeb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x77d4d8 | 161 |
| expr_323 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x77d4d8 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a5, 8), (const, 0x660, 8) | — | — |
| stmt_326 | StmtNode | call | 0x77d4dc | 163 |
| expr_327 | ExprNode | None (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x77d4dc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xed, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x77d4dc | 165 |
| expr_331 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xed, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77d4dc | 166 |
| expr_333 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xed, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x77d4dc | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x77d4dc | 168 |
| expr_337 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xed, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x77d4dc | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xed, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x77d4e0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_342 | StmtNode | call | 0x77d4e8 | 171 |
| expr_343 | ExprNode | None (ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x77d4e8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x77d4e8 | 173 |
| expr_347 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xf8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x77d4e8 | 174 |
| expr_349 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xf8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x77d4e8 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x77d4e8 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xf8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77d4e8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf8, 4) | — | — |
| stmt_356 | StmtNode | load | 0x77d4ec | 178 |
| expr_357 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x77d4ec | 179 |
| expr_359 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x77d4ec | 180 |
| expr_361 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x77d4ec | 181 |
| expr_363 | ExprNode | (unique, 0x10000775, 8) (unique, 0x100005a5, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x77d4ec | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000775, 8), (const, 0x32, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77d4f0 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b9, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x77d4f4 | 184 |
| expr_369 | ExprNode | None (ram, 0x77d5b4, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x77d4f8 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x234, 2) | — | — |
| stmt_372 | StmtNode | branch | 0x77d4fc | 186 |
| expr_373 | ExprNode | None (ram, 0x77d5b4, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | call | 0x77d50c | 187 |
| expr_375 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x77d50c | 188 |
| expr_377 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x117, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x77d50c | 189 |
| expr_379 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x117, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x77d50c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x77d50c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x117, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x77d50c | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x117, 4) | — | — |
| stmt_386 | StmtNode | call | 0x77d51c | 193 |
| expr_387 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x77d51c | 194 |
| expr_389 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x11f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x77d51c | 195 |
| expr_391 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x11f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x77d51c | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x77d51c | 197 |
| expr_395 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x11f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x77d51c | 198 |
| expr_397 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11f, 4) | — | — |
| stmt_398 | StmtNode | call | 0x77d52c | 199 |
| expr_399 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x77d52c | 200 |
| expr_401 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x126, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x77d52c | 201 |
| expr_403 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x126, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x77d52c | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x77d52c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x126, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x77d52c | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x126, 4) | — | — |
| stmt_410 | StmtNode | call | 0x77d53c | 205 |
| expr_411 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x77d53c | 206 |
| expr_413 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x12c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x77d53c | 207 |
| expr_415 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x12c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x77d53c | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x77d53c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x12c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x77d53c | 210 |
| expr_421 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x12c, 4) | — | — |
| stmt_422 | StmtNode | call | 0x77d54c | 211 |
| expr_423 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x77d54c | 212 |
| expr_425 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x132, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x77d54c | 213 |
| expr_427 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x132, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x77d54c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x77d54c | 215 |
| expr_431 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x132, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x77d54c | 216 |
| expr_433 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x132, 4) | — | — |
| stmt_434 | StmtNode | call | 0x77d55c | 217 |
| expr_435 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x77d55c | 218 |
| expr_437 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x13a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x77d55c | 219 |
| expr_439 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x13a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x77d55c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x77d55c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x13a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x77d55c | 222 |
| expr_445 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13a, 4) | — | — |
| stmt_446 | StmtNode | call | 0x77d56c | 223 |
| expr_447 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x77d56c | 224 |
| expr_449 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x140, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x77d56c | 225 |
| expr_451 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x140, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x77d56c | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x77d56c | 227 |
| expr_455 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x140, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x77d56c | 228 |
| expr_457 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x140, 4) | — | — |
| stmt_458 | StmtNode | call | 0x77d57c | 229 |
| expr_459 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x77d57c | 230 |
| expr_461 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x146, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x77d57c | 231 |
| expr_463 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x146, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x77d57c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x77d57c | 233 |
| expr_467 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x146, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x77d57c | 234 |
| expr_469 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x146, 4) | — | — |
| stmt_470 | StmtNode | call | 0x77d58c | 235 |
| expr_471 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77d3d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x77d3d8 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77d3d8 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x568, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100001f5, 8), (const, 0x568, 8) | inferred |
| 3 | 0x77d3d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050d, 8), (const, 0x2, 8) | inferred |
| 4 | 0x77d3e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000172, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000172, 1), (const, 0x0, 1) | inferred |
| 5 | 0x77d3e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x77d7dc, 1) |  | (ram, 0x77d7dc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x77d3e4 | (unique, 0x10000171, 1) = int_right((unique, 0x10000965, 1), (const, 0x5, 4)) | (unique, 0x10000171, 1) | (unique, 0x10000965, 1), (const, 0x5, 4) | inferred |
| 7 | 0x77d3e4 | (unique, 0x10000172, 1) = int_and((unique, 0x10000171, 1), (const, 0x1, 1)) | (unique, 0x10000172, 1) | (unique, 0x10000171, 1), (const, 0x1, 1) | inferred |
| 8 | 0x77d3e4 | (unique, 0x10000965, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000965, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x77d3ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x77d3ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x37, 4) | inferred |
| 11 | 0x77d3ec | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x37, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x37, 4) | inferred |
| 12 | 0x77d3ec | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x37, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x37, 4) | inferred |
| 13 | 0x77d3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 14 | 0x77d3ec | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x37, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x37, 4) | inferred |
| 15 | 0x77d3ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x37, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x37, 4) | inferred |
| 16 | 0x77d3f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000966, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000966, 8) | inferred |
| 17 | 0x77d3f0 | (unique, 0x10000966, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000966, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x77d3f4 | if ((register, 0x108, 1)) goto (ram, 0x77d40c, 1) |  | (ram, 0x77d40c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x77d400 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 20 | 0x77d400 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x46, 4) | inferred |
| 21 | 0x77d400 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x46, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x46, 4) | inferred |
| 22 | 0x77d400 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x46, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x46, 4) | inferred |
| 23 | 0x77d400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 24 | 0x77d400 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x46, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x46, 4) | inferred |
| 25 | 0x77d400 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x46, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x46, 4) | inferred |
| 26 | 0x77d404 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x1000096e, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000096e, 8) | inferred |
| 27 | 0x77d404 | (unique, 0x1000096e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000096e, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x77d408 | if ((register, 0x108, 1)) goto (ram, 0x77d47c, 1) |  | (ram, 0x77d47c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x77d40c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 30 | 0x77d40c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 31 | 0x77d40c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 32 | 0x77d40c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x77d40c | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 34 | 0x77d40c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 35 | 0x77d420 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 36 | 0x77d430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x77d430 | (unique, 0x100001b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001b5, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 38 | 0x77d430 | (unique, 0x100004cd, 8) = ptradd((unique, 0x100001b5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100001b5, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 39 | 0x77d430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cd, 8), (const, 0x17c, 8) | inferred |
| 40 | 0x77d434 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x77d434 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 42 | 0x77d434 | (unique, 0x100004dd, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 43 | 0x77d434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100004dd, 8), (const, 0x184, 8) | inferred |
| 44 | 0x77d438 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | exact |
| 45 | 0x77d43c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 46 | 0x77d440 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 47 | 0x77d440 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x79, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x79, 4) | inferred |
| 48 | 0x77d440 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x79, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x79, 4) | inferred |
| 49 | 0x77d440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 50 | 0x77d440 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x79, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x79, 4) | inferred |
| 51 | 0x77d440 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x79, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x79, 4) | inferred |
| 52 | 0x77d440 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 53 | 0x77d440 | (unique, 0x100004ed, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100001c5, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 54 | 0x77d440 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ed, 8), (const, 0x17c, 8) | inferred |
| 55 | 0x77d444 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x77d444 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x7b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x7b, 4) | inferred |
| 57 | 0x77d444 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x7b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x7b, 4) | inferred |
| 58 | 0x77d444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 59 | 0x77d444 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x7b, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x7b, 4) | inferred |
| 60 | 0x77d444 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7b, 4) | inferred |
| 61 | 0x77d444 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 62 | 0x77d444 | (unique, 0x100004fd, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 63 | 0x77d444 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x184, 8) | inferred |
| 64 | 0x77d448 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 65 | 0x77d448 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | inferred |
| 66 | 0x77d448 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x7d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x7d, 4) | inferred |
| 67 | 0x77d448 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x7d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x7d, 4) | inferred |
| 68 | 0x77d448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 69 | 0x77d448 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x7d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x7d, 4) | inferred |
| 70 | 0x77d448 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7d, 4) | inferred |
| 71 | 0x77d468 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x1770, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x1770, 4) | inferred |
| 72 | 0x77d46c | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0xfa0, 4) | exact |
| 73 | 0x77d470 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 74 | 0x77d478 | (ram, 0x324570, 8)((const, 0x7d, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4) | inferred |
| 75 | 0x77d478 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | inferred |
| 76 | 0x77d478 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xa0, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xa0, 4) | inferred |
| 77 | 0x77d478 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xa0, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xa0, 4) | inferred |
| 78 | 0x77d478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 79 | 0x77d478 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xa0, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xa0, 4) | inferred |
| 80 | 0x77d478 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa0, 4) | inferred |
| 81 | 0x77d47c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x77d47c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 83 | 0x77d47c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 84 | 0x77d47c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 85 | 0x77d47c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x77d47c | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 87 | 0x77d47c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x77d47c | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x77d47c | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 90 | 0x77d47c | (unique, 0x10000705, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x1000051d, 8), (const, 0x0, 8) | inferred |
| 91 | 0x77d47c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000705, 8), (const, 0x32, 8) | inferred |
| 92 | 0x77d480 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1e8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e8, 2) | inferred |
| 93 | 0x77d484 | if ((register, 0x108, 1)) goto (ram, 0x77d494, 1) |  | (ram, 0x77d494, 1), (register, 0x108, 1) | inferred |
| 94 | 0x77d490 | (ram, 0xcdc730, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc730, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x77d494 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 96 | 0x77d498 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x77d498 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x77d498 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 99 | 0x77d498 | (unique, 0x10000715, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x68, 8)) | (unique, 0x10000715, 8) | (unique, 0x1000052d, 8), (const, 0x68, 8) | inferred |
| 100 | 0x77d498 | (unique, 0x10000845, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 101 | 0x77d498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000845, 8), (const, 0x8, 8) | inferred |
| 102 | 0x77d49c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x77d49c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x77d49c | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 105 | 0x77d49c | (unique, 0x10000725, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000053d, 8), (const, 0x0, 8) | inferred |
| 106 | 0x77d49c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000725, 8), (const, 0x5a, 8) | inferred |
| 107 | 0x77d4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x77d4a0 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x77d4a0 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 110 | 0x77d4a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054d, 8), (const, 0x64, 8) | inferred |
| 111 | 0x77d4ac | (unique, 0x10000174, 1) = int_and((unique, 0x10000976, 1), (const, 0x7, 1)) | (unique, 0x10000174, 1) | (unique, 0x10000976, 1), (const, 0x7, 1) | inferred |
| 112 | 0x77d4ac | (unique, 0x74700, 1) = int_or((unique, 0x10000174, 1), (const, 0x28, 1)) | (unique, 0x74700, 1) | (unique, 0x10000174, 1), (const, 0x28, 1) | inferred |
| 113 | 0x77d4ac | (unique, 0x10000976, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000976, 1) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x77d4b0 | (unique, 0x59b00, 4) = int_or((unique, 0x10000977, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000977, 4), (const, 0x20000000, 4) | inferred |
| 115 | 0x77d4b0 | (unique, 0x10000977, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000977, 4) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x77d4b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e051eb8, 4) | inferred |
| 117 | 0x77d4b8 | *((unique, 0xbc00, 8)) = (unique, 0x1000097b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000097b, 1) | exact |
| 118 | 0x77d4b8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xdc, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xdc, 4) | inferred |
| 119 | 0x77d4b8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xdc, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xdc, 4) | inferred |
| 120 | 0x77d4b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 121 | 0x77d4b8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xdc, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xdc, 4) | inferred |
| 122 | 0x77d4b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdc, 4) | inferred |
| 123 | 0x77d4b8 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x77d4b8 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77d4b8 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x1000055d, 8), (const, 0x0, 8) | inferred |
| 126 | 0x77d4b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000073d, 8), (const, 0x5a, 8) | inferred |
| 127 | 0x77d4b8 | (unique, 0x1000097b, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000097b, 1) | (unique, 0x74700, 1) | inferred |
| 128 | 0x77d4bc | *((unique, 0xc000, 8)) = (unique, 0x1000097c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000097c, 4) | exact |
| 129 | 0x77d4bc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xde, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xde, 4) | inferred |
| 130 | 0x77d4bc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xde, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xde, 4) | inferred |
| 131 | 0x77d4bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 132 | 0x77d4bc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xde, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xde, 4) | inferred |
| 133 | 0x77d4bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xde, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xde, 4) | inferred |
| 134 | 0x77d4bc | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x77d4bc | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 136 | 0x77d4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056d, 8), (const, 0x64, 8) | inferred |
| 137 | 0x77d4bc | (unique, 0x1000097c, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000097c, 4) | (unique, 0x59b00, 4) | inferred |
| 138 | 0x77d4c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 139 | 0x77d4c0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xe0, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xe0, 4) | inferred |
| 140 | 0x77d4c0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xe0, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xe0, 4) | inferred |
| 141 | 0x77d4c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 142 | 0x77d4c0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xe0, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xe0, 4) | inferred |
| 143 | 0x77d4c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe0, 4) | inferred |
| 144 | 0x77d4c0 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x77d4c0 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 146 | 0x77d4c0 | (unique, 0x10000755, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x68, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000057d, 8), (const, 0x68, 8) | inferred |
| 147 | 0x77d4c0 | (unique, 0x10000865, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0x10000755, 8), (const, 0x0, 8) | inferred |
| 148 | 0x77d4c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000865, 8), (const, 0x8, 8) | inferred |
| 149 | 0x77d4cc | (unique, 0x10000980, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000980, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x77d4cc | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x77d4cc | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 152 | 0x77d4cc | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 153 | 0x77d4cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000765, 8), (const, 0x20, 8) | inferred |
| 154 | 0x77d4cc | (register, 0x4000, 8) = cast((unique, 0x10000980, 8)) | (register, 0x4000, 8) | (unique, 0x10000980, 8) | inferred |
| 155 | 0x77d4d8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 156 | 0x77d4d8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xeb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xeb, 4) | inferred |
| 157 | 0x77d4d8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xeb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xeb, 4) | inferred |
| 158 | 0x77d4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 159 | 0x77d4d8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xeb, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xeb, 4) | inferred |
| 160 | 0x77d4d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xeb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xeb, 4) | inferred |
| 161 | 0x77d4d8 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x77d4d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x660, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x660, 8) | inferred |
| 163 | 0x77d4dc | (ram, 0x323d50, 8)((register, 0x4000, 8), (const, 0x4000, 4)) |  | (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | inferred |
| 164 | 0x77d4dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xed, 4) | inferred |
| 165 | 0x77d4dc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xed, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xed, 4) | inferred |
| 166 | 0x77d4dc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xed, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xed, 4) | inferred |
| 167 | 0x77d4dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 168 | 0x77d4dc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xed, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xed, 4) | inferred |
| 169 | 0x77d4dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xed, 4) | inferred |
| 170 | 0x77d4e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 171 | 0x77d4e8 | (ram, 0x3281c0, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3281c0, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 172 | 0x77d4e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf8, 4) | inferred |
| 173 | 0x77d4e8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xf8, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xf8, 4) | inferred |
| 174 | 0x77d4e8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xf8, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xf8, 4) | inferred |
| 175 | 0x77d4e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 176 | 0x77d4e8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xf8, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xf8, 4) | inferred |
| 177 | 0x77d4e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf8, 4) | inferred |
| 178 | 0x77d4ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 179 | 0x77d4ec | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x77d4ec | (unique, 0x100005a5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 181 | 0x77d4ec | (unique, 0x10000775, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 182 | 0x77d4ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000775, 8), (const, 0x32, 8) | inferred |
| 183 | 0x77d4f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 184 | 0x77d4f4 | if ((register, 0x108, 1)) goto (ram, 0x77d5b4, 1) |  | (ram, 0x77d5b4, 1), (register, 0x108, 1) | inferred |
| 185 | 0x77d4f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x234, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x234, 2) | inferred |
| 186 | 0x77d4fc | if ((register, 0x108, 1)) goto (ram, 0x77d5b4, 1) |  | (ram, 0x77d5b4, 1), (register, 0x108, 1) | inferred |
| 187 | 0x77d50c | (ram, 0x7729ec, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 188 | 0x77d50c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x117, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x117, 4) | inferred |
| 189 | 0x77d50c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x117, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x117, 4) | inferred |
| 190 | 0x77d50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 191 | 0x77d50c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x117, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x117, 4) | inferred |
| 192 | 0x77d50c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x117, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x117, 4) | inferred |
| 193 | 0x77d51c | (ram, 0x7729ec, 8)((register, 0x4000, 8), (const, 0x6, 4), (const, 0x0, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (const,... | inferred |
| 194 | 0x77d51c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11f, 4) | inferred |
| 195 | 0x77d51c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11f, 4) | inferred |
| 196 | 0x77d51c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 197 | 0x77d51c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x11f, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x11f, 4) | inferred |
| 198 | 0x77d51c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11f, 4) | inferred |
| 199 | 0x77d52c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 200 | 0x77d52c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x126, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x126, 4) | inferred |
| 201 | 0x77d52c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x126, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x126, 4) | inferred |
| 202 | 0x77d52c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 203 | 0x77d52c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x126, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x126, 4) | inferred |
| 204 | 0x77d52c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x126, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x126, 4) | inferred |
| 205 | 0x77d53c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 206 | 0x77d53c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x12c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x12c, 4) | inferred |
| 207 | 0x77d53c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x12c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x12c, 4) | inferred |
| 208 | 0x77d53c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 209 | 0x77d53c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x12c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x12c, 4) | inferred |
| 210 | 0x77d53c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12c, 4) | inferred |
| 211 | 0x77d54c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 212 | 0x77d54c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x132, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x132, 4) | inferred |
| 213 | 0x77d54c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x132, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x132, 4) | inferred |
| 214 | 0x77d54c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 215 | 0x77d54c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x132, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x132, 4) | inferred |
| 216 | 0x77d54c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x132, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x132, 4) | inferred |
| 217 | 0x77d55c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 218 | 0x77d55c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x13a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x13a, 4) | inferred |
| 219 | 0x77d55c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x13a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x13a, 4) | inferred |
| 220 | 0x77d55c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 221 | 0x77d55c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x13a, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x13a, 4) | inferred |
| 222 | 0x77d55c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13a, 4) | inferred |
| 223 | 0x77d56c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (const,... | inferred |
| 224 | 0x77d56c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x140, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x140, 4) | inferred |
| 225 | 0x77d56c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x140, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x140, 4) | inferred |
| 226 | 0x77d56c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 227 | 0x77d56c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x140, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x140, 4) | inferred |
| 228 | 0x77d56c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x140, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x140, 4) | inferred |
| 229 | 0x77d57c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 230 | 0x77d57c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x146, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x146, 4) | inferred |
| 231 | 0x77d57c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x146, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x146, 4) | inferred |
| 232 | 0x77d57c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 233 | 0x77d57c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x146, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x146, 4) | inferred |
| 234 | 0x77d57c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x146, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x146, 4) | inferred |
| 235 | 0x77d58c | (ram, 0x772b74, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x1, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 236 | 0x77d58c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x14b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x14b, 4) | inferred |
| 237 | 0x77d58c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x14b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x14b, 4) | inferred |
| 238 | 0x77d58c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 239 | 0x77d58c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x14b, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x14b, 4) | inferred |
| 240 | 0x77d58c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 241 | 0x77d590 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 242 | 0x77d598 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x77d598 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 244 | 0x77d598 | (unique, 0xc200, 8) = ptradd((unique, 0x100002cd, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 245 | 0x77d5a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 246 | 0x77d5a4 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8),... | inferred |
| 247 | 0x77d5a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15c, 4) | inferred |
| 248 | 0x77d5a4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x15c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x15c, 4) | inferred |
| 249 | 0x77d5a4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x15c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x15c, 4) | inferred |
| 250 | 0x77d5a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 251 | 0x77d5a4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x15c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x15c, 4) | inferred |
| 252 | 0x77d5a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15c, 4) | inferred |
| 253 | 0x77d5a4 | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 254 | 0x77d5ac | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 255 | 0x77d5ac | if ((unique, 0x31600, 1)) goto (ram, 0x77d5b4, 1) |  | (ram, 0x77d5b4, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x77d5b0 | (unique, 0x10000988, 8) = (stack, 0xffffffffffffff88, 8) + (const, 0x2, 8) | (unique, 0x10000988, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2, 8) | exact |
| 257 | 0x77d5b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 258 | 0x77d5b0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x164, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x164, 4) | inferred |
| 259 | 0x77d5b0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x164, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x164, 4) | inferred |
| 260 | 0x77d5b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 261 | 0x77d5b0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x164, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x164, 4) | inferred |
| 262 | 0x77d5b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x164, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x164, 4) | inferred |
| 263 | 0x77d5b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000988, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000988, 8) | inferred |
| 264 | 0x77d5b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x77d5b4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 266 | 0x77d5b4 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0... | inferred |
| 267 | 0x77d5b4 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0... | inferred |
| 268 | 0x77d5b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 269 | 0x77d5b4 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0... | inferred |
| 270 | 0x77d5b4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 271 | 0x77d5b4 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x77d5b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e5, 8), (const, 0x61a, 8) | inferred |
| 273 | 0x77d5b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x77d5b8 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x77d5b8 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 276 | 0x77d5b8 | (unique, 0x10000785, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 277 | 0x77d5b8 | (unique, 0x10000885, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x10000785, 8), (const, 0x0, 8) | inferred |
| 278 | 0x77d5b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000885, 8), (const, 0x18, 8) | inferred |
| 279 | 0x77d5bc | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x77d5bc | (unique, 0x100005d5, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 281 | 0x77d5bc | (unique, 0x10000795, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x100005d5, 8), (const, 0x0, 8) | inferred |
| 282 | 0x77d5bc | (unique, 0x10000895, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 283 | 0x77d5bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000895, 8), (const, 0x8, 8) | inferred |
| 284 | 0x77d5c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 285 | 0x77d5c0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x173, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x173, 4) | inferred |
| 286 | 0x77d5c0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x173, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x173, 4) | inferred |
| 287 | 0x77d5c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 288 | 0x77d5c0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x173, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x173, 4) | inferred |
| 289 | 0x77d5c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x173, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x173, 4) | inferred |
| 290 | 0x77d5c0 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x77d5c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000315, 8), (const, 0x634, 8) | inferred |
| 292 | 0x77d5c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 293 | 0x77d5c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 294 | 0x77d5cc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 295 | 0x77d5d0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 296 | 0x77d5d0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x18a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x18a, 4) | inferred |
| 297 | 0x77d5d0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x18a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x18a, 4) | inferred |
| 298 | 0x77d5d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 299 | 0x77d5d0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x18a, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x18a, 4) | inferred |
| 300 | 0x77d5d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18a, 4) | inferred |
| 301 | 0x77d5d0 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x77d5d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032d, 8), (const, 0x666, 8) | inferred |
| 303 | 0x77d5d4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 304 | 0x77d5d4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x18d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x18d, 4) | inferred |
| 305 | 0x77d5d4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x18d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x18d, 4) | inferred |
| 306 | 0x77d5d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 307 | 0x77d5d4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x18d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x18d, 4) | inferred |
| 308 | 0x77d5d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18d, 4) | inferred |
| 309 | 0x77d5d4 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x77d5d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8), (const, 0x61a, 8) | inferred |
| 311 | 0x77d5d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 312 | 0x77d5d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000955, 8), (unique, 0x1000095d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000955, 8), (unique, 0x1000095d, 8) | inferred |
| 313 | 0x77d5d8 | (unique, 0x10000955, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000955, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x77d5d8 | (unique, 0x1000095d, 8) = copy((unique, 0x10000990, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000990, 8) | inferred |
| 315 | 0x77d5d8 | (unique, 0x10000990, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000990, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x77d5dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007a5, 8) | exact |
| 317 | 0x77d5dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 318 | 0x77d5dc | (unique, 0x1000034d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 319 | 0x77d5dc | (unique, 0x10000355, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 320 | 0x77d5dc | (unique, 0x100005fd, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 321 | 0x77d5dc | (unique, 0x10000605, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 322 | 0x77d5dc | (unique, 0x100007a5, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 323 | 0x77d5dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000605, 8), (const, 0x4, 8) | inferred |
| 324 | 0x77d5e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x77d5e0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 326 | 0x77d5e0 | (unique, 0x10000615, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 327 | 0x77d5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000615, 8), (const, 0x8, 8) | inferred |
| 328 | 0x77d5fc | (ram, 0x324410, 8)((unique, 0x100001a5, 8), (const, 0x3ecccccd, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x324410, 8), (unique, 0x100001a5, 8), (const, 0x3ecccccd, 4)... | inferred |
| 329 | 0x77d5fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b3, 4) | inferred |
| 330 | 0x77d5fc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1b3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1b3, 4) | inferred |
| 331 | 0x77d5fc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1b3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1b3, 4) | inferred |
| 332 | 0x77d5fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 333 | 0x77d5fc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1b3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1b3, 4) | inferred |
| 334 | 0x77d5fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b3, 4) | inferred |
| 335 | 0x77d5fc | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 336 | 0x77d604 | (ram, 0x327310, 8)((unique, 0x10000998, 8)) |  | (ram, 0x327310, 8), (unique, 0x10000998, 8) | inferred |
| 337 | 0x77d604 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b6, 4) | inferred |
| 338 | 0x77d604 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1b6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1b6, 4) | inferred |
| 339 | 0x77d604 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1b6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1b6, 4) | inferred |
| 340 | 0x77d604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 341 | 0x77d604 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1b6, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1b6, 4) | inferred |
| 342 | 0x77d604 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b6, 4) | inferred |
| 343 | 0x77d604 | (unique, 0x10000998, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000998, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 344 | 0x77d60c | (ram, 0x329c00, 8)((unique, 0x100009a0, 8)) |  | (ram, 0x329c00, 8), (unique, 0x100009a0, 8) | inferred |
| 345 | 0x77d60c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4) | inferred |
| 346 | 0x77d60c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1b9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1b9, 4) | inferred |
| 347 | 0x77d60c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1b9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1b9, 4) | inferred |
| 348 | 0x77d60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 349 | 0x77d60c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1b9, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1b9, 4) | inferred |
| 350 | 0x77d60c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b9, 4) | inferred |
| 351 | 0x77d60c | (unique, 0x100009a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 352 | 0x77d610 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x77d610 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x77d610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x568, 8) | inferred |
| 355 | 0x77d614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x77d614 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x77d614 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000385, 8), (const, 0x61a, 8) | inferred |
| 358 | 0x77d618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 359 | 0x77d618 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 360 | 0x77d624 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 361 | 0x77d628 | (unique, 0x100009b0, 8) = int_and((unique, 0x100009a8, 8), (const, 0xffff7fffffffffaf, 8)) | (unique, 0x100009b0, 8) | (unique, 0x100009a8, 8), (const, 0xffff7fffffffffaf, 8) | inferred |
| 362 | 0x77d628 | (unique, 0x100009a8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009a8, 8) | (register, 0x4048, 8) | inferred |
| 363 | 0x77d628 | (register, 0x4040, 8) = cast((unique, 0x100009b0, 8)) | (register, 0x4040, 8) | (unique, 0x100009b0, 8) | inferred |
| 364 | 0x77d62c | (unique, 0x24300, 1) = int_and((unique, 0x100009b8, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x100009b8, 1), (const, 0xfe, 1) | inferred |
| 365 | 0x77d62c | (unique, 0x100009b8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009b8, 1) | (unique, 0x4a100, 1) | inferred |
| 366 | 0x77d630 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 367 | 0x77d630 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d1, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d1, 4) | inferred |
| 368 | 0x77d630 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d1, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d1, 4) | inferred |
| 369 | 0x77d630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 370 | 0x77d630 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1d1, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1d1, 4) | inferred |
| 371 | 0x77d630 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d1, 4) | inferred |
| 372 | 0x77d630 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x77d630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x61a, 8) | inferred |
| 374 | 0x77d634 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 375 | 0x77d634 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d3, 4) | inferred |
| 376 | 0x77d634 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d3, 4) | inferred |
| 377 | 0x77d634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d3, 4) | inferred |
| 378 | 0x77d634 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1d3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1d3, 4) | inferred |
| 379 | 0x77d634 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d3, 4) | inferred |
| 380 | 0x77d634 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x77d634 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8), (const, 0x568, 8) | inferred |
| 382 | 0x77d638 | *((unique, 0xbc00, 8)) = (unique, 0x100009b9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100009b9, 1) | exact |
| 383 | 0x77d638 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d6, 4) | inferred |
| 384 | 0x77d638 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d6, 4) | inferred |
| 385 | 0x77d638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 386 | 0x77d638 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1d6, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1d6, 4) | inferred |
| 387 | 0x77d638 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d6, 4) | inferred |
| 388 | 0x77d638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 389 | 0x77d638 | (unique, 0x100009b9, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100009b9, 1) | (unique, 0x24300, 1) | inferred |
| 390 | 0x77d63c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 391 | 0x77d63c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 392 | 0x77d63c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 393 | 0x77d63c | if ((unique, 0x30c00, 1)) goto (ram, 0x77d660, 1) |  | (ram, 0x77d660, 1), (unique, 0x30c00, 1) | inferred |
| 394 | 0x77d63c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 395 | 0x77d644 | (unique, 0x100009c2, 8) = int_and((unique, 0x100009ba, 8), (const, 0xffff7fffffffffad, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100009ba, 8), (const, 0xffff7fffffffffad, 8) | inferred |
| 396 | 0x77d644 | (unique, 0x100009ba, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009ba, 8) | (register, 0x4048, 8) | inferred |
| 397 | 0x77d644 | (register, 0x4040, 8) = cast((unique, 0x100009c2, 8)) | (register, 0x4040, 8) | (unique, 0x100009c2, 8) | inferred |
| 398 | 0x77d648 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 399 | 0x77d648 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1e5, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1e5, 4) | inferred |
| 400 | 0x77d648 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1e5, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1e5, 4) | inferred |
| 401 | 0x77d648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 402 | 0x77d648 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1e5, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1e5, 4) | inferred |
| 403 | 0x77d648 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e5, 4) | inferred |
| 404 | 0x77d648 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x77d648 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c5, 8), (const, 0x568, 8) | inferred |
| 406 | 0x77d658 | (unique, 0x78c00, 4) = (ram, 0xa76834, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76834, 4), (const, 0xffffffff, 4) | exact |
| 407 | 0x77d660 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 408 | 0x77d660 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 409 | 0x77d660 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 410 | 0x77d660 | if ((unique, 0x30c00, 1)) goto (ram, 0x77d680, 1) |  | (ram, 0x77d680, 1), (unique, 0x30c00, 1) | inferred |
| 411 | 0x77d660 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 412 | 0x77d660 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 413 | 0x77d660 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (unique, 0x78c00, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (unique, 0x78c00, 4) | inferred |
| 414 | 0x77d660 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 415 | 0x77d660 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 416 | 0x77d660 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 417 | 0x77d660 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 418 | 0x77d664 | (register, 0x4040, 8) = int_and((unique, 0x100009ca, 8), (const, 0xffff7fffffffffab, 8)) | (register, 0x4040, 8) | (unique, 0x100009ca, 8), (const, 0xffff7fffffffffab, 8) | inferred |
| 419 | 0x77d664 | (unique, 0x100009ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009ca, 8) | (register, 0x4040, 8) | inferred |
| 420 | 0x77d668 | *((unique, 0xc200, 8)) = (unique, 0x100009d2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009d2, 8) | exact |
| 421 | 0x77d668 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1f7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1f7, 4) | inferred |
| 422 | 0x77d668 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1f7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1f7, 4) | inferred |
| 423 | 0x77d668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f7, 4) | inferred |
| 424 | 0x77d668 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1f7, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1f7, 4) | inferred |
| 425 | 0x77d668 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f7, 4) | inferred |
| 426 | 0x77d668 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x77d668 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d5, 8), (const, 0x568, 8) | inferred |
| 428 | 0x77d668 | (unique, 0x100009d2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009d2, 8) | (register, 0x4040, 8) | inferred |
| 429 | 0x77d678 | (unique, 0x78c00, 4) = (ram, 0xa76838, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76838, 4), (const, 0xffffffff, 4) | exact |
| 430 | 0x77d680 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 431 | 0x77d680 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (unique, 0x78c00, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (unique, 0x78c00, 4) | inferred |
| 432 | 0x77d680 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 433 | 0x77d680 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 434 | 0x77d680 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 435 | 0x77d688 | (ram, 0x330530, 8)((unique, 0x100009da, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (unique, 0x100009da, 8), (const, 0x0, 1) | inferred |
| 436 | 0x77d688 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x206, 4) | inferred |
| 437 | 0x77d688 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x206, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x206, 4) | inferred |
| 438 | 0x77d688 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x206, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x206, 4) | inferred |
| 439 | 0x77d688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x206, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x206, 4) | inferred |
| 440 | 0x77d688 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x206, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x206, 4) | inferred |
| 441 | 0x77d688 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x206, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x206, 4) | inferred |
| 442 | 0x77d688 | (unique, 0x100009da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 443 | 0x77d6b0 | (ram, 0x325d50, 8)((unique, 0x100001ad, 8), (unique, 0x100009e2, 8), (register, 0x4008, 8), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x1b58, 4), (const, 0x0, 1)) |  | (ram, 0x325d50, 8), (unique, 0x100001ad, 8), (unique, 0x100009e2, 8... | inferred |
| 444 | 0x77d6b0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x218, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x218, 4) | inferred |
| 445 | 0x77d6b0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x218, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x218, 4) | inferred |
| 446 | 0x77d6b0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x218, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x218, 4) | inferred |
| 447 | 0x77d6b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 448 | 0x77d6b0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x218, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x218, 4) | inferred |
| 449 | 0x77d6b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x218, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x218, 4) | inferred |
| 450 | 0x77d6b0 | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 451 | 0x77d6b0 | (unique, 0x100009e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009e2, 8) | (register, 0x4000, 8) | inferred |
| 452 | 0x77d6bc | (ram, 0x31c040, 8)((unique, 0x100009ea, 8), (const, 0x0, 4)) |  | (ram, 0x31c040, 8), (unique, 0x100009ea, 8), (const, 0x0, 4) | inferred |
| 453 | 0x77d6bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x21d, 4) | inferred |
| 454 | 0x77d6bc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x21d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x21d, 4) | inferred |
| 455 | 0x77d6bc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x21d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x21d, 4) | inferred |
| 456 | 0x77d6bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 457 | 0x77d6bc | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x21d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x21d, 4) | inferred |
| 458 | 0x77d6bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21d, 4) | inferred |
| 459 | 0x77d6bc | (unique, 0x100009ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 460 | 0x77d6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x77d6c0 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x77d6c0 | (unique, 0x10000655, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 463 | 0x77d6c0 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0x10000655, 8), (const, 0x0, 8) | inferred |
| 464 | 0x77d6c0 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x100007bd, 8), (const, 0x0, 8) | inferred |
| 465 | 0x77d6c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a5, 8), (const, 0x18, 8) | inferred |
| 466 | 0x77d6c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x77d6c4 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x77d6c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8), (const, 0x738, 8) | inferred |
| 469 | 0x77d6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 470 | 0x77d6cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 471 | 0x77d6d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 472 | 0x77d6d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000945, 8), (unique, 0x1000094d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000945, 8), (unique, 0x1000094d, 8) | inferred |
| 473 | 0x77d6d0 | (unique, 0x10000945, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000945, 8) | (unique, 0x23700, 8) | inferred |
| 474 | 0x77d6d0 | (unique, 0x1000094d, 8) = copy((unique, 0x100009f2, 8)) | (unique, 0x1000094d, 8) | (unique, 0x100009f2, 8) | inferred |
| 475 | 0x77d6d0 | (unique, 0x100009f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f2, 8) | (unique, 0x23700, 8) | inferred |
| 476 | 0x77d6d4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100007cd, 8) | exact |
| 477 | 0x77d6d4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 478 | 0x77d6d4 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 479 | 0x77d6d4 | (unique, 0x10000415, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 480 | 0x77d6d4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 481 | 0x77d6d4 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 482 | 0x77d6d4 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x0, 8)) | (unique, 0x100007cd, 8) | (unique, 0x1000066d, 8), (const, 0x0, 8) | inferred |
| 483 | 0x77d6d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000675, 8), (const, 0x4, 8) | inferred |
| 484 | 0x77d6d8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 485 | 0x77d6d8 | (unique, 0x10000425, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 486 | 0x77d6d8 | (unique, 0x10000685, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 487 | 0x77d6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000685, 8), (const, 0x8, 8) | inferred |
| 488 | 0x77d6dc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 489 | 0x77d6e0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 490 | 0x77d6e4 | if ((register, 0x108, 1)) goto (ram, 0x77d6f0, 1) |  | (ram, 0x77d6f0, 1), (register, 0x108, 1) | inferred |
| 491 | 0x77d6e8 | (register, 0x5100, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5100, 4) | (const, 0x3f400000, 4) | inferred |
| 492 | 0x77d6ec | branch((ram, 0x77d6f8, 1)) |  | (ram, 0x77d6f8, 1) | inferred |
| 493 | 0x77d6f4 | (register, 0x5100, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5100, 4) | (const, 0x3dcccccd, 4) | inferred |
| 494 | 0x77d6f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 495 | 0x77d6f8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 496 | 0x77d6f8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x25f, 4) | inferred |
| 497 | 0x77d6f8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x25f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x25f, 4) | inferred |
| 498 | 0x77d6f8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x25f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x25f, 4) | inferred |
| 499 | 0x77d6f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x77d3ac\n0x77d3e4"]
    BB1["Block 1\n0x77d3e8\n0x77d3f4"]
    BB2["Block 2\n0x77d3f8\n0x77d408"]
    BB3["Block 3\n0x77d40c\n0x77d478"]
    BB4["Block 4\n0x77d47c\n0x77d484"]
    BB5["Block 5\n0x77d488\n0x77d490"]
    BB6["Block 6\n0x77d494\n0x77d4f4"]
    BB7["Block 7\n0x77d4f8\n0x77d4fc"]
    BB8["Block 8\n0x77d500\n0x77d5ac"]
    BB9["Block 9\n0x77d5b0\n0x77d5b0"]
    BB10["Block 10\n0x77d5b4\n0x77d5d8"]
    BB11["Block 11\n0x77d5d8\n0x77d5d8"]
    BB12["Block 12\n0x77d5d8\n0x77d63c"]
    BB13["Block 13\n0x77d640\n0x77d65c"]
    BB14["Block 14\n0x77d660\n0x77d660"]
    BB15["Block 15\n0x77d664\n0x77d67c"]
    BB16["Block 16\n0x77d680\n0x77d6d0"]
    BB17["Block 17\n0x77d6d0\n0x77d6d0"]
    BB18["Block 18\n0x77d6d0\n0x77d6e4"]
    BB19["Block 19\n0x77d6f0\n0x77d6f4"]
    BB20["Block 20\n0x77d6e8\n0x77d6ec"]
    BB21["Block 21\n0x77d6f8\n0x77d79c"]
    BB22["Block 22\n0x77d7a0\n0x77d7a4"]
    BB23["Block 23\n0x77d7b4\n0x77d7b8"]
    BB24["Block 24\n0x77d7a8\n0x77d7b0"]
    BB25["Block 25\n0x77d7bc\n0x77d7d8"]
    BB26["Block 26\n0x77d7dc\n0x77d800"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77d3ac | 0x77d3e4 | 0 | 2 |
| 1 | 0x77d3e8 | 0x77d3f4 | 1 | 2 |
| 2 | 0x77d3f8 | 0x77d408 | 1 | 2 |
| 3 | 0x77d40c | 0x77d478 | 2 | 1 |
| 4 | 0x77d47c | 0x77d484 | 2 | 2 |
| 5 | 0x77d488 | 0x77d490 | 1 | 1 |
| 6 | 0x77d494 | 0x77d4f4 | 2 | 2 |
| 7 | 0x77d4f8 | 0x77d4fc | 1 | 2 |
| 8 | 0x77d500 | 0x77d5ac | 1 | 2 |
| 9 | 0x77d5b0 | 0x77d5b0 | 1 | 1 |
| 10 | 0x77d5b4 | 0x77d5d8 | 4 | 2 |
| 11 | 0x77d5d8 | 0x77d5d8 | 1 | 1 |
| 12 | 0x77d5d8 | 0x77d63c | 2 | 2 |
| 13 | 0x77d640 | 0x77d65c | 1 | 1 |
| 14 | 0x77d660 | 0x77d660 | 2 | 2 |
| 15 | 0x77d664 | 0x77d67c | 1 | 1 |
| 16 | 0x77d680 | 0x77d6d0 | 2 | 2 |
| 17 | 0x77d6d0 | 0x77d6d0 | 1 | 1 |
| 18 | 0x77d6d0 | 0x77d6e4 | 2 | 2 |
| 19 | 0x77d6f0 | 0x77d6f4 | 1 | 1 |
| 20 | 0x77d6e8 | 0x77d6ec | 1 | 1 |
| 21 | 0x77d6f8 | 0x77d79c | 2 | 2 |
| 22 | 0x77d7a0 | 0x77d7a4 | 1 | 2 |
| 23 | 0x77d7b4 | 0x77d7b8 | 1 | 1 |
| 24 | 0x77d7a8 | 0x77d7b0 | 2 | 1 |
| 25 | 0x77d7bc | 0x77d7d8 | 2 | 1 |
| 26 | 0x77d7dc | 0x77d800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x77d3ac\n0x77d3e7"]
    BB1["Block 1\n0x77d3e8\n0x77d3f7"]
    BB2["Block 2\n0x77d3f8\n0x77d40b"]
    BB3["Block 3\n0x77d40c\n0x77d47b"]
    BB4["Block 4\n0x77d47c\n0x77d487"]
    BB5["Block 5\n0x77d488\n0x77d493"]
    BB6["Block 6\n0x77d494\n0x77d4f7"]
    BB7["Block 7\n0x77d4f8\n0x77d4ff"]
    BB8["Block 8\n0x77d500\n0x77d5af"]
    BB9["Block 9\n0x77d5b0\n0x77d5b3"]
    BB10["Block 10\n0x77d5b4\n0x77d63f"]
    BB11["Block 11\n0x77d640\n0x77d65f"]
    BB12["Block 12\n0x77d660\n0x77d663"]
    BB13["Block 13\n0x77d664\n0x77d67f"]
    BB14["Block 14\n0x77d680\n0x77d6e7"]
    BB15["Block 15\n0x77d6e8\n0x77d6ef"]
    BB16["Block 16\n0x77d6f0\n0x77d6f7"]
    BB17["Block 17\n0x77d6f8\n0x77d79f"]
    BB18["Block 18\n0x77d7a0\n0x77d7a7"]
    BB19["Block 19\n0x77d7a8\n0x77d7b3"]
    BB20["Block 20\n0x77d7b4\n0x77d7bb"]
    BB21["Block 21\n0x77d7bc\n0x77d7db"]
    BB22["Block 22\n0x77d7dc\n0x77d803"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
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
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77d3ac | 0x77d3e7 | 15 |
| 1 | 0x77d3e8 | 0x77d3f7 | 4 |
| 2 | 0x77d3f8 | 0x77d40b | 5 |
| 3 | 0x77d40c | 0x77d47b | 28 |
| 4 | 0x77d47c | 0x77d487 | 3 |
| 5 | 0x77d488 | 0x77d493 | 3 |
| 6 | 0x77d494 | 0x77d4f7 | 25 |
| 7 | 0x77d4f8 | 0x77d4ff | 2 |
| 8 | 0x77d500 | 0x77d5af | 44 |
| 9 | 0x77d5b0 | 0x77d5b3 | 1 |
| 10 | 0x77d5b4 | 0x77d63f | 35 |
| 11 | 0x77d640 | 0x77d65f | 8 |
| 12 | 0x77d660 | 0x77d663 | 1 |
| 13 | 0x77d664 | 0x77d67f | 7 |
| 14 | 0x77d680 | 0x77d6e7 | 26 |
| 15 | 0x77d6e8 | 0x77d6ef | 2 |
| 16 | 0x77d6f0 | 0x77d6f7 | 2 |
| 17 | 0x77d6f8 | 0x77d79f | 42 |
| 18 | 0x77d7a0 | 0x77d7a7 | 2 |
| 19 | 0x77d7a8 | 0x77d7b3 | 3 |
| 20 | 0x77d7b4 | 0x77d7bb | 2 |
| 21 | 0x77d7bc | 0x77d7db | 8 |
| 22 | 0x77d7dc | 0x77d803 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 21 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bInACutscene | typedef Bool8 uchar |
| parameter | pCulprit | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323d50, 8) |
| call_arg | callee: (ram, 0x3281c0, 8) |
| call_arg | callee: (ram, 0x7729ec, 8) |
| call_arg | callee: (ram, 0x7729ec, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324410, 8) |
| call_arg | callee: (ram, 0x327310, 8) |
| call_arg | callee: (ram, 0x329c00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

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
    KillPedsGettingInVehicle_callee["KillPedsGettingInVehicle"]
    BlowUpCar -->|"call"| KillPedsGettingInVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    BlowUpCar -->|"call"| ChangeLawEnforcerState_callee
    StartFire_callee["StartFire"]
    BlowUpCar -->|"call"| StartFire_callee
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    BlowUpCar -->|"call"| RegisterCarBlownUpByPlayer_callee
    rand_callee["rand"]
    BlowUpCar -->|"call"| rand_callee
    GetColModel_callee["GetColModel"]
    BlowUpCar -->|"call"| GetColModel_callee
    rand_callee["rand"]
    BlowUpCar -->|"call"| rand_callee
    GetColModel_callee["GetColModel"]
    BlowUpCar -->|"call"| GetColModel_callee
    rand_callee["rand"]
    BlowUpCar -->|"call"| rand_callee
    GetColModel_callee["GetColModel"]
    BlowUpCar -->|"call"| GetColModel_callee
    AddExplosion_callee["AddExplosion"]
    BlowUpCar -->|"call"| AddExplosion_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x77d3ec` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x77d400` | No | Yes | FindPlayerVehicle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77d448` | No | Yes | rand |
| `IncrementStat` | `CStats` | `0x324570` | `0x77d478` | No | Yes | IncrementStat |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` | `0x77d4dc` | No | Yes | SetClumpForAllAtomicsFlag |
| `FuckCarCompletely` | `CDamageManager` | `0x3281c0` | `0x77d4e8` | No | Yes | FuckCarCompletely |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x77d50c` | No | No |  |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x77d51c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d52c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d53c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d54c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d55c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d56c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d57c` | No | No |  |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x77d58c` | No | No |  |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x77d5a4` | No | Yes | RwFrameForAllObjects |
| `CamShake` | `CCamera` | `0x324410` | `0x77d5fc` | No | Yes | CamShake |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` | `0x77d604` | No | Yes | KillPedsInVehicle |
| `KillPedsGettingInVehicle` | `CVehicle` | `0x329c00` | `0x77d60c` | No | Yes | KillPedsGettingInVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x77d688` | No | Yes | ChangeLawEnforcerState |
| `StartFire` | `CFireManager` | `0x325d50` | `0x77d6b0` | No | Yes | StartFire |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x77d6bc` | No | Yes | RegisterCarBlownUpByPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77d6f8` | No | Yes | rand |
| `GetColModel` | `CEntity` | `0x324040` | `0x77d718` | No | Yes | GetColModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77d73c` | No | Yes | rand |
| `GetColModel` | `CEntity` | `0x324040` | `0x77d750` | No | Yes | GetColModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77d774` | No | Yes | rand |
| `GetColModel` | `CEntity` | `0x324040` | `0x77d788` | No | Yes | GetColModel |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x77d7d8` | No | Yes | AddExplosion |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a90` | — | — | INDIRECTION | No | Yes |
| `0x903060` | — | — | DATA | No | Yes |
| `0x93bca0` | — | — | DATA | No | Yes |
| `0x93c868` | — | — | DATA | No | Yes |
| `0x93cd08` | — | — | DATA | No | Yes |
| `0x93cf58` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
