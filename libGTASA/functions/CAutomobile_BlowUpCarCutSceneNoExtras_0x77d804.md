# Function: `BlowUpCarCutSceneNoExtras`

> **Qualified Name:** `CAutomobile::BlowUpCarCutSceneNoExtras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77d804` |
| **Signature** | `void BlowUpCarCutSceneNoExtras(CAutomobile * this, bool bDontShakeCam, bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x77d804` .. `0x77db2f` |

## Function Metadata

**Comment:**

Automobile.cpp:8950
DWARF DIE: 10da2aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCarCutSceneNoExtras(CAutomobile * this, bool bDontShakeCam, bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77d804
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void BlowUpCarCutSceneNoExtras(CAutomobile * this, bool bDontShakeCam, bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClumpForAllAtomicsFlag @ 0x323d50 | CVisibilityPlugins
 * CALLEE: FuckCarCompletely @ 0x3281c0 | CDamageManager
 * CALLEE: SetBumperDamage @ 0x7729ec | CAutomobile
 * CALLEE: SetDoorDamage @ 0x7733bc | CAutomobile
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: KillPedsInVehicle @ 0x327310 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x31c040 | CDarkel
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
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
 * TYPE: RwV3d * | RwV3d
 * TYPE: byte | byte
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
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: RpClump * | RpClump
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8950
   DWARF DIE: 10da2aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCarCutSceneNoExtras(CAutomobile * this, bool bDontShakeCam,
   bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound) */

void __thiscall
CAutomobile::BlowUpCarCutSceneNoExtras
          (CAutomobile *this,bool bDontShakeCam,bool bDontSpawnStuff,bool bNoExplosion,
          bool bMakeSound)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  CPhysicalFlags CVar3;
  CAutomobileFlags CVar4;
  byte bVar5;
  RpClump *pClump;
  CVehicleFlags CVar6;
  CMatrix *pCVar7;
  CVehicleFlags CVar8;
  long local_38;
  
                    /* Unresolved local var: CVector Temp@[???] */
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x2 >> 5 & 1) != 0) {
    if (((((this->super_CVehicle).m_vehicleType == 4) &&
         (7 < (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info)) &&
        (bVar5 = (this->super_CVehicle).AutoPilot.Mission, bVar5 < 0x40)) &&
       ((1L << ((long)(char)bVar5 & 0x3fU) & 0xc800003800400000U) != 0)) {
      (this->super_CVehicle).AutoPilot.Mission = '9';
    }
    else {
      if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1e8) {
        CWanted::bUseNewsHeliInAdditionToPolice = false;
      }
      if (!bNoExplosion) {
        (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
             (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z + 0.13;
      }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar3 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)
           ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x28);
      (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
           (CPhysicalFlags)((uint)CVar3 | 0x20000000);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pClump = (RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
      (this->super_CVehicle).m_nTimeOfDeath = CTimer::m_snTimeInMilliseconds;
      CVisibilityPlugins::SetClumpForAllAtomicsFlag(pClump,0x4000);
      CDamageManager::FuckCarCompletely(&this->Damage,bNoExplosion);
      if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1b9) {
                    /* Begin: lexical_block_5
                       Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
        SetBumperDamage(this,FRONT_BUMPER,bDontSpawnStuff);
        SetBumperDamage(this,REAR_BUMPER,bDontSpawnStuff);
        SetDoorDamage(this,BONNET,bDontSpawnStuff);
        SetDoorDamage(this,BOOT,bDontSpawnStuff);
        SetDoorDamage(this,FRONT_LEFT_DOOR,bDontSpawnStuff);
        SetDoorDamage(this,FRONT_RIGHT_DOOR,bDontSpawnStuff);
        SetDoorDamage(this,REAR_LEFT_DOOR,bDontSpawnStuff);
        SetDoorDamage(this,REAR_RIGHT_DOOR,bDontSpawnStuff);
        if (!bDontSpawnStuff) {
          SpawnFlyingComponent(this,5,1);
        }
        local_38 = 0;
        if ((!bNoExplosion) &&
           (RwFrameForAllObjects(this->m_aCarNodes[5],GetCurrentAtomicObjectCB,&local_38),
           local_38 != 0)) {
          *(undefined1 *)(local_38 + 2) = 0;
        }
      }
      (this->super_CVehicle).m_nHealth = 0.0;
      (this->super_CVehicle).DelayedExplosion = 0;
      (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xf8;
      if (!bDontShakeCam) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        CCamera::CamShake(&TheCamera,0.4,(pCVar1->m_translate).super_RwV3d.x,
                          (pCVar1->m_translate).super_RwV3d.y,(pCVar1->m_translate).super_RwV3d.z);
      }
      CVehicle::KillPedsInVehicle(&this->super_CVehicle);
      CVar8 = (this->super_CVehicle).m_nVehicleFlags;
      CVar4 = this->m_nAutomobileFlags;
      CVar6 = (CVehicleFlags)((ulong)CVar8 & 0xffff7fffffffffaf);
      (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xe7;
      (this->super_CVehicle).m_nVehicleFlags = CVar6;
      this->m_nAutomobileFlags = (CAutomobileFlags)((byte)CVar4 & 0xfe);
      if ((CVar8._0_4_ >> 1 & 1) != 0) {
        CVar6 = (CVehicleFlags)((ulong)CVar8 & 0xffff7fffffffffad);
        (this->super_CVehicle).m_nVehicleFlags = CVar6;
        CCarCtrl::NumAmbulancesOnDuty = CCarCtrl::NumAmbulancesOnDuty + -1;
      }
      if ((CVar6._0_4_ >> 2 & 1) != 0) {
        (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar6 & 0xffff7fffffffffab);
        CCarCtrl::NumFireTrucksOnDuty = CCarCtrl::NumFireTrucksOnDuty + -1;
      }
      CVehicle::ChangeLawEnforcerState(&this->super_CVehicle,'\0');
      if (!bNoExplosion) {
        CDarkel::RegisterCarBlownUpByPlayer(&this->super_CVehicle,0);
        CFireManager::StartFire(&gFireManager,(CEntity *)this,(CEntity *)0x0,0.8,'\x01',7000,'\0');
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pRVar2 = (RwV3d *)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar7->tx;
        }
        CExplosion::AddExplosion
                  ((CEntity *)this,(CEntity *)0x0,EXP_TYPE_MOLOTOV,(CVector)*pRVar2,0,bMakeSound,
                   -1.0,'\0');
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77d81c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x77d81c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77d81c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000136, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77d81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77d830` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x77d830` | **CBRANCH** | `` | `(ram, 0x77db1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x77d830` | **INT_RIGHT** | `(unique, 0x100000fa, 1)` | `(unique, 0x100006ee, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x77d830` | **INT_AND** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000fa, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x77d830` | **CAST** | `(unique, 0x100006ee, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x77d834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x77d834` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77d834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77d838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 13 | `0x77d83c` | **CBRANCH** | `` | `(ram, 0x77d84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x77d840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x77d840` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77d840` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77d840` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77d840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000516, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77d844` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x100006ef, 1)` | Unsigned integer less-than (<) |
| 20 | `0x77d844` | **CAST** | `(unique, 0x100006ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x77d848` | **CBRANCH** | `` | `(ram, 0x77daec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x77d84c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x77d84c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77d84c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x77d84c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77d84c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000526, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77d850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e8, 2)` | Integer equality comparison (==) |
| 28 | `0x77d854` | **CBRANCH** | `` | `(ram, 0x77d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x77d860` | **COPY** | `(ram, 0xcdc730, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x77d864` | **CBRANCH** | `` | `(ram, 0x77d87c, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 31 | `0x77d864` | **BOOL_NEGATE** | `(unique, 0x10000114, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 32 | `0x77d864` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x77d86c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x77d86c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77d86c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77d86c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x100003a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77d86c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77d86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77d874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| 40 | `0x77d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x77d878` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x77d878` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x77d878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x77d878` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x77d878` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77d878` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77d878` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x100003b6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77d878` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77d878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77d87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x77d87c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x77d87c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x77d87c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x77d87c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x77d87c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77d87c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77d87c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77d87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000556, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77d880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x77d880` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77d880` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77d880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d6, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77d88c` | **INT_AND** | `(unique, 0x1000010b, 1)` | `(unique, 0x100006f1, 1), (const, 0x7, 1)` | Bitwise AND |
| 64 | `0x77d88c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000010b, 1), (const, 0x28, 1)` | Bitwise OR |
| 65 | `0x77d88c` | **CAST** | `(unique, 0x100006f1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x77d890` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100006f2, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 67 | `0x77d890` | **CAST** | `(unique, 0x100006f2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 68 | `0x77d894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006f6, 1)` | Store value to memory address |
| 69 | `0x77d894` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x77d894` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77d894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x77d894` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77d894` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x77d894` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77d894` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x77d894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77d894` | **CAST** | `(unique, 0x100006f6, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 78 | `0x77d898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f7, 4)` | Store value to memory address |
| 79 | `0x77d898` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x77d898` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x77d898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x77d898` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x77d898` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77d898` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77d898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77d898` | **CAST** | `(unique, 0x100006f7, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 87 | `0x77d8a4` | **LOAD** | `(unique, 0x100006fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x77d8a4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x77d8a4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x77d8a4` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x77d8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000586, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x77d8a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006fb, 8)` | Type cast without changing bit representation |
| 93 | `0x77d8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 94 | `0x77d8ac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x77d8ac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x77d8ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x77d8ac` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x77d8ac` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77d8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77d8b0` | **CALL** | `` | `(ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4)` | Direct function call |
| 101 | `0x77d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x77d8b0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x77d8b0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x77d8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x77d8b0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x77d8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77d8c8` | **CALL** | `` | `(ram, 0x3281c0, 8), (unique, 0x23700, 8), (register, 0x4018, 1)` | Direct function call |
| 108 | `0x77d8c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x77d8c8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x77d8c8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x77d8c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x77d8c8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x77d8cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x77d8cc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77d8cc` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77d8cc` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x77d8cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000596, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x77d8d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 119 | `0x77d8d4` | **CBRANCH** | `` | `(ram, 0x77d998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x77d8e8` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (register...` | Direct function call |
| 121 | `0x77d8e8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x77d8e8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x77d8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x77d8e8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x77d8f8` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 126 | `0x77d8f8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x77d8f8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x77d8f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x77d8f8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x77d908` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 131 | `0x77d908` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77d908` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77d908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x77d908` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x77d918` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 136 | `0x77d918` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x77d918` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x77d918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x77d918` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x77d928` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (register...` | Direct function call |
| 141 | `0x77d928` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x77d928` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77d928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77d928` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x77d938` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (register...` | Direct function call |
| 146 | `0x77d938` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x77d938` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x77d938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x77d938` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x77d948` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 151 | `0x77d948` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x77d948` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x77d948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x77d948` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x77d958` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (register...` | Direct function call |
| 156 | `0x77d958` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77d958` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77d958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77d958` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x77d95c` | **CBRANCH** | `` | `(ram, 0x77d970, 1), (unique, 0x10000116, 1)` | Conditional branch based on boolean condition |
| 161 | `0x77d95c` | **BOOL_NEGATE** | `(unique, 0x10000116, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 162 | `0x77d96c` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 163 | `0x77d96c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x77d96c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x77d96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x77d96c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x77d970` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x77d970` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x77d970` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x77d970` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x77d970` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x77d974` | **CBRANCH** | `` | `(ram, 0x77d998, 1), (unique, 0x10000117, 1)` | Conditional branch based on boolean condition |
| 173 | `0x77d974` | **BOOL_NEGATE** | `(unique, 0x10000117, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 174 | `0x77d97c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x77d97c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x77d97c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x77d984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x77d988` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8), (...` | Direct function call |
| 179 | `0x77d988` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x77d988` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x77d988` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x77d988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x77d988` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x77d988` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x77d990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x77d990` | **CBRANCH** | `` | `(ram, 0x77d998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x77d994` | **INT_ADD** | `(unique, 0x10000703, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2, 8)` | Integer addition |
| 188 | `0x77d994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x77d994` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x77d994` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x77d994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x77d994` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x77d994` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000703, 8)` | Type cast without changing bit representation |
| 194 | `0x77d998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x77d998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x77d998` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x77d998` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x77d998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x77d998` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x77d998` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77d998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x77d9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 203 | `0x77d9a4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x77d9a4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77d9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x77d9a4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x77d9a4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x77d9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000236, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x77d9a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 210 | `0x77d9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 211 | `0x77d9ac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x77d9ac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x77d9ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x77d9ac` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x77d9ac` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x77d9ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000246, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x77d9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 218 | `0x77d9b0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x77d9b0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x77d9b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x77d9b0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x77d9b0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x77d9b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x77d9b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 225 | `0x77d9b4` | **CBRANCH** | `` | `(ram, 0x77d9c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x77d9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x77d9c0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x77d9c0` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x77d9c0` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x77d9c0` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77d9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x77d9c4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77d9c4` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x77d9c4` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x77d9c4` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x77d9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000066e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x77d9cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x77d9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x77d9d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x77d9d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006de, 8), (unique, 0x100006e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x77d9d4` | **COPY** | `(unique, 0x100006de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 242 | `0x77d9d4` | **COPY** | `(unique, 0x100006e6, 8)` | `(unique, 0x1000070b, 8)` | Direct copy/assignment of a value |
| 243 | `0x77d9d4` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x77d9d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8)` | Load value from memory address |
| 245 | `0x77d9d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x77d9d8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x77d9d8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x77d9d8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x77d9d8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x77d9d8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x77d9d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77d9dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x77d9dc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x77d9dc` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x77d9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x77d9ec` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x10000126, 8), (const, 0x3ecccccd, 4), ...` | Direct function call |
| 257 | `0x77d9ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x77d9ec` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x77d9ec` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x77d9ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x77d9ec` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x77d9ec` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x77d9f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x77d9f0` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x77d9f0` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x77d9f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x77d9f0` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x77d9f0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77d9f0` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x77d9f0` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x77d9f0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x77d9f0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000067e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x77d9f4` | **CALL** | `` | `(ram, 0x327310, 8), (unique, 0x10000713, 8)` | Direct function call |
| 274 | `0x77d9f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x77d9f4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x77d9f4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x77d9f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x77d9f4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x77d9f4` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x77d9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x77d9f8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x77d9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x77d9fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x77d9fc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x77d9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d6, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x77da00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x77da00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x77da0c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 289 | `0x77da10` | **INT_AND** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0xffff7fffffffffaf, 8)` | Bitwise AND |
| 290 | `0x77da10` | **CAST** | `(unique, 0x1000071b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 291 | `0x77da10` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000723, 8)` | Type cast without changing bit representation |
| 292 | `0x77da14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000072b, 1), (const, 0xfe, 1)` | Bitwise AND |
| 293 | `0x77da14` | **CAST** | `(unique, 0x1000072b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 294 | `0x77da18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 295 | `0x77da18` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x77da18` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x77da18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x77da18` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x77da18` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x77da18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ee, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x77da1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 302 | `0x77da1c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x77da1c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x77da1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x77da1c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x77da1c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x77da1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x77da20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000072c, 1)` | Store value to memory address |
| 309 | `0x77da20` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x77da20` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x77da20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x77da20` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x77da20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x77da20` | **CAST** | `(unique, 0x1000072c, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 315 | `0x77da24` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 316 | `0x77da24` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 317 | `0x77da24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x77da24` | **CBRANCH** | `` | `(ram, 0x77da48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 319 | `0x77da24` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x77da2c` | **INT_AND** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0xffff7fffffffffad, 8)` | Bitwise AND |
| 321 | `0x77da2c` | **CAST** | `(unique, 0x1000072d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 322 | `0x77da2c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000735, 8)` | Type cast without changing bit representation |
| 323 | `0x77da30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 324 | `0x77da30` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x77da30` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x77da30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x77da30` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x77da30` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x77da30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x77da40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76834, 4), (const, 0xffffffff, 4)` | Integer addition |
| 331 | `0x77da48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 332 | `0x77da48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 333 | `0x77da48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 334 | `0x77da48` | **CBRANCH** | `` | `(ram, 0x77da68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x77da48` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x77da48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x77da48` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x77da48` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x77da48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x77da48` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x77da4c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000073d, 8), (const, 0xffff7fffffffffab, 8)` | Bitwise AND |
| 342 | `0x77da4c` | **CAST** | `(unique, 0x1000073d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 343 | `0x77da50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000745, 8)` | Store value to memory address |
| 344 | `0x77da50` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x77da50` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x77da50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x77da50` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x77da50` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x77da50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x77da50` | **CAST** | `(unique, 0x10000745, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 351 | `0x77da60` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76838, 4), (const, 0xffffffff, 4)` | Integer addition |
| 352 | `0x77da68` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x77da68` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x77da68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x77da68` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x77da70` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x1000074d, 8), (const, 0x0, 1)` | Direct function call |
| 357 | `0x77da70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x77da70` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x77da70` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x77da70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x77da70` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77da70` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x77da74` | **CBRANCH** | `` | `(ram, 0x77db1c, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 364 | `0x77da74` | **BOOL_NEGATE** | `(unique, 0x1000011c, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 365 | `0x77da84` | **CALL** | `` | `(ram, 0x31c040, 8), (unique, 0x10000755, 8), (const, 0x0, 4)` | Direct function call |
| 366 | `0x77da84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x77da84` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x77da84` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x77da84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x77da84` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x77da84` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x77daac` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x1000012e, 8), (unique, 0x1000075d, 8),...` | Direct function call |
| 373 | `0x77daac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x77daac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x77daac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x77daac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77daac` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77daac` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x77daac` | **CAST** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 380 | `0x77dab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x77dab0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x77dab0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x77dab0` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x77dab0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x77dab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x77dac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x77dac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x77dac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x77dac8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006ce, 8), (unique, 0x100006d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x77dac8` | **COPY** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000765, 8)` | Direct copy/assignment of a value |
| 391 | `0x77dac8` | **COPY** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000076d, 8)` | Direct copy/assignment of a value |
| 392 | `0x77dac8` | **CAST** | `(unique, 0x10000765, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 393 | `0x77dac8` | **CAST** | `(unique, 0x1000076d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 394 | `0x77dad0` | **LOAD** | `(unique, 0x100000fe, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 395 | `0x77dae4` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x10000775, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 396 | `0x77dae4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x77dae4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x77dae4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x77dae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x77dae4` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x77dae4` | **CAST** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 402 | `0x77dae4` | **CAST** | `(unique, 0x1000077d, 12)` | `(unique, 0x100000fe, 12)` | Type cast without changing bit representation |
| 403 | `0x77dae8` | **BRANCH** | `` | `(ram, 0x77db1c, 1)` | Unconditional jump to target address |
| 404 | `0x77daec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x77daec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100006f0, 1)` | Sign-extend integer to a larger bit-width |
| 406 | `0x77daec` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x77daec` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x1000034e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x77daec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ee, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x77daec` | **CAST** | `(unique, 0x100006f0, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 410 | `0x77daf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x40, 1)` | Unsigned integer less-than (<) |
| 411 | `0x77daf4` | **CBRANCH** | `` | `(ram, 0x77d84c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x77dafc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 413 | `0x77dafc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 414 | `0x77db0c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc800003800400000, 8)` | Bitwise AND |
| 415 | `0x77db10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 416 | `0x77db10` | **CBRANCH** | `` | `(ram, 0x77d84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 417 | `0x77db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x39, 1)` | Store value to memory address |
| 418 | `0x77db18` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x77db18` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x77db18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x77db18` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x77db18` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x77db18` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000035e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x77db18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fe, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x77db1c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x77db1c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x77db1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x77db1c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x77db2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x77db2c` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 431 | `0x77db2c` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 432 | `0x77db2c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 433 | `0x77db2c` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 188 | 2017 | 1829 |
| bDontShakeCam | (register, 0x4008, 1) | ? | — | 290 | 290 | 0 |
| bMakeSound | (register, 0x4020, 1) | ? | — | 466 | 466 | 0 |
| bNoExplosion | (register, 0x4018, 1) | ? | — | 167 | 2023 | 1856 |
| this | (register, 0x4000, 8) | ? | — | 188 | 2396 | 2208 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1858 | 1858 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1858 | 1859 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1859 | 1878 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 241 | 1878 | 1637 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 263 | 1878 | 1615 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1870 | 1878 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1870 | 1877 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1871 | 1877 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1871 | 1872 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1872 | 1873 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1873 | 1874 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1874 | 1875 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1875 | 1875 | 0 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 121 | 2376 | 2255 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 702 | 1825 | 1123 |
| pRVar2 | (unique, 0x100006ce, 8) | ? | — | 702 | 2368 | 1666 |
| pRVar2 | (unique, 0x100006d6, 8) | ? | — | 702 | 2369 | 1667 |
| bVar5 | (unique, 0x4ab00, 1) | ? | — | 554 | 2374 | 1820 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 310 | 2385 | 2075 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 704 | 2235 | 1531 |
| pCVar1 | (unique, 0x100006de, 8) | ? | — | 704 | 2370 | 1666 |
| pCVar1 | (unique, 0x100006e6, 8) | ? | — | 704 | 2371 | 1667 |
| CVar6 | (register, 0x4040, 8) | ? | — | 1136 | 2389 | 1253 |
| CVar6 | (register, 0x4040, 8) | ? | — | 329 | 2384 | 2055 |
| CVar6 | (register, 0x4040, 8) | ? | — | 347 | 2388 | 2041 |
| pClump | (register, 0x4000, 8) | ? | — | 151 | 2379 | 2228 |
| CVar8 | (register, 0x4048, 8) | ? | — | 305 | 2387 | 2082 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 492 | 2231 | 1739 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 412 | 2255 | 1843 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontSpawnStuff | bool | 1 |
| bDontShakeCam | bool | 1 |
| bMakeSound | bool | 1 |
| bNoExplosion | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x77d998 | INDIRECT@0x77d9ec, MULTIEQUAL@0x77d9f0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x77d9f0 | INDIRECT@0x77d9f4 |
| pRVar2 | (unique, 0x3b500, 8) | 0x77dac8 | LOAD@0x77dad0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x77d9d4 | PTRSUB@0x77d9d8, PTRSUB@0x77d9d8, PTRSUB@0x77d9dc |
| CVar6 | (register, 0x4040, 8) | 0x77da48 | SUBPIECE@0x77da48, CAST@0x77da4c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 133

## Decompiler AST

Nodes: 898 | Edges: 897

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77d804 | — |
| block_1 | BlockNode | B1 | 0x77d834 | — |
| block_2 | BlockNode | B2 | 0x77d840 | — |
| block_3 | BlockNode | B3 | 0x77daec | — |
| block_4 | BlockNode | B4 | 0x77daf8 | — |
| block_5 | BlockNode | B5 | 0x77d84c | — |
| block_6 | BlockNode | B6 | 0x77d858 | — |
| block_7 | BlockNode | B7 | 0x77d864 | — |
| block_8 | BlockNode | B8 | 0x77d868 | — |
| block_9 | BlockNode | B9 | 0x77d87c | — |
| block_10 | BlockNode | B10 | 0x77d8d8 | — |
| block_11 | BlockNode | B11 | 0x77d960 | — |
| block_12 | BlockNode | B12 | 0x77d970 | — |
| block_13 | BlockNode | B13 | 0x77d978 | — |
| block_14 | BlockNode | B14 | 0x77d994 | — |
| block_15 | BlockNode | B15 | 0x77d998 | — |
| block_16 | BlockNode | B16 | 0x77d9c0 | — |
| block_17 | BlockNode | B17 | 0x77d9d4 | — |
| block_18 | BlockNode | B18 | 0x77d9d4 | — |
| block_19 | BlockNode | B19 | 0x77d9f0 | — |
| block_20 | BlockNode | B20 | 0x77da28 | — |
| block_21 | BlockNode | B21 | 0x77da48 | — |
| block_22 | BlockNode | B22 | 0x77da4c | — |
| block_23 | BlockNode | B23 | 0x77da68 | — |
| block_24 | BlockNode | B24 | 0x77da78 | — |
| block_25 | BlockNode | B25 | 0x77dac8 | — |
| block_26 | BlockNode | B26 | 0x77dac8 | — |
| block_27 | BlockNode | B27 | 0x77db14 | — |
| block_28 | BlockNode | B28 | 0x77db1c | — |
| stmt_0 | StmtNode | load | 0x77d81c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77d81c | 1 |
| expr_3 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77d81c | 2 |
| expr_5 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000136, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77d81c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036e, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77d830 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fb, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x77d830 | 5 |
| expr_11 | ExprNode | None (ram, 0x77db1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x77d830 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100006ee, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x77d830 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000fa, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x77d830 | 8 |
| expr_17 | ExprNode | (unique, 0x100006ee, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x77d834 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77d834 | 10 |
| expr_21 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77d834 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0x738, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77d838 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x77d83c | 13 |
| expr_27 | ExprNode | None (ram, 0x77d84c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x77d840 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77d840 | 15 |
| expr_31 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77d840 | 16 |
| expr_33 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77d840 | 17 |
| expr_35 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77d840 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000516, 8), (const, 0x5a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77d844 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x100006ef, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x77d844 | 20 |
| expr_41 | ExprNode | (unique, 0x100006ef, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x77d848 | 21 |
| expr_43 | ExprNode | None (ram, 0x77daec, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | load | 0x77d84c | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77d84c | 23 |
| expr_47 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77d84c | 24 |
| expr_49 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77d84c | 25 |
| expr_51 | ExprNode | (unique, 0x10000526, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77d84c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000526, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77d850 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1e8, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x77d854 | 28 |
| expr_57 | ExprNode | None (ram, 0x77d864, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x77d860 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc730, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x77d864 | 30 |
| expr_61 | ExprNode | None (ram, 0x77d87c, 1), (unique, 0x10000114, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x77d864 | 31 |
| expr_63 | ExprNode | (unique, 0x10000114, 1) (register, 0x4018, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x77d864 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_66 | StmtNode | load | 0x77d86c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77d86c | 34 |
| expr_69 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77d86c | 35 |
| expr_71 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77d86c | 36 |
| expr_73 | ExprNode | (unique, 0x10000536, 8) (unique, 0x100003a6, 8), (const, 0x68, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77d86c | 37 |
| expr_75 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77d86c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000061e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77d874 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e051eb8, 4) | — | — |
| stmt_80 | StmtNode | store | 0x77d878 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77d878 | 41 |
| expr_83 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77d878 | 42 |
| expr_85 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x74, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77d878 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x77d878 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77d878 | 45 |
| expr_91 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77d878 | 46 |
| expr_93 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77d878 | 47 |
| expr_95 | ExprNode | (unique, 0x10000546, 8) (unique, 0x100003b6, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77d878 | 48 |
| expr_97 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000546, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77d878 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062e, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x77d87c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77d87c | 51 |
| expr_103 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77d87c | 52 |
| expr_105 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77d87c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77d87c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x77d87c | 55 |
| expr_111 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77d87c | 56 |
| expr_113 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77d87c | 57 |
| expr_115 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77d87c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000556, 8), (const, 0x5a, 8) | — | — |
| stmt_118 | StmtNode | load | 0x77d880 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77d880 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77d880 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77d880 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d6, 8), (const, 0x64, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77d88c | 63 |
| expr_127 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x100006f1, 1), (const, 0x7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x77d88c | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000010b, 1), (const, 0x28, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x77d88c | 65 |
| expr_131 | ExprNode | (unique, 0x100006f1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x77d890 | 66 |
| expr_133 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100006f2, 4), (const, 0x20000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77d890 | 67 |
| expr_135 | ExprNode | (unique, 0x100006f2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | store | 0x77d894 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006f6, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x77d894 | 69 |
| expr_139 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77d894 | 70 |
| expr_141 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77d894 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77d894 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77d894 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77d894 | 74 |
| expr_149 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77d894 | 75 |
| expr_151 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77d894 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056e, 8), (const, 0x5a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77d894 | 77 |
| expr_155 | ExprNode | (unique, 0x100006f6, 1) (unique, 0x74700, 1) | — | — |
| stmt_156 | StmtNode | store | 0x77d898 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x77d898 | 79 |
| expr_159 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x77d898 | 80 |
| expr_161 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x77d898 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x77d898 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x77d898 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77d898 | 84 |
| expr_169 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77d898 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f6, 8), (const, 0x64, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77d898 | 86 |
| expr_173 | ExprNode | (unique, 0x100006f7, 4) (unique, 0x59b00, 4) | — | — |
| stmt_174 | StmtNode | load | 0x77d8a4 | 87 |
| expr_175 | ExprNode | (unique, 0x100006fb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77d8a4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77d8a4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x77d8a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000586, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x77d8a4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000586, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77d8a4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x100006fb, 8) | — | — |
| stmt_186 | StmtNode | store | 0x77d8ac | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x77d8ac | 94 |
| expr_189 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x95, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x77d8ac | 95 |
| expr_191 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x95, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x77d8ac | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x77d8ac | 97 |
| expr_195 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x95, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x77d8ac | 98 |
| expr_197 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77d8ac | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0x660, 8) | — | — |
| stmt_200 | StmtNode | call | 0x77d8b0 | 100 |
| expr_201 | ExprNode | None (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x77d8b0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x77d8b0 | 102 |
| expr_205 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x77d8b0 | 103 |
| expr_207 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x97, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x77d8b0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x77d8b0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x97, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x77d8b4 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_214 | StmtNode | call | 0x77d8c8 | 107 |
| expr_215 | ExprNode | None (ram, 0x3281c0, 8), (unique, 0x23700, 8), (register, 0x4018, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x77d8c8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x77d8c8 | 109 |
| expr_219 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xa7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x77d8c8 | 110 |
| expr_221 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xa7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x77d8c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x77d8c8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xa7, 4) | — | — |
| stmt_226 | StmtNode | load | 0x77d8cc | 113 |
| expr_227 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77d8cc | 114 |
| expr_229 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77d8cc | 115 |
| expr_231 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77d8cc | 116 |
| expr_233 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77d8cc | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000596, 8), (const, 0x32, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x77d8d0 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b9, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x77d8d4 | 119 |
| expr_239 | ExprNode | None (ram, 0x77d998, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x77d8e8 | 120 |
| expr_241 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (register, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x77d8e8 | 121 |
| expr_243 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x77d8e8 | 122 |
| expr_245 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x77d8e8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77d8e8 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | call | 0x77d8f8 | 125 |
| expr_251 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x77d8f8 | 126 |
| expr_253 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x77d8f8 | 127 |
| expr_255 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x77d8f8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x77d8f8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xc3, 4) | — | — |
| stmt_260 | StmtNode | call | 0x77d908 | 130 |
| expr_261 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x77d908 | 131 |
| expr_263 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77d908 | 132 |
| expr_265 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77d908 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x77d908 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xc9, 4) | — | — |
| stmt_270 | StmtNode | call | 0x77d918 | 135 |
| expr_271 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x77d918 | 136 |
| expr_273 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xce, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x77d918 | 137 |
| expr_275 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xce, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x77d918 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x77d918 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xce, 4) | — | — |
| stmt_280 | StmtNode | call | 0x77d928 | 140 |
| expr_281 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (register, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x77d928 | 141 |
| expr_283 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xd3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77d928 | 142 |
| expr_285 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xd3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77d928 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x77d928 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xd3, 4) | — | — |
| stmt_290 | StmtNode | call | 0x77d938 | 145 |
| expr_291 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (register, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x77d938 | 146 |
| expr_293 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xda, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x77d938 | 147 |
| expr_295 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xda, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x77d938 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x77d938 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xda, 4) | — | — |
| stmt_300 | StmtNode | call | 0x77d948 | 150 |
| expr_301 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x77d948 | 151 |
| expr_303 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xdf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x77d948 | 152 |
| expr_305 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xdf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x77d948 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x77d948 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xdf, 4) | — | — |
| stmt_310 | StmtNode | call | 0x77d958 | 155 |
| expr_311 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (register, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x77d958 | 156 |
| expr_313 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xe4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x77d958 | 157 |
| expr_315 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xe4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x77d958 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x77d958 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xe4, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x77d95c | 160 |
| expr_321 | ExprNode | None (ram, 0x77d970, 1), (unique, 0x10000116, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x77d95c | 161 |
| expr_323 | ExprNode | (unique, 0x10000116, 1) (register, 0x4010, 1) | — | — |
| stmt_324 | StmtNode | call | 0x77d96c | 162 |
| expr_325 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x77d96c | 163 |
| expr_327 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x77d96c | 164 |
| expr_329 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xee, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x77d96c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77d96c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0xee, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x77d970 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77d970 | 168 |
| expr_337 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x77d970 | 169 |
| expr_339 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x77d970 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x77d970 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x77d974 | 172 |
| expr_345 | ExprNode | None (ram, 0x77d998, 1), (unique, 0x10000117, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x77d974 | 173 |
| expr_347 | ExprNode | (unique, 0x10000117, 1) (register, 0x4018, 1) | — | — |
| stmt_348 | StmtNode | load | 0x77d97c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x77d97c | 175 |
| expr_351 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x77d97c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x77d984 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x77d988 | 178 |
| expr_357 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8), (uni... | — | — |
| stmt_358 | StmtNode | assignment | 0x77d988 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x104, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77d988 | 180 |
| expr_361 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x104, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x77d988 | 181 |
| expr_363 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x104, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x77d988 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x77d988 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x104, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x77d988 | 184 |
| expr_369 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x77d990 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x77d990 | 186 |
| expr_373 | ExprNode | None (ram, 0x77d998, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x77d994 | 187 |
| expr_375 | ExprNode | (unique, 0x10000703, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2, 8) | — | — |
| stmt_376 | StmtNode | store | 0x77d994 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x77d994 | 189 |
| expr_379 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x10c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x77d994 | 190 |
| expr_381 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x10c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x77d994 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x77d994 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x10c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x77d994 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000703, 8) | — | — |
| stmt_388 | StmtNode | load | 0x77d998 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x77d998 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x77d998 | 196 |
| expr_393 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)... | — | — |
| stmt_394 | StmtNode | assignment | 0x77d998 | 197 |
| expr_395 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)... | — | — |
| stmt_396 | StmtNode | assignment | 0x77d998 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_398 | StmtNode | assignment | 0x77d998 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)... | — | — |
| stmt_400 | StmtNode | assignment | 0x77d998 | 200 |
| expr_401 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x77d998 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0x61a, 8) | — | — |
| stmt_404 | StmtNode | store | 0x77d9a4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x77d9a4 | 203 |
| expr_407 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x77d9a4 | 204 |
| expr_409 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x116, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x77d9a4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x77d9a4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x116, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x77d9a4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x77d9a4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000236, 8), (const, 0x634, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x77d9a8 | 209 |
| expr_419 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_420 | StmtNode | store | 0x77d9ac | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x77d9ac | 211 |
| expr_423 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x11c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x77d9ac | 212 |
| expr_425 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x11c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x77d9ac | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x77d9ac | 214 |
| expr_429 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x11c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x77d9ac | 215 |
| expr_431 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x77d9ac | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000246, 8), (const, 0x666, 8) | — | — |
| stmt_434 | StmtNode | store | 0x77d9b0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x77d9b0 | 218 |
| expr_437 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x11f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x77d9b0 | 219 |
| expr_439 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x11f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x77d9b0 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x77d9b0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x11f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x77d9b0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x77d9b0 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8), (const, 0x61a, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x77d9b4 | 224 |
| expr_449 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_450 | StmtNode | branch | 0x77d9b4 | 225 |
| expr_451 | ExprNode | None (ram, 0x77d9c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_452 | StmtNode | load | 0x77d9c0 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x77d9c0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x77d9c0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x77d9c0 | 229 |
| expr_459 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x77d9c0 | 230 |
| expr_461 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x77d9c0 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000065e, 8), (const, 0x18, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x77d9c4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x77d9c4 | 233 |
| expr_467 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x77d9c4 | 234 |
| expr_469 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x10000466, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77d81c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x77d81c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77d81c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x568, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000136, 8), (const, 0x568, 8) | inferred |
| 3 | 0x77d81c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036e, 8), (const, 0x2, 8) | inferred |
| 4 | 0x77d830 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fb, 1), (const, 0x0, 1) | inferred |
| 5 | 0x77d830 | if ((unique, 0x30c00, 1)) goto (ram, 0x77db1c, 1) |  | (ram, 0x77db1c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x77d830 | (unique, 0x100000fa, 1) = int_right((unique, 0x100006ee, 1), (const, 0x5, 4)) | (unique, 0x100000fa, 1) | (unique, 0x100006ee, 1), (const, 0x5, 4) | inferred |
| 7 | 0x77d830 | (unique, 0x100000fb, 1) = int_and((unique, 0x100000fa, 1), (const, 0x1, 1)) | (unique, 0x100000fb, 1) | (unique, 0x100000fa, 1), (const, 0x1, 1) | inferred |
| 8 | 0x77d830 | (unique, 0x100006ee, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006ee, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x77d834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x77d834 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x77d834 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0x738, 8) | inferred |
| 12 | 0x77d838 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 13 | 0x77d83c | if ((register, 0x108, 1)) goto (ram, 0x77d84c, 1) |  | (ram, 0x77d84c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x77d840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x77d840 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x77d840 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77d840 | (unique, 0x10000516, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 18 | 0x77d840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000516, 8), (const, 0x5a, 8) | inferred |
| 19 | 0x77d844 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x100006ef, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x100006ef, 1) | inferred |
| 20 | 0x77d844 | (unique, 0x100006ef, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006ef, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x77d848 | if ((register, 0x105, 1)) goto (ram, 0x77daec, 1) |  | (ram, 0x77daec, 1), (register, 0x105, 1) | inferred |
| 22 | 0x77d84c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x77d84c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x77d84c | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 25 | 0x77d84c | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 26 | 0x77d84c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000526, 8), (const, 0x32, 8) | inferred |
| 27 | 0x77d850 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1e8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e8, 2) | inferred |
| 28 | 0x77d854 | if ((register, 0x108, 1)) goto (ram, 0x77d864, 1) |  | (ram, 0x77d864, 1), (register, 0x108, 1) | inferred |
| 29 | 0x77d860 | (ram, 0xcdc730, 1) = copy((const, 0x0, 1)) | (ram, 0xcdc730, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x77d864 | if ((unique, 0x10000114, 1)) goto (ram, 0x77d87c, 1) |  | (ram, 0x77d87c, 1), (unique, 0x10000114, 1) | inferred |
| 31 | 0x77d864 | (unique, 0x10000114, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x10000114, 1) | (register, 0x4018, 1) | inferred |
| 32 | 0x77d864 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 33 | 0x77d86c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x77d86c | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x77d86c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 36 | 0x77d86c | (unique, 0x10000536, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x68, 8)) | (unique, 0x10000536, 8) | (unique, 0x100003a6, 8), (const, 0x68, 8) | inferred |
| 37 | 0x77d86c | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 38 | 0x77d86c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x77d874 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e051eb8, 4) | inferred |
| 40 | 0x77d878 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 41 | 0x77d878 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x74, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x74, 4) | inferred |
| 42 | 0x77d878 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x74, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x74, 4) | inferred |
| 43 | 0x77d878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 44 | 0x77d878 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x74, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x74, 4) | inferred |
| 45 | 0x77d878 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77d878 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 47 | 0x77d878 | (unique, 0x10000546, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x68, 8)) | (unique, 0x10000546, 8) | (unique, 0x100003b6, 8), (const, 0x68, 8) | inferred |
| 48 | 0x77d878 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77d878 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062e, 8), (const, 0x8, 8) | inferred |
| 50 | 0x77d87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x77d87c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 52 | 0x77d87c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 53 | 0x77d87c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x77d87c | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 55 | 0x77d87c | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x77d87c | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 57 | 0x77d87c | (unique, 0x10000556, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77d87c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000556, 8), (const, 0x5a, 8) | inferred |
| 59 | 0x77d880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x77d880 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x77d880 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 62 | 0x77d880 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d6, 8), (const, 0x64, 8) | inferred |
| 63 | 0x77d88c | (unique, 0x1000010b, 1) = int_and((unique, 0x100006f1, 1), (const, 0x7, 1)) | (unique, 0x1000010b, 1) | (unique, 0x100006f1, 1), (const, 0x7, 1) | inferred |
| 64 | 0x77d88c | (unique, 0x74700, 1) = int_or((unique, 0x1000010b, 1), (const, 0x28, 1)) | (unique, 0x74700, 1) | (unique, 0x1000010b, 1), (const, 0x28, 1) | inferred |
| 65 | 0x77d88c | (unique, 0x100006f1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006f1, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x77d890 | (unique, 0x59b00, 4) = int_or((unique, 0x100006f2, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100006f2, 4), (const, 0x20000000, 4) | inferred |
| 67 | 0x77d890 | (unique, 0x100006f2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f2, 4) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x77d894 | *((unique, 0xbc00, 8)) = (unique, 0x100006f6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006f6, 1) | exact |
| 69 | 0x77d894 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x89, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x89, 4) | inferred |
| 70 | 0x77d894 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x89, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x89, 4) | inferred |
| 71 | 0x77d894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 72 | 0x77d894 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x89, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x89, 4) | inferred |
| 73 | 0x77d894 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x77d894 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 75 | 0x77d894 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x77d894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056e, 8), (const, 0x5a, 8) | inferred |
| 77 | 0x77d894 | (unique, 0x100006f6, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100006f6, 1) | (unique, 0x74700, 1) | inferred |
| 78 | 0x77d898 | *((unique, 0xc000, 8)) = (unique, 0x100006f7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f7, 4) | exact |
| 79 | 0x77d898 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x8b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x8b, 4) | inferred |
| 80 | 0x77d898 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x8b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x8b, 4) | inferred |
| 81 | 0x77d898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 82 | 0x77d898 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x8b, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x8b, 4) | inferred |
| 83 | 0x77d898 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77d898 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 85 | 0x77d898 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x64, 8) | inferred |
| 86 | 0x77d898 | (unique, 0x100006f7, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100006f7, 4) | (unique, 0x59b00, 4) | inferred |
| 87 | 0x77d8a4 | (unique, 0x100006fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006fb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x77d8a4 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x77d8a4 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 90 | 0x77d8a4 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 91 | 0x77d8a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000586, 8), (const, 0x20, 8) | inferred |
| 92 | 0x77d8a4 | (register, 0x4000, 8) = cast((unique, 0x100006fb, 8)) | (register, 0x4000, 8) | (unique, 0x100006fb, 8) | inferred |
| 93 | 0x77d8ac | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 94 | 0x77d8ac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x95, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x95, 4) | inferred |
| 95 | 0x77d8ac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x95, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x95, 4) | inferred |
| 96 | 0x77d8ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 97 | 0x77d8ac | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x95, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x95, 4) | inferred |
| 98 | 0x77d8ac | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x77d8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x660, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x660, 8) | inferred |
| 100 | 0x77d8b0 | (ram, 0x323d50, 8)((register, 0x4000, 8), (const, 0x4000, 4)) |  | (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | inferred |
| 101 | 0x77d8b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x97, 4) | inferred |
| 102 | 0x77d8b0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x97, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x97, 4) | inferred |
| 103 | 0x77d8b0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x97, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x97, 4) | inferred |
| 104 | 0x77d8b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 105 | 0x77d8b0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x97, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x97, 4) | inferred |
| 106 | 0x77d8b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 107 | 0x77d8c8 | (ram, 0x3281c0, 8)((unique, 0x23700, 8), (register, 0x4018, 1)) |  | (ram, 0x3281c0, 8), (unique, 0x23700, 8), (register, 0x4018, 1) | inferred |
| 108 | 0x77d8c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | inferred |
| 109 | 0x77d8c8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xa7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xa7, 4) | inferred |
| 110 | 0x77d8c8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xa7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xa7, 4) | inferred |
| 111 | 0x77d8c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 112 | 0x77d8c8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xa7, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xa7, 4) | inferred |
| 113 | 0x77d8cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x77d8cc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x77d8cc | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 116 | 0x77d8cc | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x77d8cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000596, 8), (const, 0x32, 8) | inferred |
| 118 | 0x77d8d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 119 | 0x77d8d4 | if ((register, 0x108, 1)) goto (ram, 0x77d998, 1) |  | (ram, 0x77d998, 1), (register, 0x108, 1) | inferred |
| 120 | 0x77d8e8 | (ram, 0x7729ec, 8)((register, 0x4000, 8), (const, 0x5, 4), (register, 0x4010, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (regist... | inferred |
| 121 | 0x77d8e8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xbc, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xbc, 4) | inferred |
| 122 | 0x77d8e8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xbc, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xbc, 4) | inferred |
| 123 | 0x77d8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 124 | 0x77d8e8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xbc, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xbc, 4) | inferred |
| 125 | 0x77d8f8 | (ram, 0x7729ec, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x4010, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 126 | 0x77d8f8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc3, 4) | inferred |
| 127 | 0x77d8f8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc3, 4) | inferred |
| 128 | 0x77d8f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 129 | 0x77d8f8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xc3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xc3, 4) | inferred |
| 130 | 0x77d908 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 131 | 0x77d908 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc9, 4) | inferred |
| 132 | 0x77d908 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc9, 4) | inferred |
| 133 | 0x77d908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 134 | 0x77d908 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xc9, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xc9, 4) | inferred |
| 135 | 0x77d918 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 136 | 0x77d918 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xce, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xce, 4) | inferred |
| 137 | 0x77d918 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xce, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xce, 4) | inferred |
| 138 | 0x77d918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 139 | 0x77d918 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xce, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xce, 4) | inferred |
| 140 | 0x77d928 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x2, 4), (register, 0x4010, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (regist... | inferred |
| 141 | 0x77d928 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xd3, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xd3, 4) | inferred |
| 142 | 0x77d928 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xd3, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xd3, 4) | inferred |
| 143 | 0x77d928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 144 | 0x77d928 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xd3, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xd3, 4) | inferred |
| 145 | 0x77d938 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x3, 4), (register, 0x4010, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (regist... | inferred |
| 146 | 0x77d938 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xda, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xda, 4) | inferred |
| 147 | 0x77d938 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xda, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xda, 4) | inferred |
| 148 | 0x77d938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 149 | 0x77d938 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xda, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xda, 4) | inferred |
| 150 | 0x77d948 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 151 | 0x77d948 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xdf, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xdf, 4) | inferred |
| 152 | 0x77d948 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xdf, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xdf, 4) | inferred |
| 153 | 0x77d948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 154 | 0x77d948 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xdf, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xdf, 4) | inferred |
| 155 | 0x77d958 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x5, 4), (register, 0x4010, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (regist... | inferred |
| 156 | 0x77d958 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xe4, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xe4, 4) | inferred |
| 157 | 0x77d958 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xe4, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xe4, 4) | inferred |
| 158 | 0x77d958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 159 | 0x77d958 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xe4, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xe4, 4) | inferred |
| 160 | 0x77d95c | if ((unique, 0x10000116, 1)) goto (ram, 0x77d970, 1) |  | (ram, 0x77d970, 1), (unique, 0x10000116, 1) | inferred |
| 161 | 0x77d95c | (unique, 0x10000116, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000116, 1) | (register, 0x4010, 1) | inferred |
| 162 | 0x77d96c | (ram, 0x772b74, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x1, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 163 | 0x77d96c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xee, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xee, 4) | inferred |
| 164 | 0x77d96c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xee, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xee, 4) | inferred |
| 165 | 0x77d96c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 166 | 0x77d96c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0xee, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0xee, 4) | inferred |
| 167 | 0x77d970 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x77d970 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 169 | 0x77d970 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 170 | 0x77d970 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x77d970 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 172 | 0x77d974 | if ((unique, 0x10000117, 1)) goto (ram, 0x77d998, 1) |  | (ram, 0x77d998, 1), (unique, 0x10000117, 1) | inferred |
| 173 | 0x77d974 | (unique, 0x10000117, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x10000117, 1) | (register, 0x4018, 1) | inferred |
| 174 | 0x77d97c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x77d97c | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 176 | 0x77d97c | (unique, 0xc200, 8) = ptradd((unique, 0x1000020e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 177 | 0x77d984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 178 | 0x77d988 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000011e, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8),... | inferred |
| 179 | 0x77d988 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x104, 4) | inferred |
| 180 | 0x77d988 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x104, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x104, 4) | inferred |
| 181 | 0x77d988 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x104, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x104, 4) | inferred |
| 182 | 0x77d988 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 183 | 0x77d988 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x104, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x104, 4) | inferred |
| 184 | 0x77d988 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 185 | 0x77d990 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x77d990 | if ((unique, 0x31600, 1)) goto (ram, 0x77d998, 1) |  | (ram, 0x77d998, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x77d994 | (unique, 0x10000703, 8) = (stack, 0xffffffffffffffc8, 8) + (const, 0x2, 8) | (unique, 0x10000703, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2, 8) | exact |
| 188 | 0x77d994 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 189 | 0x77d994 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x10c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x10c, 4) | inferred |
| 190 | 0x77d994 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x10c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x10c, 4) | inferred |
| 191 | 0x77d994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 192 | 0x77d994 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x10c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x10c, 4) | inferred |
| 193 | 0x77d994 | (unique, 0xbc00, 8) = cast((unique, 0x10000703, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000703, 8) | inferred |
| 194 | 0x77d998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x77d998 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 196 | 0x77d998 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0... | inferred |
| 197 | 0x77d998 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0... | inferred |
| 198 | 0x77d998 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 199 | 0x77d998 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0... | inferred |
| 200 | 0x77d998 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x77d998 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0x61a, 8) | inferred |
| 202 | 0x77d9a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 203 | 0x77d9a4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x116, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x116, 4) | inferred |
| 204 | 0x77d9a4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x116, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x116, 4) | inferred |
| 205 | 0x77d9a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 206 | 0x77d9a4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x116, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x116, 4) | inferred |
| 207 | 0x77d9a4 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x77d9a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000236, 8), (const, 0x634, 8) | inferred |
| 209 | 0x77d9a8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 210 | 0x77d9ac | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 211 | 0x77d9ac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11c, 4) | inferred |
| 212 | 0x77d9ac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11c, 4) | inferred |
| 213 | 0x77d9ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 214 | 0x77d9ac | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x11c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x11c, 4) | inferred |
| 215 | 0x77d9ac | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x77d9ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000246, 8), (const, 0x666, 8) | inferred |
| 217 | 0x77d9b0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 218 | 0x77d9b0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11f, 4) | inferred |
| 219 | 0x77d9b0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11f, 4) | inferred |
| 220 | 0x77d9b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 221 | 0x77d9b0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x11f, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x11f, 4) | inferred |
| 222 | 0x77d9b0 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x77d9b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8), (const, 0x61a, 8) | inferred |
| 224 | 0x77d9b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 225 | 0x77d9b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x77d9c0, 1) |  | (ram, 0x77d9c0, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x77d9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x77d9c0 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x77d9c0 | (unique, 0x10000456, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 229 | 0x77d9c0 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 230 | 0x77d9c0 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 231 | 0x77d9c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065e, 8), (const, 0x18, 8) | inferred |
| 232 | 0x77d9c4 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x77d9c4 | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 234 | 0x77d9c4 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 235 | 0x77d9c4 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 236 | 0x77d9c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000066e, 8), (const, 0x8, 8) | inferred |
| 237 | 0x77d9cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 238 | 0x77d9d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x77d9d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x77d9d4 | (unique, 0x3b500, 8) = phi((unique, 0x100006de, 8), (unique, 0x100006e6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006de, 8), (unique, 0x100006e6, 8) | inferred |
| 241 | 0x77d9d4 | (unique, 0x100006de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006de, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x77d9d4 | (unique, 0x100006e6, 8) = copy((unique, 0x1000070b, 8)) | (unique, 0x100006e6, 8) | (unique, 0x1000070b, 8) | inferred |
| 243 | 0x77d9d4 | (unique, 0x1000070b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070b, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x77d9d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005c6, 8) | exact |
| 245 | 0x77d9d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x77d9d8 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x77d9d8 | (unique, 0x10000296, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x77d9d8 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 249 | 0x77d9d8 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 250 | 0x77d9d8 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 251 | 0x77d9d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000047e, 8), (const, 0x4, 8) | inferred |
| 252 | 0x77d9dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x77d9dc | (unique, 0x100002a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x77d9dc | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 255 | 0x77d9dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 256 | 0x77d9ec | (ram, 0x324410, 8)((unique, 0x10000126, 8), (const, 0x3ecccccd, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x324410, 8), (unique, 0x10000126, 8), (const, 0x3ecccccd, 4)... | inferred |
| 257 | 0x77d9ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x226, 4) | inferred |
| 258 | 0x77d9ec | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x226, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x226, 4) | inferred |
| 259 | 0x77d9ec | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x226, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x226, 4) | inferred |
| 260 | 0x77d9ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 261 | 0x77d9ec | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x226, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x226, 4) | inferred |
| 262 | 0x77d9ec | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 263 | 0x77d9f0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 264 | 0x77d9f0 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 265 | 0x77d9f0 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 266 | 0x77d9f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 267 | 0x77d9f0 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 268 | 0x77d9f0 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x77d9f0 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 270 | 0x77d9f0 | (unique, 0x100005de, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 271 | 0x77d9f0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 272 | 0x77d9f0 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000067e, 8), (const, 0x8, 8) | inferred |
| 273 | 0x77d9f4 | (ram, 0x327310, 8)((unique, 0x10000713, 8)) |  | (ram, 0x327310, 8), (unique, 0x10000713, 8) | inferred |
| 274 | 0x77d9f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12f, 4) | inferred |
| 275 | 0x77d9f4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x12f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x12f, 4) | inferred |
| 276 | 0x77d9f4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x12f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x12f, 4) | inferred |
| 277 | 0x77d9f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 278 | 0x77d9f4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x12f, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x12f, 4) | inferred |
| 279 | 0x77d9f4 | (unique, 0x10000713, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000713, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 280 | 0x77d9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x77d9f8 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x77d9f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c6, 8), (const, 0x568, 8) | inferred |
| 283 | 0x77d9fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x77d9fc | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x77d9fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d6, 8), (const, 0x61a, 8) | inferred |
| 286 | 0x77da00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x77da00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 288 | 0x77da0c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 289 | 0x77da10 | (unique, 0x10000723, 8) = int_and((unique, 0x1000071b, 8), (const, 0xffff7fffffffffaf, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (const, 0xffff7fffffffffaf, 8) | inferred |
| 290 | 0x77da10 | (unique, 0x1000071b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000071b, 8) | (register, 0x4048, 8) | inferred |
| 291 | 0x77da10 | (register, 0x4040, 8) = cast((unique, 0x10000723, 8)) | (register, 0x4040, 8) | (unique, 0x10000723, 8) | inferred |
| 292 | 0x77da14 | (unique, 0x24300, 1) = int_and((unique, 0x1000072b, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x1000072b, 1), (const, 0xfe, 1) | inferred |
| 293 | 0x77da14 | (unique, 0x1000072b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000072b, 1) | (unique, 0x4a100, 1) | inferred |
| 294 | 0x77da18 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 295 | 0x77da18 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x147, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x147, 4) | inferred |
| 296 | 0x77da18 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x147, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x147, 4) | inferred |
| 297 | 0x77da18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 298 | 0x77da18 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x147, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x147, 4) | inferred |
| 299 | 0x77da18 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x77da18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ee, 8), (const, 0x61a, 8) | inferred |
| 301 | 0x77da1c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 302 | 0x77da1c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x149, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x149, 4) | inferred |
| 303 | 0x77da1c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x149, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x149, 4) | inferred |
| 304 | 0x77da1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 305 | 0x77da1c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x149, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x149, 4) | inferred |
| 306 | 0x77da1c | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x77da1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x568, 8) | inferred |
| 308 | 0x77da20 | *((unique, 0xbc00, 8)) = (unique, 0x1000072c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000072c, 1) | exact |
| 309 | 0x77da20 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x14c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x14c, 4) | inferred |
| 310 | 0x77da20 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x14c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x14c, 4) | inferred |
| 311 | 0x77da20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 312 | 0x77da20 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x14c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x14c, 4) | inferred |
| 313 | 0x77da20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 314 | 0x77da20 | (unique, 0x1000072c, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000072c, 1) | (unique, 0x24300, 1) | inferred |
| 315 | 0x77da24 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 316 | 0x77da24 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 317 | 0x77da24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 318 | 0x77da24 | if ((unique, 0x30c00, 1)) goto (ram, 0x77da48, 1) |  | (ram, 0x77da48, 1), (unique, 0x30c00, 1) | inferred |
| 319 | 0x77da24 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 320 | 0x77da2c | (unique, 0x10000735, 8) = int_and((unique, 0x1000072d, 8), (const, 0xffff7fffffffffad, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0xffff7fffffffffad, 8) | inferred |
| 321 | 0x77da2c | (unique, 0x1000072d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000072d, 8) | (register, 0x4048, 8) | inferred |
| 322 | 0x77da2c | (register, 0x4040, 8) = cast((unique, 0x10000735, 8)) | (register, 0x4040, 8) | (unique, 0x10000735, 8) | inferred |
| 323 | 0x77da30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 324 | 0x77da30 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x15b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x15b, 4) | inferred |
| 325 | 0x77da30 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x15b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x15b, 4) | inferred |
| 326 | 0x77da30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 327 | 0x77da30 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x15b, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x15b, 4) | inferred |
| 328 | 0x77da30 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x77da30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x568, 8) | inferred |
| 330 | 0x77da40 | (unique, 0x78c00, 4) = (ram, 0xa76834, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76834, 4), (const, 0xffffffff, 4) | exact |
| 331 | 0x77da48 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 332 | 0x77da48 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 333 | 0x77da48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 334 | 0x77da48 | if ((unique, 0x30c00, 1)) goto (ram, 0x77da68, 1) |  | (ram, 0x77da68, 1), (unique, 0x30c00, 1) | inferred |
| 335 | 0x77da48 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 336 | 0x77da48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 337 | 0x77da48 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (unique, 0x78c00, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (unique, 0x78c00, 4) | inferred |
| 338 | 0x77da48 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 339 | 0x77da48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 340 | 0x77da48 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 341 | 0x77da4c | (register, 0x4040, 8) = int_and((unique, 0x1000073d, 8), (const, 0xffff7fffffffffab, 8)) | (register, 0x4040, 8) | (unique, 0x1000073d, 8), (const, 0xffff7fffffffffab, 8) | inferred |
| 342 | 0x77da4c | (unique, 0x1000073d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000073d, 8) | (register, 0x4040, 8) | inferred |
| 343 | 0x77da50 | *((unique, 0xc200, 8)) = (unique, 0x10000745, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000745, 8) | exact |
| 344 | 0x77da50 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x16d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x16d, 4) | inferred |
| 345 | 0x77da50 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x16d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x16d, 4) | inferred |
| 346 | 0x77da50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 347 | 0x77da50 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x16d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x16d, 4) | inferred |
| 348 | 0x77da50 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x77da50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x568, 8) | inferred |
| 350 | 0x77da50 | (unique, 0x10000745, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000745, 8) | (register, 0x4040, 8) | inferred |
| 351 | 0x77da60 | (unique, 0x78c00, 4) = (ram, 0xa76838, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76838, 4), (const, 0xffffffff, 4) | exact |
| 352 | 0x77da68 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 353 | 0x77da68 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (unique, 0x78c00, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (unique, 0x78c00, 4) | inferred |
| 354 | 0x77da68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 355 | 0x77da68 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 356 | 0x77da70 | (ram, 0x330530, 8)((unique, 0x1000074d, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (unique, 0x1000074d, 8), (const, 0x0, 1) | inferred |
| 357 | 0x77da70 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x17c, 4) | inferred |
| 358 | 0x77da70 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x17c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x17c, 4) | inferred |
| 359 | 0x77da70 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x17c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x17c, 4) | inferred |
| 360 | 0x77da70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 361 | 0x77da70 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x17c, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x17c, 4) | inferred |
| 362 | 0x77da70 | (unique, 0x1000074d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000074d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 363 | 0x77da74 | if ((unique, 0x1000011c, 1)) goto (ram, 0x77db1c, 1) |  | (ram, 0x77db1c, 1), (unique, 0x1000011c, 1) | inferred |
| 364 | 0x77da74 | (unique, 0x1000011c, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x1000011c, 1) | (register, 0x4018, 1) | inferred |
| 365 | 0x77da84 | (ram, 0x31c040, 8)((unique, 0x10000755, 8), (const, 0x0, 4)) |  | (ram, 0x31c040, 8), (unique, 0x10000755, 8), (const, 0x0, 4) | inferred |
| 366 | 0x77da84 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x188, 4) | inferred |
| 367 | 0x77da84 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x188, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x188, 4) | inferred |
| 368 | 0x77da84 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x188, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x188, 4) | inferred |
| 369 | 0x77da84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 370 | 0x77da84 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x188, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x188, 4) | inferred |
| 371 | 0x77da84 | (unique, 0x10000755, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000755, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 372 | 0x77daac | (ram, 0x325d50, 8)((unique, 0x1000012e, 8), (unique, 0x1000075d, 8), (const, 0x0, 8), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x1b58, 4), (const, 0x0, 1)) |  | (ram, 0x325d50, 8), (unique, 0x1000012e, 8), (unique, 0x1000075d, 8... | inferred |
| 373 | 0x77daac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x19a, 4) | inferred |
| 374 | 0x77daac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x19a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x19a, 4) | inferred |
| 375 | 0x77daac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x19a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x19a, 4) | inferred |
| 376 | 0x77daac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 377 | 0x77daac | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x19a, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x19a, 4) | inferred |
| 378 | 0x77daac | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 379 | 0x77daac | (unique, 0x1000075d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000075d, 8) | (register, 0x4000, 8) | inferred |
| 380 | 0x77dab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x77dab0 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x77dab0 | (unique, 0x100004de, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 383 | 0x77dab0 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 384 | 0x77dab0 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 385 | 0x77dab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068e, 8), (const, 0x18, 8) | inferred |
| 386 | 0x77dac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 387 | 0x77dac4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 388 | 0x77dac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 389 | 0x77dac8 | (unique, 0x3b500, 8) = phi((unique, 0x100006ce, 8), (unique, 0x100006d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006ce, 8), (unique, 0x100006d6, 8) | inferred |
| 390 | 0x77dac8 | (unique, 0x100006ce, 8) = copy((unique, 0x10000765, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000765, 8) | inferred |
| 391 | 0x77dac8 | (unique, 0x100006d6, 8) = copy((unique, 0x1000076d, 8)) | (unique, 0x100006d6, 8) | (unique, 0x1000076d, 8) | inferred |
| 392 | 0x77dac8 | (unique, 0x10000765, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000765, 8) | (register, 0x40b0, 8) | inferred |
| 393 | 0x77dac8 | (unique, 0x1000076d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000076d, 8) | (unique, 0x23700, 8) | inferred |
| 394 | 0x77dad0 | (unique, 0x100000fe, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000fe, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 395 | 0x77dae4 | (ram, 0x31b380, 8)((unique, 0x10000775, 8), (const, 0x0, 8), (const, 0x1, 4), (unique, 0x1000077d, 12), (const, 0x0, 4), (register, 0x4020, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (unique, 0x10000775, 8), (const, 0x0, 8), (cons... | inferred |
| 396 | 0x77dae4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1d2, 4) | inferred |
| 397 | 0x77dae4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d2, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d2, 4) | inferred |
| 398 | 0x77dae4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d2, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d2, 4) | inferred |
| 399 | 0x77dae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 400 | 0x77dae4 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1d2, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1d2, 4) | inferred |
| 401 | 0x77dae4 | (unique, 0x10000775, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000775, 8) | (register, 0x4000, 8) | inferred |
| 402 | 0x77dae4 | (unique, 0x1000077d, 12) = cast((unique, 0x100000fe, 12)) | (unique, 0x1000077d, 12) | (unique, 0x100000fe, 12) | inferred |
| 403 | 0x77dae8 | branch((ram, 0x77db1c, 1)) |  | (ram, 0x77db1c, 1) | inferred |
| 404 | 0x77daec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x77daec | (register, 0x4040, 8) = int_sext((unique, 0x100006f0, 1)) | (register, 0x4040, 8) | (unique, 0x100006f0, 1) | inferred |
| 406 | 0x77daec | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x77daec | (unique, 0x100004ee, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x4c0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x1000034e, 8), (const, 0x4c0, 8) | inferred |
| 408 | 0x77daec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ee, 8), (const, 0x2a, 8) | inferred |
| 409 | 0x77daec | (unique, 0x100006f0, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100006f0, 1) | (unique, 0x4ab00, 1) | inferred |
| 410 | 0x77daf4 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x40, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x40, 1) | inferred |
| 411 | 0x77daf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x77d84c, 1) |  | (ram, 0x77d84c, 1), (unique, 0x1d00, 1) | inferred |
| 412 | 0x77dafc | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 413 | 0x77dafc | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 414 | 0x77db0c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc800003800400000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc800003800400000, 8) | inferred |
| 415 | 0x77db10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 416 | 0x77db10 | if ((unique, 0x31600, 1)) goto (ram, 0x77d84c, 1) |  | (ram, 0x77d84c, 1), (unique, 0x31600, 1) | inferred |
| 417 | 0x77db18 | *((unique, 0xbc00, 8)) = (const, 0x39, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x39, 1) | exact |
| 418 | 0x77db18 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x247, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x247, 4) | inferred |
| 419 | 0x77db18 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x247, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x247, 4) | inferred |
| 420 | 0x77db18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x247, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x247, 4) | inferred |
| 421 | 0x77db18 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x247, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x247, 4) | inferred |
| 422 | 0x77db18 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x77db18 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x4c0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000035e, 8), (const, 0x4c0, 8) | inferred |
| 424 | 0x77db18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fe, 8), (const, 0x2a, 8) | inferred |
| 425 | 0x77db1c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0... | inferred |
| 426 | 0x77db1c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0... | inferred |
| 427 | 0x77db1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 428 | 0x77db1c | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0... | inferred |
| 429 | 0x77db2c | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x77db2c | (ram, 0xa76834, 4) = copy((ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4) | inferred |
| 431 | 0x77db2c | (ram, 0xa76838, 4) = copy((ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4) | inferred |
| 432 | 0x77db2c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 433 | 0x77db2c | (ram, 0xcdc730, 1) = copy((ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x77d804\n0x77d830"]
    BB1["Block 1\n0x77d834\n0x77d83c"]
    BB2["Block 2\n0x77d840\n0x77d848"]
    BB3["Block 3\n0x77daec\n0x77daf4"]
    BB4["Block 4\n0x77daf8\n0x77db10"]
    BB5["Block 5\n0x77d84c\n0x77d854"]
    BB6["Block 6\n0x77d858\n0x77d860"]
    BB7["Block 7\n0x77d864\n0x77d864"]
    BB8["Block 8\n0x77d868\n0x77d878"]
    BB9["Block 9\n0x77d87c\n0x77d8d4"]
    BB10["Block 10\n0x77d8d8\n0x77d95c"]
    BB11["Block 11\n0x77d960\n0x77d96c"]
    BB12["Block 12\n0x77d970\n0x77d974"]
    BB13["Block 13\n0x77d978\n0x77d990"]
    BB14["Block 14\n0x77d994\n0x77d994"]
    BB15["Block 15\n0x77d998\n0x77d9b4"]
    BB16["Block 16\n0x77d9c0\n0x77d9d4"]
    BB17["Block 17\n0x77d9d4\n0x77d9d4"]
    BB18["Block 18\n0x77d9d4\n0x77d9ec"]
    BB19["Block 19\n0x77d9f0\n0x77da24"]
    BB20["Block 20\n0x77da28\n0x77da44"]
    BB21["Block 21\n0x77da48\n0x77da48"]
    BB22["Block 22\n0x77da4c\n0x77da64"]
    BB23["Block 23\n0x77da68\n0x77da74"]
    BB24["Block 24\n0x77da78\n0x77dac8"]
    BB25["Block 25\n0x77dac8\n0x77dac8"]
    BB26["Block 26\n0x77dac8\n0x77dae8"]
    BB27["Block 27\n0x77db14\n0x77db18"]
    BB28["Block 28\n0x77db1c\n0x77db2c"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77d804 | 0x77d830 | 0 | 2 |
| 1 | 0x77d834 | 0x77d83c | 1 | 2 |
| 2 | 0x77d840 | 0x77d848 | 1 | 2 |
| 3 | 0x77daec | 0x77daf4 | 1 | 2 |
| 4 | 0x77daf8 | 0x77db10 | 1 | 2 |
| 5 | 0x77d84c | 0x77d854 | 4 | 2 |
| 6 | 0x77d858 | 0x77d860 | 1 | 1 |
| 7 | 0x77d864 | 0x77d864 | 2 | 2 |
| 8 | 0x77d868 | 0x77d878 | 1 | 1 |
| 9 | 0x77d87c | 0x77d8d4 | 2 | 2 |
| 10 | 0x77d8d8 | 0x77d95c | 1 | 2 |
| 11 | 0x77d960 | 0x77d96c | 1 | 1 |
| 12 | 0x77d970 | 0x77d974 | 2 | 2 |
| 13 | 0x77d978 | 0x77d990 | 1 | 2 |
| 14 | 0x77d994 | 0x77d994 | 1 | 1 |
| 15 | 0x77d998 | 0x77d9b4 | 4 | 2 |
| 16 | 0x77d9c0 | 0x77d9d4 | 1 | 2 |
| 17 | 0x77d9d4 | 0x77d9d4 | 1 | 1 |
| 18 | 0x77d9d4 | 0x77d9ec | 2 | 1 |
| 19 | 0x77d9f0 | 0x77da24 | 2 | 2 |
| 20 | 0x77da28 | 0x77da44 | 1 | 1 |
| 21 | 0x77da48 | 0x77da48 | 2 | 2 |
| 22 | 0x77da4c | 0x77da64 | 1 | 1 |
| 23 | 0x77da68 | 0x77da74 | 2 | 2 |
| 24 | 0x77da78 | 0x77dac8 | 1 | 2 |
| 25 | 0x77dac8 | 0x77dac8 | 1 | 1 |
| 26 | 0x77dac8 | 0x77dae8 | 2 | 1 |
| 27 | 0x77db14 | 0x77db18 | 1 | 1 |
| 28 | 0x77db1c | 0x77db2c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x77d804\n0x77d833"]
    BB1["Block 1\n0x77d834\n0x77d83f"]
    BB2["Block 2\n0x77d840\n0x77d84b"]
    BB3["Block 3\n0x77d84c\n0x77d857"]
    BB4["Block 4\n0x77d858\n0x77d863"]
    BB5["Block 5\n0x77d864\n0x77d867"]
    BB6["Block 6\n0x77d868\n0x77d87b"]
    BB7["Block 7\n0x77d87c\n0x77d8bb"]
    BB8["Block 8\n0x77d8bc\n0x77d8c3"]
    BB9["Block 9\n0x77d8c4\n0x77d8c7"]
    BB10["Block 10\n0x77d8c8\n0x77d8d7"]
    BB11["Block 11\n0x77d8d8\n0x77d95f"]
    BB12["Block 12\n0x77d960\n0x77d96f"]
    BB13["Block 13\n0x77d970\n0x77d977"]
    BB14["Block 14\n0x77d978\n0x77d993"]
    BB15["Block 15\n0x77d994\n0x77d997"]
    BB16["Block 16\n0x77d998\n0x77d9b7"]
    BB17["Block 17\n0x77d9b8\n0x77d9bf"]
    BB18["Block 18\n0x77d9c0\n0x77d9ef"]
    BB19["Block 19\n0x77d9f0\n0x77da27"]
    BB20["Block 20\n0x77da28\n0x77da47"]
    BB21["Block 21\n0x77da48\n0x77da4b"]
    BB22["Block 22\n0x77da4c\n0x77da67"]
    BB23["Block 23\n0x77da68\n0x77da77"]
    BB24["Block 24\n0x77da78\n0x77daeb"]
    BB25["Block 25\n0x77daec\n0x77daf7"]
    BB26["Block 26\n0x77daf8\n0x77db13"]
    BB27["Block 27\n0x77db14\n0x77db1b"]
    BB28["Block 28\n0x77db1c\n0x77db2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB3
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77d804 | 0x77d833 | 12 |
| 1 | 0x77d834 | 0x77d83f | 3 |
| 2 | 0x77d840 | 0x77d84b | 3 |
| 3 | 0x77d84c | 0x77d857 | 3 |
| 4 | 0x77d858 | 0x77d863 | 3 |
| 5 | 0x77d864 | 0x77d867 | 1 |
| 6 | 0x77d868 | 0x77d87b | 5 |
| 7 | 0x77d87c | 0x77d8bb | 16 |
| 8 | 0x77d8bc | 0x77d8c3 | 2 |
| 9 | 0x77d8c4 | 0x77d8c7 | 1 |
| 10 | 0x77d8c8 | 0x77d8d7 | 4 |
| 11 | 0x77d8d8 | 0x77d95f | 34 |
| 12 | 0x77d960 | 0x77d96f | 4 |
| 13 | 0x77d970 | 0x77d977 | 2 |
| 14 | 0x77d978 | 0x77d993 | 7 |
| 15 | 0x77d994 | 0x77d997 | 1 |
| 16 | 0x77d998 | 0x77d9b7 | 8 |
| 17 | 0x77d9b8 | 0x77d9bf | 2 |
| 18 | 0x77d9c0 | 0x77d9ef | 12 |
| 19 | 0x77d9f0 | 0x77da27 | 14 |
| 20 | 0x77da28 | 0x77da47 | 8 |
| 21 | 0x77da48 | 0x77da4b | 1 |
| 22 | 0x77da4c | 0x77da67 | 7 |
| 23 | 0x77da68 | 0x77da77 | 4 |
| 24 | 0x77da78 | 0x77daeb | 29 |
| 25 | 0x77daec | 0x77daf7 | 3 |
| 26 | 0x77daf8 | 0x77db13 | 7 |
| 27 | 0x77db14 | 0x77db1b | 2 |
| 28 | 0x77db1c | 0x77db2f | 5 |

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
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 15 |
| 15 | 16 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 4 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontSpawnStuff | bool |
| parameter | bDontShakeCam | bool |
| parameter | bMakeSound | bool |
| parameter | bNoExplosion | bool |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| call_arg | callee: (ram, 0x31c040, 8) |
| call_arg | callee: (ram, 0x325d50, 8) |

## Call Graph

```mermaid
flowchart LR
    BlowUpCarCutSceneNoExtras["BlowUpCarCutSceneNoExtras"]
    SetClumpForAllAtomicsFlag_callee["SetClumpForAllAtomicsFlag"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetClumpForAllAtomicsFlag_callee
    FuckCarCompletely_callee["FuckCarCompletely"]
    BlowUpCarCutSceneNoExtras -->|"call"| FuckCarCompletely_callee
    SetBumperDamage_callee["SetBumperDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetBumperDamage_callee
    SetBumperDamage_callee["SetBumperDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetBumperDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    BlowUpCarCutSceneNoExtras -->|"call"| SetDoorDamage_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    BlowUpCarCutSceneNoExtras -->|"call"| SpawnFlyingComponent_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    BlowUpCarCutSceneNoExtras -->|"call"| RwFrameForAllObjects_callee
    CamShake_callee["CamShake"]
    BlowUpCarCutSceneNoExtras -->|"call"| CamShake_callee
    KillPedsInVehicle_callee["KillPedsInVehicle"]
    BlowUpCarCutSceneNoExtras -->|"call"| KillPedsInVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    BlowUpCarCutSceneNoExtras -->|"call"| ChangeLawEnforcerState_callee
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    BlowUpCarCutSceneNoExtras -->|"call"| RegisterCarBlownUpByPlayer_callee
    StartFire_callee["StartFire"]
    BlowUpCarCutSceneNoExtras -->|"call"| StartFire_callee
    AddExplosion_callee["AddExplosion"]
    BlowUpCarCutSceneNoExtras -->|"call"| AddExplosion_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` | `0x77d8b0` | No | Yes | SetClumpForAllAtomicsFlag |
| `FuckCarCompletely` | `CDamageManager` | `0x3281c0` | `0x77d8c8` | No | Yes | FuckCarCompletely |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x77d8e8` | No | No |  |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x77d8f8` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d908` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d918` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d928` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d938` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d948` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77d958` | No | No |  |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x77d96c` | No | No |  |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x77d988` | No | Yes | RwFrameForAllObjects |
| `CamShake` | `CCamera` | `0x324410` | `0x77d9ec` | No | Yes | CamShake |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` | `0x77d9f4` | No | Yes | KillPedsInVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x77da70` | No | Yes | ChangeLawEnforcerState |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x77da84` | No | Yes | RegisterCarBlownUpByPlayer |
| `StartFire` | `CFireManager` | `0x325d50` | `0x77daac` | No | Yes | StartFire |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x77dae4` | No | Yes | AddExplosion |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a98` | — | — | INDIRECTION | No | Yes |
| `0x903098` | — | — | DATA | No | Yes |
| `0x93bca8` | — | — | DATA | No | Yes |
| `0x93c620` | — | — | DATA | No | Yes |
| `0x93c870` | — | — | DATA | No | Yes |
| `0x93cac0` | — | — | DATA | No | Yes |
| `0x93cd10` | — | — | DATA | No | Yes |
| `0x93cf60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | WRITE | Yes | Yes |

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
