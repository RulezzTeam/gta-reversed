# Function: `CPlane`

> **Qualified Name:** `CPlane::CPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798f58` |
| **Signature** | `void CPlane(CPlane * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x798f58` .. `0x799297` |

## Function Metadata

**Comment:**

Planes.cpp:72
DWARF DIE: 1162b05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPlane(CPlane * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x798f58
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void CPlane(CPlane * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAutomobile @ 0x323640 | CAutomobile
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: SetPanel @ 0x322c70 | CBouncingPanel
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * TYPE: float | float
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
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
 * TYPE: int | int
 * TYPE: RwObject * | RwObject
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: short | short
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
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:72
   DWARF DIE: 1162b05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPlane(CPlane * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CPlane::CPlane(CPlane *this,int nModelIndex,UInt8 CreatedBy)

{
  short sVar1;
  RwFrame *pRVar2;
  RwObject *pRVar3;
  CVehicleFlags CVar4;
  CVehicleModelInfo *this_00;
  float fVar5;
  CVector CStack_50;
  CVector CStack_40;
  
  CAutomobile::CAutomobile(&this->super_CAutomobile,nModelIndex,CreatedBy,'\x01');
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CPlane_0093c968;
  this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[nModelIndex];
  (this->super_CAutomobile).super_CVehicle.m_vehicleType = 4;
  this->m_fRollControl = 0.0;
  this->m_fThrottleControl = 0.0;
  this->m_fYawControl = 0.0;
  this->m_fPitchControl = 0.0;
  this->m_fScriptThrottleControl = 1.0;
  this->m_fPreviousRoll = 0.0;
  this->m_OnGroundTimer = 0;
  this->m_fEngineSpeed = 0.0;
  this->m_fPropellerAngle = 0.0;
  this->m_fLGearAngle = 0.0;
  this->m_nStallCounter = 0;
  this->m_FlightDirection = 0.0;
  this->m_FlightDirectionAvoidingTerrain = 0.0;
  this->m_DesiredHeight = 25.0;
  this->m_MinHeightAboveTerrain = 20.0;
  this->m_TakeOffDirection = 0.0;
  this->m_LowestFlightHeight = 15.0;
  sVar1 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  this->m_OldTilt = 0.0;
  if (sVar1 != 0x21b) {
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags |
         0x1000000);
  }
  CVar4 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  (this->super_CAutomobile).super_CVehicle.ExtendedRemovalRange = 0xff;
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar4 | 0x4000000400);
  switch(nModelIndex) {
  case 0x201:
                    /* Begin: lexical_block_0_2
                       Unresolved local var: RwObject * pRwObject@[???] */
    CDamageManager::SetDoorStatus(&(this->super_CAutomobile).Damage,FRONT_LEFT_DOOR,0);
    pRVar2 = (this->super_CAutomobile).m_aCarNodes[7];
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    (this->super_CAutomobile).Door[2].m_fOpenAngle = 1.8849558;
    (this->super_CAutomobile).Door[2].m_fClosedAngle = 0.0;
    (this->super_CAutomobile).Door[2].m_nAxis = '\x01';
    (this->super_CAutomobile).Door[2].m_nDirn = 0x13;
    pRVar3 = GetFirstObject(pRVar2);
    pRVar3->flags = '\0';
    pRVar2 = (this->super_CAutomobile).m_aCarNodes[4];
    goto LAB_007990d8;
  case 0x202:
  case 0x203:
  case 0x204:
  case 0x205:
  case 0x206:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20c:
  case 0x20d:
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x212:
  case 0x213:
  case 0x214:
  case 0x215:
  case 0x216:
  case 0x217:
  case 0x218:
  case 0x219:
  case 0x21a:
  case 0x21c:
  case 0x21d:
  case 0x21e:
  case 0x21f:
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x224:
  case 0x225:
  case 0x226:
  case 0x227:
  case 0x228:
    break;
  case 0x207:
                    /* Begin: lexical_block_0_5
                       Unresolved local var: RwObject * pRwObject@[???] */
    CDamageManager::SetDoorStatus(&(this->super_CAutomobile).Damage,FRONT_LEFT_DOOR,0);
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    pRVar2 = (this->super_CAutomobile).m_aCarNodes[5];
    (this->super_CAutomobile).Door[2].m_fOpenAngle = -2.3561945;
    (this->super_CAutomobile).Door[2].m_fClosedAngle = 0.0;
    (this->super_CAutomobile).Door[2].m_nAxis = '\x01';
    (this->super_CAutomobile).Door[2].m_nDirn = 0x12;
LAB_007990d8:
    pRVar3 = GetFirstObject(pRVar2);
    pRVar3->flags = '\0';
    break;
  case 0x21b:
    if ((this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex == -1) {
      CBouncingPanel::SetPanel((this->super_CAutomobile).BouncingPanels,0x15,1,-0.25);
    }
    break;
  case 0x229:
    CDamageManager::SetDoorStatus(&(this->super_CAutomobile).Damage,FRONT_LEFT_DOOR,0);
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    (this->super_CAutomobile).Door[2].m_nAxis = '\x02';
    (this->super_CAutomobile).Door[2].m_fOpenAngle = -1.2566371;
    (this->super_CAutomobile).Door[2].m_fClosedAngle = 0.0;
    (this->super_CAutomobile).Door[2].m_nDirn = 0x14;
    break;
  default:
    if (nModelIndex != 0x1dc) break;
  case 0x200:
  case 0x208:
    CDamageManager::SetDoorStatus(&(this->super_CAutomobile).Damage,FRONT_LEFT_DOOR,0);
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
    (this->super_CAutomobile).Door[2].m_fOpenAngle = 1.8849558;
    (this->super_CAutomobile).Door[2].m_fClosedAngle = 0.0;
    (this->super_CAutomobile).Door[2].m_nAxis = '\x01';
    (this->super_CAutomobile).Door[2].m_nDirn = 0x13;
  }
                    /* Begin: lexical_block_0_7 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_7_0 - Disjoint
                       Unresolved local var: CVector posn1@[???]
                       Unresolved local var: CVector posn2@[???] */
  CVehicleModelInfo::GetWheelPosn(this_00,0,&CStack_40,false);
  CVehicleModelInfo::GetWheelPosn(this_00,0,&CStack_50,true);
  (this->super_CAutomobile).m_aWheelSuspensionHeights[0] =
       ((this->super_CAutomobile).m_aWheelSuspensionHeights[0] - CStack_40.super_RwV3d.z) +
       CStack_50.super_RwV3d.z;
  CVehicleModelInfo::GetWheelPosn(this_00,1,&CStack_40,false);
  CVehicleModelInfo::GetWheelPosn(this_00,1,&CStack_50,true);
  (this->super_CAutomobile).m_aWheelSuspensionHeights[1] =
       ((this->super_CAutomobile).m_aWheelSuspensionHeights[1] - CStack_40.super_RwV3d.z) +
       CStack_50.super_RwV3d.z;
  CVehicleModelInfo::GetWheelPosn(this_00,2,&CStack_40,false);
  CVehicleModelInfo::GetWheelPosn(this_00,2,&CStack_50,true);
  (this->super_CAutomobile).m_aWheelSuspensionHeights[2] =
       ((this->super_CAutomobile).m_aWheelSuspensionHeights[2] - CStack_40.super_RwV3d.z) +
       CStack_50.super_RwV3d.z;
  CVehicleModelInfo::GetWheelPosn(this_00,3,&CStack_40,false);
  CVehicleModelInfo::GetWheelPosn(this_00,3,&CStack_50,true);
  fVar5 = (this->super_CAutomobile).m_aWheelSuspensionHeights[3];
                    /* Begin: lexical_block_0_8 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_FiringRateMultiplier = '\x10';
  this->m_nDamageControlWaveCounter = 0;
  this->m_GunflashFxPtrs = (FxSystem_c **)0x0;
  this->m_FireMissilePressedTime = 0;
  this->m_pLastMissileTarget = (CEntity *)0x0;
  this->m_fxSysFire = (FxSystem_c *)0x0;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[3] =
       (fVar5 - CStack_40.super_RwV3d.z) + CStack_50.super_RwV3d.z;
  this->m_fxSysNozzle[3] = (FxSystem_c *)0x0;
  this->m_fxSysNozzle[2] = (FxSystem_c *)0x0;
  this->m_fxSysNozzle[1] = (FxSystem_c *)0x0;
  this->m_fxSysNozzle[0] = (FxSystem_c *)0x0;
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x208)
  {
    (this->super_CAutomobile).m_nSuspensionHydraulics = HARRIER_NOZZLE_ROTATE_LIMIT;
  }
  this->m_fxActive = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x798f58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x798f58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x798f58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x798f58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x798f78` | **CALL** | `` | `(ram, 0x323640, 8), (unique, 0x100009cf, 8), (register, 0x4008, 4), (...` | Direct function call |
| 5 | `0x798f78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x798f78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x798f78` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x798f78` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x798f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000847, 8), (unique, 0x100009d7, 8)` | Store value to memory address |
| 10 | `0x798f94` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x798f94` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x93c968, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x798f94` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x798f94` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x798f94` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x798f94` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100006a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x798f94` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x798f94` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000082f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x798f94` | **CAST** | `(unique, 0x100009d7, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 19 | `0x798fa0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x798fa0` | **LOAD** | `(unique, 0x100009df, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x798fa0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x798fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000df, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x798fa0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 24 | `0x798fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 25 | `0x798fa4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x798fa4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x798fa4` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x798fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x798fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x798fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085f, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x798fa8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x798fa8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x798fa8` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x798fa8` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x798fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000857, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x798fa8` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x798fa8` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x798fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000867, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x798fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 40 | `0x798fbc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x798fbc` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x798fbc` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8), (const, 0xbdc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x798fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000877, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x798fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087f, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x798fc4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x798fc4` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x798fc4` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4000, 8), (const, 0xc04, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x798fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000887, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x798fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088f, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x798fc8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x798fc8` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(register, 0x4000, 8), (const, 0xc08, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x798fc8` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x798fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000897, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x798fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x798fcc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x798fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x798fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x798fd0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x798fd0` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x798fd0` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x798fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x798fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008af, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 63 | `0x798fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x798fd4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x798fd4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x798fd4` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x798fd4` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x798fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b7, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 69 | `0x798fd4` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x798fd4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x798fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 72 | `0x798fd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x798fd8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x798fd8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x798fd8` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x798fd8` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x798fd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ff, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x798fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x798fdc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x798fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbfc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x798fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 82 | `0x798fe4` | **CBRANCH** | `` | `(ram, 0x798ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x798fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x798fe8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x798fe8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x798fe8` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x798fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x798fec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100009e7, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 89 | `0x798fec` | **CAST** | `(unique, 0x100009e7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 90 | `0x798ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009eb, 4)` | Store value to memory address |
| 91 | `0x798ff0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x798ff0` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x798ff0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x798ff0` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x798ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x798ff0` | **CAST** | `(unique, 0x100009eb, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 97 | `0x798ff4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x798ff4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x798ff4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x798ff4` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x798ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b7, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x799008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 103 | `0x799008` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x799008` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x799008` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x799008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c7, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x79900c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100009ef, 8), (const, 0x4000000400, 8)` | Bitwise OR |
| 108 | `0x79900c` | **CAST** | `(unique, 0x100009ef, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 109 | `0x799014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009f7, 8)` | Store value to memory address |
| 110 | `0x799014` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x799014` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x799014` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x799014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d7, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x799014` | **CAST** | `(unique, 0x100009f7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 115 | `0x79902c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 116 | `0x799030` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x799030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x79903c` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 119 | `0x79903c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79903c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79903c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x799040` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x799040` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x799040` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x799040` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004ef, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x799050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8), (const, 0x3ff1463b, 4)` | Store value to memory address |
| 127 | `0x799050` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x799050` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x799050` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x100008cf, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x799050` | **PTRADD** | `(unique, 0x100008df, 8)` | `(unique, 0x100008d7, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x799050` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x799050` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x799050` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x100008ef, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x799050` | **PTRADD** | `(unique, 0x100008ff, 8)` | `(unique, 0x100008f7, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x799050` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x799050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000907, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x799058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 138 | `0x799058` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x799058` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x799058` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000207, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x799058` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x1000050f, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x799058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x79905c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2)` | Store value to memory address |
| 144 | `0x79905c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79905c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x79905c` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000217, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x79905c` | **PTRADD** | `(unique, 0x1000071f, 8)` | `(unique, 0x1000051f, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x79905c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000071f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x799060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x799060` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x799060` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x799060` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x799064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x799064` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x799064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x799068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x799068` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x799068` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000022f, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x799068` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x79906c` | **BRANCH** | `` | `(ram, 0x7990d8, 1)` | Unconditional jump to target address |
| 161 | `0x799070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1dc, 4)` | Integer inequality comparison (!=) |
| 162 | `0x799074` | **CBRANCH** | `` | `(ram, 0x799134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x799078` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x799078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023f, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x799084` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 166 | `0x799084` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x799084` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x799084` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x799098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000927, 8), (const, 0x3ff1463b, 4)` | Store value to memory address |
| 170 | `0x799098` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x799098` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x799098` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x799098` | **PTRADD** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000917, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x799098` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x799098` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x799098` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000092f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x799098` | **PTRADD** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x799098` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x799098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x79909c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 181 | `0x79909c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x79909c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79909c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000025f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79909c` | **PTRADD** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000557, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x79909c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7990a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2)` | Store value to memory address |
| 187 | `0x7990a0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7990a0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7990a0` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000026f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7990a0` | **PTRADD** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7990a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000074f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7990a4` | **BRANCH** | `` | `(ram, 0x799134, 1)` | Unconditional jump to target address |
| 193 | `0x7990a8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7990a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027f, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7990b4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 196 | `0x7990b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7990b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7990b4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7990bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x7990bc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7990bc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000028f, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7990bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000057f, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7990c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0xc016cbe4, 4)` | Store value to memory address |
| 204 | `0x7990c8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7990c8` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7990c8` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7990c8` | **PTRADD** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000957, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7990c8` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7990c8` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7990c8` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x1000096f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7990c8` | **PTRADD** | `(unique, 0x1000097f, 8)` | `(unique, 0x10000977, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7990c8` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000097f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7990c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x7990d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 215 | `0x7990d0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7990d0` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7990d0` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x100002af, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7990d0` | **PTRADD** | `(unique, 0x1000076f, 8)` | `(unique, 0x1000059f, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7990d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000076f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7990d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2)` | Store value to memory address |
| 221 | `0x7990d4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7990d4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7990d4` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100002bf, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7990d4` | **PTRADD** | `(unique, 0x1000077f, 8)` | `(unique, 0x100005af, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7990d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000077f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7990d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x7990d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7990d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7990d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7990d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7990d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7990d8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7990d8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7990dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x7990dc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7990dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7990e0` | **BRANCH** | `` | `(ram, 0x799134, 1)` | Unconditional jump to target address |
| 238 | `0x7990e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 239 | `0x7990e4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7990e4` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7990e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d7, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7990e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 243 | `0x7990ec` | **CBRANCH** | `` | `(ram, 0x799134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7990f0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7990f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ef, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x799100` | **CALL** | `` | `(ram, 0x322c70, 8), (unique, 0x23700, 8), (const, 0x15, 2), (const, 0...` | Direct function call |
| 247 | `0x799100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x799100` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x799100` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x799104` | **BRANCH** | `` | `(ram, 0x799134, 1)` | Unconditional jump to target address |
| 251 | `0x799108` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x799108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ff, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x799118` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 254 | `0x799118` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x799118` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x799118` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x799128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 258 | `0x799128` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x799128` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x799128` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x1000030f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x799128` | **PTRADD** | `(unique, 0x1000078f, 8)` | `(unique, 0x100005d7, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x799128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x79912c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0xbfa0d97c, 4)` | Store value to memory address |
| 264 | `0x79912c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x79912c` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x79912c` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000098f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x79912c` | **PTRADD** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x79912c` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x79912c` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x79912c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x79912c` | **PTRADD** | `(unique, 0x100009bf, 8)` | `(unique, 0x100009b7, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x79912c` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x79912c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x799130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 275 | `0x799130` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x799130` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x799130` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x1000032f, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x799130` | **PTRADD** | `(unique, 0x100007a7, 8)` | `(unique, 0x100005f7, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x799130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x799134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x799134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x799134` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x799134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x799144` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 285 | `0x799144` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x799144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x799144` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x799158` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (register...` | Direct function call |
| 289 | `0x799158` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x799158` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x799158` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x79915c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x79915c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79915c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000347, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79916c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x799170` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 297 | `0x799174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 298 | `0x799180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 299 | `0x799180` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x799180` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x799180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035f, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x799184` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 303 | `0x799184` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x799184` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x799184` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x799198` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (register...` | Direct function call |
| 307 | `0x799198` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x799198` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x799198` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x79919c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x79919c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79919c` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000036f, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x79919c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7991ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7991b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 316 | `0x7991b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 317 | `0x7991c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 318 | `0x7991c0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7991c0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7991c0` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x10000387, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7991c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7991c4` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 323 | `0x7991c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7991c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7991c4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7991d8` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x2, 4), (register...` | Direct function call |
| 327 | `0x7991d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7991d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7991d8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7991dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x7991dc` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7991dc` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x10000397, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7991dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000637, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x7991ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7991f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 336 | `0x7991f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 337 | `0x799200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 338 | `0x799200` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x799200` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x799200` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x100003af, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x799200` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000647, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x799204` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 343 | `0x799204` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x799204` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x799204` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x799218` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x3, 4), (register...` | Direct function call |
| 347 | `0x799218` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x799218` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x799218` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x79921c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x79921c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x79921c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100003bf, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x79921c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000657, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x799228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x79922c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 356 | `0x799234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 357 | `0x799234` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x799234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x799238` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x799238` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003df, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x79923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x79923c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x79923c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x799240` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 365 | `0x799248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 366 | `0x799248` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x799248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x79924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 369 | `0x79924c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x79924c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc24, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x799250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 372 | `0x799250` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x799250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x799254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 375 | `0x799254` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x799254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x799258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 378 | `0x799258` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x799258` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x799258` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000417, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x799258` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000066f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x79925c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 383 | `0x79925c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 384 | `0x79925c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x79925c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x79925c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79925c` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000427, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x799260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 389 | `0x799260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 390 | `0x799260` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x799260` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x799260` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x799260` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000437, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x799264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 395 | `0x799264` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x799264` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x799264` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x799264` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x799264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000081f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x799268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 401 | `0x79926c` | **CBRANCH** | `` | `(ram, 0x799280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x79927c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98dc24, 2)` | Store value to memory address |
| 403 | `0x79927c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x79927c` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x79927c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000457, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x799280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x799280` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x799280` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x799280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x799294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 411 | `0x799294` | **COPY** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 390 | 409 | 19 |
| this_00 | (register, 0x40a0, 8) | ? | — | 230 | 2056 | 1826 |
| CVar4 | (register, 0x4050, 8) | ? | — | 127 | 2059 | 1932 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 26 | 183 | 157 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 634 | 1797 | 1163 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 599 | 1818 | 1219 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 599 | 942 | 343 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 584 | 942 | 358 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 640 | 942 | 302 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 618 | 634 | 16 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 26 | 26 | 0 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 103 | 113 | 10 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1574 | 1574 | 0 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1574 | 1590 | 16 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1578 | 1579 | 1 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1579 | 1591 | 12 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1581 | 1590 | 9 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1577 | 1591 | 14 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1580 | 1590 | 10 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1580 | 1591 | 11 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1576 | 1590 | 14 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1575 | 1590 | 15 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1582 | 1590 | 8 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1582 | 1583 | 1 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 264 | 1584 | 1320 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1584 | 1585 | 1 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 313 | 1586 | 1273 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1586 | 1587 | 1 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 364 | 1588 | 1224 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1588 | 1589 | 1 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 409 | 1589 | 1180 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1556 | 1556 | 0 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1556 | 1572 | 16 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1560 | 1561 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1561 | 1573 | 12 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1563 | 1572 | 9 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1559 | 1573 | 14 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1562 | 1572 | 10 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1562 | 1573 | 11 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1558 | 1572 | 14 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1557 | 1572 | 15 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1564 | 1572 | 8 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1564 | 1565 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 269 | 1566 | 1297 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1566 | 1567 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 318 | 1568 | 1250 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1568 | 1569 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 369 | 1570 | 1201 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1570 | 1571 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 433 | 1571 | 1138 |
| this | (register, 0x4000, 8) | ? | — | 1761 | 2054 | 293 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | int | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| this | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x7990d8 | CALL@0x7990d8 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | 0x7990d8 | INDIRECT@0x7990d8 |
| CStack_40 | (stack, 0xffffffffffffffc8, 4) | 0x799134 | INDIRECT@0x799144 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x7990d8 | INDIRECT@0x7990d8 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x799134 | INDIRECT@0x799144 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 199

## Decompiler AST

Nodes: 839 | Edges: 838

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x798f58 | — |
| block_1 | BlockNode | B1 | 0x798fe8 | — |
| block_2 | BlockNode | B2 | 0x798ff4 | — |
| block_3 | BlockNode | B3 | 0x799070 | — |
| block_4 | BlockNode | B4 | 0x799108 | — |
| block_5 | BlockNode | B5 | 0x7990e4 | — |
| block_6 | BlockNode | B6 | 0x7990f0 | — |
| block_7 | BlockNode | B7 | 0x7990a8 | — |
| block_8 | BlockNode | B8 | 0x799030 | — |
| block_9 | BlockNode | B9 | 0x7990d8 | — |
| block_10 | BlockNode | B10 | 0x799078 | — |
| block_11 | BlockNode | B11 | 0x799134 | — |
| block_12 | BlockNode | B12 | 0x799270 | — |
| block_13 | BlockNode | B13 | 0x799280 | — |
| stmt_0 | StmtNode | assignment | 0x798f58 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x798f58 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x798f58 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x798f58 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x798f78 | 4 |
| expr_9 | ExprNode | None (ram, 0x323640, 8), (unique, 0x100009cf, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x798f78 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x798f78 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x798f78 | 7 |
| expr_15 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x798f78 | 8 |
| expr_17 | ExprNode | (unique, 0x100009cf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x798f94 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000847, 8), (unique, 0x100009d7, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x798f94 | 10 |
| expr_21 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x798f94 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x93c968, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x798f94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x798f94 | 13 |
| expr_27 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x798f94 | 14 |
| expr_29 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x798f94 | 15 |
| expr_31 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x100006a7, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x798f94 | 16 |
| expr_33 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x100007f7, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x798f94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000847, 8) (unique, 0x1000082f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x798f94 | 18 |
| expr_37 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x798fa0 | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | load | 0x798fa0 | 20 |
| expr_41 | ExprNode | (unique, 0x100009df, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x798fa0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x798fa0 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000df, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x798fa0 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x100009df, 8) | — | — |
| stmt_48 | StmtNode | store | 0x798fa4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x798fa4 | 25 |
| expr_51 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x798fa4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x798fa4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x798fa4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8), (const, 0x738, 8) | — | — |
| stmt_58 | StmtNode | store | 0x798fa8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x798fa8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085f, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x798fa8 | 31 |
| expr_63 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x2a7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x798fa8 | 32 |
| expr_65 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x2a8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x798fa8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000084f, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x798fa8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000857, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x798fa8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000857, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x798fa8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000085f, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x798fa8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000867, 8) (register, 0x4000, 8), (const, 0xbcc, 8) | — | — |
| stmt_76 | StmtNode | store | 0x798fa8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000867, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x798fbc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086f, 8), (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x798fbc | 40 |
| expr_81 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x798fbc | 41 |
| expr_83 | ExprNode | (unique, 0x1000086f, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x798fbc | 42 |
| expr_85 | ExprNode | (unique, 0x10000877, 8) (register, 0x4000, 8), (const, 0xbdc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x798fbc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000877, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x798fc4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087f, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x798fc4 | 45 |
| expr_91 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x798fc4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000087f, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x798fc4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000887, 8) (register, 0x4000, 8), (const, 0xc04, 8) | — | — |
| stmt_96 | StmtNode | store | 0x798fc4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000887, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x798fc8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000088f, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x798fc8 | 50 |
| expr_101 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x798fc8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000088f, 8) (register, 0x4000, 8), (const, 0xc08, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x798fc8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000897, 8) (register, 0x4000, 8), (const, 0xc0c, 8) | — | — |
| stmt_106 | StmtNode | store | 0x798fc8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000897, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x798fcc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x798fcc | 55 |
| expr_111 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x798fcc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x798fd0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000089f, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x798fd0 | 58 |
| expr_117 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x798fd0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000089f, 8) (register, 0x4000, 8), (const, 0xbf4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x798fd0 | 60 |
| expr_121 | ExprNode | (unique, 0x100008a7, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x798fd0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a7, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x798fd4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008af, 8), (const, 0x41c80000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x798fd4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x798fd4 | 64 |
| expr_129 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x2aa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x798fd4 | 65 |
| expr_131 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x2ab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x798fd4 | 66 |
| expr_133 | ExprNode | (unique, 0x100008af, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x798fd4 | 67 |
| expr_135 | ExprNode | (unique, 0x100008b7, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x798fd4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008b7, 8), (const, 0x41a00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x798fd4 | 69 |
| expr_139 | ExprNode | (unique, 0x100008bf, 8) (register, 0x4000, 8), (const, 0xbe4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x798fd4 | 70 |
| expr_141 | ExprNode | (unique, 0x100008c7, 8) (register, 0x4000, 8), (const, 0xbe8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x798fd4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c7, 8), (const, 0x41700000, 4) | — | — |
| stmt_144 | StmtNode | load | 0x798fd8 | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x798fd8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x798fd8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x798fd8 | 75 |
| expr_151 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x798fd8 | 76 |
| expr_153 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x100006b7, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x798fd8 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ff, 8), (const, 0x32, 8) | — | — |
| stmt_156 | StmtNode | store | 0x798fdc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x798fdc | 79 |
| expr_159 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x798fdc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbfc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x798fe0 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x798fe4 | 82 |
| expr_165 | ExprNode | None (ram, 0x798ff4, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x798fe8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x798fe8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x798fe8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000497, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x798fe8 | 86 |
| expr_173 | ExprNode | (unique, 0x100006c7, 8) (unique, 0x10000497, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x798fe8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c7, 8), (const, 0x64, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x798fec | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100009e7, 4), (const, 0x1000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x798fec | 89 |
| expr_179 | ExprNode | (unique, 0x100009e7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | store | 0x798ff0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009eb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x798ff0 | 91 |
| expr_183 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x7d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x798ff0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x798ff0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x798ff0 | 94 |
| expr_189 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x798ff0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d7, 8), (const, 0x64, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x798ff0 | 96 |
| expr_193 | ExprNode | (unique, 0x100009eb, 4) (unique, 0x59b00, 4) | — | — |
| stmt_194 | StmtNode | load | 0x798ff4 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x798ff4 | 98 |
| expr_197 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x798ff4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x798ff4 | 100 |
| expr_201 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x798ff4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b7, 8), (const, 0x568, 8) | — | — |
| stmt_204 | StmtNode | store | 0x799008 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x799008 | 103 |
| expr_207 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x8a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x799008 | 104 |
| expr_209 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x799008 | 105 |
| expr_211 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x799008 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c7, 8), (const, 0x618, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79900c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (unique, 0x100009ef, 8), (const, 0x4000000400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x79900c | 108 |
| expr_217 | ExprNode | (unique, 0x100009ef, 8) (register, 0x4050, 8) | — | — |
| stmt_218 | StmtNode | store | 0x799014 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009f7, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x799014 | 110 |
| expr_221 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x97, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x799014 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x799014 | 112 |
| expr_225 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x799014 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d7, 8), (const, 0x568, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x799014 | 114 |
| expr_229 | ExprNode | (unique, 0x100009f7, 8) (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x79902c | 115 |
| expr_231 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x799030 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x799030 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x758, 8) | — | — |
| stmt_236 | StmtNode | call | 0x79903c | 118 |
| expr_237 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79903c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x268, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79903c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x268, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79903c | 121 |
| expr_243 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x268, 4) | — | — |
| stmt_244 | StmtNode | load | 0x799040 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x799040 | 123 |
| expr_247 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x799040 | 124 |
| expr_249 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100001e7, 8), (const, 0x800, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x799040 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ef, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x799050 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e7, 8), (const, 0x3ff1463b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x799050 | 127 |
| expr_255 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x271, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x799050 | 128 |
| expr_257 | ExprNode | (unique, 0x100008cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x799050 | 129 |
| expr_259 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x100008cf, 8), (const, 0x770, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x799050 | 130 |
| expr_261 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100008d7, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | assignment | 0x799050 | 131 |
| expr_263 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x100008df, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x799050 | 132 |
| expr_265 | ExprNode | (unique, 0x100008ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x799050 | 133 |
| expr_267 | ExprNode | (unique, 0x100008f7, 8) (unique, 0x100008ef, 8), (const, 0x770, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x799050 | 134 |
| expr_269 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x100008f7, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_270 | StmtNode | assignment | 0x799050 | 135 |
| expr_271 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100008ff, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x799050 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000907, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x799058 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x799058 | 138 |
| expr_277 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x275, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x799058 | 139 |
| expr_279 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x799058 | 140 |
| expr_281 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000207, 8), (const, 0x770, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x799058 | 141 |
| expr_283 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x1000050f, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_284 | StmtNode | assignment | 0x799058 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000070f, 8), (const, 0xa, 8) | — | — |
| stmt_286 | StmtNode | store | 0x79905c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x79905c | 144 |
| expr_289 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x278, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79905c | 145 |
| expr_291 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79905c | 146 |
| expr_293 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000217, 8), (const, 0x770, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79905c | 147 |
| expr_295 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x1000051f, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_296 | StmtNode | assignment | 0x79905c | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000071f, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x799060 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x799060 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x27a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x799060 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x27a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x799060 | 152 |
| expr_305 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x27a, 4) | — | — |
| stmt_306 | StmtNode | store | 0x799064 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x799064 | 154 |
| expr_309 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x27e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x799064 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_312 | StmtNode | load | 0x799068 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x799068 | 157 |
| expr_315 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x799068 | 158 |
| expr_317 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000022f, 8), (const, 0x800, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x799068 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x79906c | 160 |
| expr_321 | ExprNode | None (ram, 0x7990d8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x799070 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1dc, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x799074 | 162 |
| expr_325 | ExprNode | None (ram, 0x799134, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x799078 | 163 |
| expr_327 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x799078 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023f, 8), (const, 0x758, 8) | — | — |
| stmt_330 | StmtNode | call | 0x799084 | 165 |
| expr_331 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x799084 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x799084 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x799084 | 168 |
| expr_337 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xc9, 4) | — | — |
| stmt_338 | StmtNode | store | 0x799098 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000927, 8), (const, 0x3ff1463b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x799098 | 170 |
| expr_341 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xd1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x799098 | 171 |
| expr_343 | ExprNode | (unique, 0x1000090f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x799098 | 172 |
| expr_345 | ExprNode | (unique, 0x10000917, 8) (unique, 0x1000090f, 8), (const, 0x770, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x799098 | 173 |
| expr_347 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x10000917, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x799098 | 174 |
| expr_349 | ExprNode | (unique, 0x10000927, 8) (unique, 0x1000091f, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x799098 | 175 |
| expr_351 | ExprNode | (unique, 0x1000092f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x799098 | 176 |
| expr_353 | ExprNode | (unique, 0x10000937, 8) (unique, 0x1000092f, 8), (const, 0x770, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x799098 | 177 |
| expr_355 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000937, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | assignment | 0x799098 | 178 |
| expr_357 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x799098 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | store | 0x79909c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x79909c | 181 |
| expr_363 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xd4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x79909c | 182 |
| expr_365 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79909c | 183 |
| expr_367 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000025f, 8), (const, 0x770, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79909c | 184 |
| expr_369 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x10000557, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x79909c | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000073f, 8), (const, 0xa, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7990a0 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7990a0 | 187 |
| expr_375 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xd7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7990a0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7990a0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000567, 8) (unique, 0x1000026f, 8), (const, 0x770, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7990a0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_382 | StmtNode | assignment | 0x7990a0 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000074f, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x7990a4 | 192 |
| expr_385 | ExprNode | None (ram, 0x799134, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7990a8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7990a8 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027f, 8), (const, 0x758, 8) | — | — |
| stmt_390 | StmtNode | call | 0x7990b4 | 195 |
| expr_391 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7990b4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x245, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7990b4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x245, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7990b4 | 198 |
| expr_397 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x245, 4) | — | — |
| stmt_398 | StmtNode | load | 0x7990bc | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7990bc | 200 |
| expr_401 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7990bc | 201 |
| expr_403 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x1000028f, 8), (const, 0x800, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7990bc | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000057f, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | store | 0x7990c8 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0xc016cbe4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7990c8 | 204 |
| expr_409 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x24e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7990c8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000094f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7990c8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000957, 8) (unique, 0x1000094f, 8), (const, 0x770, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7990c8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000957, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_416 | StmtNode | assignment | 0x7990c8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000967, 8) (unique, 0x1000095f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7990c8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000096f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7990c8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000977, 8) (unique, 0x1000096f, 8), (const, 0x770, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7990c8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x10000977, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_424 | StmtNode | assignment | 0x7990c8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000097f, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x7990c8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | store | 0x7990d0 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7990d0 | 215 |
| expr_431 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x252, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7990d0 | 216 |
| expr_433 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7990d0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x100002af, 8), (const, 0x770, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7990d0 | 218 |
| expr_437 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x1000059f, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_438 | StmtNode | assignment | 0x7990d0 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000076f, 8), (const, 0xa, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7990d4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x7990d4 | 221 |
| expr_443 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x255, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7990d4 | 222 |
| expr_445 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7990d4 | 223 |
| expr_447 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100002bf, 8), (const, 0x770, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7990d4 | 224 |
| expr_449 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x100005af, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_450 | StmtNode | assignment | 0x7990d4 | 225 |
| expr_451 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000077f, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x7990d8 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7990d8 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7990d8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x257, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7990d8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x7990d8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x257, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7990d8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7990d8 | 232 |
| expr_465 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x257, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7990d8 | 233 |
| expr_467 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | — | — |
| stmt_468 | StmtNode | store | 0x7990dc | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7990dc | 235 |
| expr_471 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x25b, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7990dc | 236 |
| expr_473 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_474 | StmtNode | branch | 0x7990e0 | 237 |
| expr_475 | ExprNode | None (ram, 0x799134, 1) | — | — |
| stmt_476 | StmtNode | load | 0x7990e4 | 238 |
| expr_477 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7990e4 | 239 |
| expr_479 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7990e4 | 240 |
| expr_481 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7990e4 | 241 |
| expr_483 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d7, 8), (const, 0x8c8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7990e8 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x798f58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x798f58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x798f58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x798f58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x798f78 | (ram, 0x323640, 8)((unique, 0x100009cf, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x1, 1)) |  | (ram, 0x323640, 8), (unique, 0x100009cf, 8), (register, 0x4008, 4),... | inferred |
| 5 | 0x798f78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x798f78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x798f78 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1a, 4) | inferred |
| 8 | 0x798f78 | (unique, 0x100009cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009cf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x798f94 | *((unique, 0x10000847, 8)) = (unique, 0x100009d7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000847, 8), (unique, 0x100009d7, 8) | exact |
| 10 | 0x798f94 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2a, 4) | inferred |
| 11 | 0x798f94 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x93c968, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x93c968, 8) | inferred |
| 12 | 0x798f94 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x798f94 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 14 | 0x798f94 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x798f94 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100006a7, 8), (const, 0x0, 8) | inferred |
| 16 | 0x798f94 | (unique, 0x1000082f, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 17 | 0x798f94 | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000082f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x798f94 | (unique, 0x100009d7, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x100009d7, 8) | (unique, 0x100000d7, 8) | inferred |
| 19 | 0x798fa0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x798fa0 | (unique, 0x100009df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009df, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x798fa0 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x798fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000df, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000df, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 23 | 0x798fa0 | (register, 0x40a0, 8) = cast((unique, 0x100009df, 8)) | (register, 0x40a0, 8) | (unique, 0x100009df, 8) | inferred |
| 24 | 0x798fa4 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 25 | 0x798fa4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x3d, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x3d, 4) | inferred |
| 26 | 0x798fa4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x798fa4 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x798fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0x738, 8) | inferred |
| 29 | 0x798fa8 | *((unique, 0x1000084f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x0, 4) | exact |
| 30 | 0x798fa8 | *((unique, 0x1000085f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085f, 8), (const, 0x0, 4) | exact |
| 31 | 0x798fa8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2a7, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2a7, 4) | inferred |
| 32 | 0x798fa8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2a8, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2a8, 4) | inferred |
| 33 | 0x798fa8 | (unique, 0x1000084f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x1000084f, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 34 | 0x798fa8 | (unique, 0x10000857, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0x10000857, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 35 | 0x798fa8 | *((unique, 0x10000857, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000857, 8), (const, 0x0, 4) | exact |
| 36 | 0x798fa8 | (unique, 0x1000085f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x1000085f, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 37 | 0x798fa8 | (unique, 0x10000867, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0x10000867, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 38 | 0x798fa8 | *((unique, 0x10000867, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000867, 8), (const, 0x0, 4) | exact |
| 39 | 0x798fbc | *((unique, 0x1000086f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086f, 8), (const, 0x3f800000, 4) | exact |
| 40 | 0x798fbc | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x50, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x50, 4) | inferred |
| 41 | 0x798fbc | (unique, 0x1000086f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0x1000086f, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 42 | 0x798fbc | (unique, 0x10000877, 8) = ptrsub((register, 0x4000, 8), (const, 0xbdc, 8)) | (unique, 0x10000877, 8) | (register, 0x4000, 8), (const, 0xbdc, 8) | inferred |
| 43 | 0x798fbc | *((unique, 0x10000877, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000877, 8), (const, 0x0, 4) | exact |
| 44 | 0x798fc4 | *((unique, 0x1000087f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087f, 8), (const, 0x0, 4) | exact |
| 45 | 0x798fc4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x5a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x5a, 4) | inferred |
| 46 | 0x798fc4 | (unique, 0x1000087f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0x1000087f, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 47 | 0x798fc4 | (unique, 0x10000887, 8) = ptrsub((register, 0x4000, 8), (const, 0xc04, 8)) | (unique, 0x10000887, 8) | (register, 0x4000, 8), (const, 0xc04, 8) | inferred |
| 48 | 0x798fc4 | *((unique, 0x10000887, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000887, 8), (const, 0x0, 4) | exact |
| 49 | 0x798fc8 | *((unique, 0x1000088f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088f, 8), (const, 0x0, 4) | exact |
| 50 | 0x798fc8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x5d, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x5d, 4) | inferred |
| 51 | 0x798fc8 | (unique, 0x1000088f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc08, 8)) | (unique, 0x1000088f, 8) | (register, 0x4000, 8), (const, 0xc08, 8) | inferred |
| 52 | 0x798fc8 | (unique, 0x10000897, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0c, 8)) | (unique, 0x10000897, 8) | (register, 0x4000, 8), (const, 0xc0c, 8) | inferred |
| 53 | 0x798fc8 | *((unique, 0x10000897, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000897, 8), (const, 0x0, 4) | exact |
| 54 | 0x798fcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x798fcc | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x60, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x60, 4) | inferred |
| 56 | 0x798fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 57 | 0x798fd0 | *((unique, 0x1000089f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089f, 8), (const, 0x0, 4) | exact |
| 58 | 0x798fd0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x63, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x63, 4) | inferred |
| 59 | 0x798fd0 | (unique, 0x1000089f, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf4, 8)) | (unique, 0x1000089f, 8) | (register, 0x4000, 8), (const, 0xbf4, 8) | inferred |
| 60 | 0x798fd0 | (unique, 0x100008a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100008a7, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 61 | 0x798fd0 | *((unique, 0x100008a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a7, 8), (const, 0x0, 4) | exact |
| 62 | 0x798fd4 | *((unique, 0x100008af, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008af, 8), (const, 0x41c80000, 4) | exact |
| 63 | 0x798fd4 | *((unique, 0x100008bf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x0, 4) | exact |
| 64 | 0x798fd4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2aa, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2aa, 4) | inferred |
| 65 | 0x798fd4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2ab, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2ab, 4) | inferred |
| 66 | 0x798fd4 | (unique, 0x100008af, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0x100008af, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 67 | 0x798fd4 | (unique, 0x100008b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x100008b7, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 68 | 0x798fd4 | *((unique, 0x100008b7, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b7, 8), (const, 0x41a00000, 4) | exact |
| 69 | 0x798fd4 | (unique, 0x100008bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe4, 8)) | (unique, 0x100008bf, 8) | (register, 0x4000, 8), (const, 0xbe4, 8) | inferred |
| 70 | 0x798fd4 | (unique, 0x100008c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0x100008c7, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 71 | 0x798fd4 | *((unique, 0x100008c7, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008c7, 8), (const, 0x41700000, 4) | exact |
| 72 | 0x798fd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x798fd8 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x798fd8 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 75 | 0x798fd8 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 76 | 0x798fd8 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 77 | 0x798fd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ff, 8), (const, 0x32, 8) | inferred |
| 78 | 0x798fdc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 79 | 0x798fdc | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x6b, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x6b, 4) | inferred |
| 80 | 0x798fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbfc, 8) | inferred |
| 81 | 0x798fe0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 82 | 0x798fe4 | if ((register, 0x108, 1)) goto (ram, 0x798ff4, 1) |  | (ram, 0x798ff4, 1), (register, 0x108, 1) | inferred |
| 83 | 0x798fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x798fe8 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x798fe8 | (unique, 0x10000497, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 86 | 0x798fe8 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 87 | 0x798fe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c7, 8), (const, 0x64, 8) | inferred |
| 88 | 0x798fec | (unique, 0x59b00, 4) = int_or((unique, 0x100009e7, 4), (const, 0x1000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100009e7, 4), (const, 0x1000000, 4) | inferred |
| 89 | 0x798fec | (unique, 0x100009e7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100009e7, 4) | (unique, 0x48f00, 4) | inferred |
| 90 | 0x798ff0 | *((unique, 0xc000, 8)) = (unique, 0x100009eb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009eb, 4) | exact |
| 91 | 0x798ff0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x7d, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x7d, 4) | inferred |
| 92 | 0x798ff0 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x798ff0 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 94 | 0x798ff0 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 95 | 0x798ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d7, 8), (const, 0x64, 8) | inferred |
| 96 | 0x798ff0 | (unique, 0x100009eb, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100009eb, 4) | (unique, 0x59b00, 4) | inferred |
| 97 | 0x798ff4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x798ff4 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 99 | 0x798ff4 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x798ff4 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 101 | 0x798ff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b7, 8), (const, 0x568, 8) | inferred |
| 102 | 0x799008 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 103 | 0x799008 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x8a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x8a, 4) | inferred |
| 104 | 0x799008 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x799008 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 106 | 0x799008 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x618, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c7, 8), (const, 0x618, 8) | inferred |
| 107 | 0x79900c | (register, 0x4048, 8) = int_or((unique, 0x100009ef, 8), (const, 0x4000000400, 8)) | (register, 0x4048, 8) | (unique, 0x100009ef, 8), (const, 0x4000000400, 8) | inferred |
| 108 | 0x79900c | (unique, 0x100009ef, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009ef, 8) | (register, 0x4050, 8) | inferred |
| 109 | 0x799014 | *((unique, 0xc200, 8)) = (unique, 0x100009f7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009f7, 8) | exact |
| 110 | 0x799014 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x97, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x97, 4) | inferred |
| 111 | 0x799014 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x799014 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 113 | 0x799014 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d7, 8), (const, 0x568, 8) | inferred |
| 114 | 0x799014 | (unique, 0x100009f7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009f7, 8) | (register, 0x4048, 8) | inferred |
| 115 | 0x79902c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 116 | 0x799030 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x799030 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x758, 8) | inferred |
| 118 | 0x79903c | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 119 | 0x79903c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x268, 4) | inferred |
| 120 | 0x79903c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x268, 4) | inferred |
| 121 | 0x79903c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x268, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x268, 4) | inferred |
| 122 | 0x799040 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x799040 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x799040 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x800, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100001e7, 8), (const, 0x800, 8) | inferred |
| 125 | 0x799040 | (unique, 0xc200, 8) = ptradd((unique, 0x100004ef, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ef, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 126 | 0x799050 | *((unique, 0x100008e7, 8)) = (const, 0x3ff1463b, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e7, 8), (const, 0x3ff1463b, 4) | exact |
| 127 | 0x799050 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x271, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x271, 4) | inferred |
| 128 | 0x799050 | (unique, 0x100008cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x799050 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x770, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100008cf, 8), (const, 0x770, 8) | inferred |
| 130 | 0x799050 | (unique, 0x100008df, 8) = ptradd((unique, 0x100008d7, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100008df, 8) | (unique, 0x100008d7, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 131 | 0x799050 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x100008df, 8), (const, 0x0, 8) | inferred |
| 132 | 0x799050 | (unique, 0x100008ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x799050 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x770, 8)) | (unique, 0x100008f7, 8) | (unique, 0x100008ef, 8), (const, 0x770, 8) | inferred |
| 134 | 0x799050 | (unique, 0x100008ff, 8) = ptradd((unique, 0x100008f7, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100008ff, 8) | (unique, 0x100008f7, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 135 | 0x799050 | (unique, 0x10000907, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x4, 8)) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (const, 0x4, 8) | inferred |
| 136 | 0x799050 | *((unique, 0x10000907, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000907, 8), (const, 0x0, 4) | exact |
| 137 | 0x799058 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 138 | 0x799058 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x275, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x275, 4) | inferred |
| 139 | 0x799058 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x799058 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x770, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000207, 8), (const, 0x770, 8) | inferred |
| 141 | 0x799058 | (unique, 0x1000070f, 8) = ptradd((unique, 0x1000050f, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000070f, 8) | (unique, 0x1000050f, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 142 | 0x799058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000070f, 8), (const, 0xa, 8) | inferred |
| 143 | 0x79905c | *((unique, 0xbe00, 8)) = (const, 0x13, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2) | exact |
| 144 | 0x79905c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x278, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x278, 4) | inferred |
| 145 | 0x79905c | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x79905c | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x770, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000217, 8), (const, 0x770, 8) | inferred |
| 147 | 0x79905c | (unique, 0x1000071f, 8) = ptradd((unique, 0x1000051f, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000071f, 8) | (unique, 0x1000051f, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 148 | 0x79905c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000071f, 8), (const, 0x8, 8) | inferred |
| 149 | 0x799060 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x799060 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x27a, 4) | inferred |
| 151 | 0x799060 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x27a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x27a, 4) | inferred |
| 152 | 0x799060 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x27a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x27a, 4) | inferred |
| 153 | 0x799064 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 154 | 0x799064 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x27e, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x27e, 4) | inferred |
| 155 | 0x799064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 156 | 0x799068 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x799068 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x799068 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x800, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000022f, 8), (const, 0x800, 8) | inferred |
| 159 | 0x799068 | (unique, 0xc200, 8) = ptradd((unique, 0x1000052f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 160 | 0x79906c | branch((ram, 0x7990d8, 1)) |  | (ram, 0x7990d8, 1) | inferred |
| 161 | 0x799070 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1dc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1dc, 4) | inferred |
| 162 | 0x799074 | if ((register, 0x108, 1)) goto (ram, 0x799134, 1) |  | (ram, 0x799134, 1), (register, 0x108, 1) | inferred |
| 163 | 0x799078 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x799078 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023f, 8), (const, 0x758, 8) | inferred |
| 165 | 0x799084 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 166 | 0x799084 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 167 | 0x799084 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4) | inferred |
| 168 | 0x799084 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xc9, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xc9, 4) | inferred |
| 169 | 0x799098 | *((unique, 0x10000927, 8)) = (const, 0x3ff1463b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000927, 8), (const, 0x3ff1463b, 4) | exact |
| 170 | 0x799098 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xd1, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xd1, 4) | inferred |
| 171 | 0x799098 | (unique, 0x1000090f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x799098 | (unique, 0x10000917, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x770, 8)) | (unique, 0x10000917, 8) | (unique, 0x1000090f, 8), (const, 0x770, 8) | inferred |
| 173 | 0x799098 | (unique, 0x1000091f, 8) = ptradd((unique, 0x10000917, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000917, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 174 | 0x799098 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 175 | 0x799098 | (unique, 0x1000092f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x799098 | (unique, 0x10000937, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x770, 8)) | (unique, 0x10000937, 8) | (unique, 0x1000092f, 8), (const, 0x770, 8) | inferred |
| 177 | 0x799098 | (unique, 0x1000093f, 8) = ptradd((unique, 0x10000937, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000937, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 178 | 0x799098 | (unique, 0x10000947, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x4, 8)) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x4, 8) | inferred |
| 179 | 0x799098 | *((unique, 0x10000947, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0x0, 4) | exact |
| 180 | 0x79909c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 181 | 0x79909c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xd4, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xd4, 4) | inferred |
| 182 | 0x79909c | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79909c | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x770, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000025f, 8), (const, 0x770, 8) | inferred |
| 184 | 0x79909c | (unique, 0x1000073f, 8) = ptradd((unique, 0x10000557, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000073f, 8) | (unique, 0x10000557, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 185 | 0x79909c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000073f, 8), (const, 0xa, 8) | inferred |
| 186 | 0x7990a0 | *((unique, 0xbe00, 8)) = (const, 0x13, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x13, 2) | exact |
| 187 | 0x7990a0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xd7, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xd7, 4) | inferred |
| 188 | 0x7990a0 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7990a0 | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x770, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000026f, 8), (const, 0x770, 8) | inferred |
| 190 | 0x7990a0 | (unique, 0x1000074f, 8) = ptradd((unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 191 | 0x7990a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000074f, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7990a4 | branch((ram, 0x799134, 1)) |  | (ram, 0x799134, 1) | inferred |
| 193 | 0x7990a8 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7990a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027f, 8), (const, 0x758, 8) | inferred |
| 195 | 0x7990b4 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 196 | 0x7990b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x245, 4) | inferred |
| 197 | 0x7990b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x245, 4) | inferred |
| 198 | 0x7990b4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x245, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x245, 4) | inferred |
| 199 | 0x7990bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x7990bc | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7990bc | (unique, 0x1000057f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x800, 8)) | (unique, 0x1000057f, 8) | (unique, 0x1000028f, 8), (const, 0x800, 8) | inferred |
| 202 | 0x7990bc | (unique, 0xc200, 8) = ptradd((unique, 0x1000057f, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057f, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 203 | 0x7990c8 | *((unique, 0x10000967, 8)) = (const, 0xc016cbe4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0xc016cbe4, 4) | exact |
| 204 | 0x7990c8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x24e, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x24e, 4) | inferred |
| 205 | 0x7990c8 | (unique, 0x1000094f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7990c8 | (unique, 0x10000957, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x770, 8)) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x770, 8) | inferred |
| 207 | 0x7990c8 | (unique, 0x1000095f, 8) = ptradd((unique, 0x10000957, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000957, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 208 | 0x7990c8 | (unique, 0x10000967, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7990c8 | (unique, 0x1000096f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000096f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7990c8 | (unique, 0x10000977, 8) = ptrsub((unique, 0x1000096f, 8), (const, 0x770, 8)) | (unique, 0x10000977, 8) | (unique, 0x1000096f, 8), (const, 0x770, 8) | inferred |
| 211 | 0x7990c8 | (unique, 0x1000097f, 8) = ptradd((unique, 0x10000977, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000097f, 8) | (unique, 0x10000977, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 212 | 0x7990c8 | (unique, 0x10000987, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x4, 8)) | (unique, 0x10000987, 8) | (unique, 0x1000097f, 8), (const, 0x4, 8) | inferred |
| 213 | 0x7990c8 | *((unique, 0x10000987, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x0, 4) | exact |
| 214 | 0x7990d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 215 | 0x7990d0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x252, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x252, 4) | inferred |
| 216 | 0x7990d0 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7990d0 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x770, 8)) | (unique, 0x1000059f, 8) | (unique, 0x100002af, 8), (const, 0x770, 8) | inferred |
| 218 | 0x7990d0 | (unique, 0x1000076f, 8) = ptradd((unique, 0x1000059f, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000076f, 8) | (unique, 0x1000059f, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 219 | 0x7990d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000076f, 8), (const, 0xa, 8) | inferred |
| 220 | 0x7990d4 | *((unique, 0xbe00, 8)) = (const, 0x12, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x12, 2) | exact |
| 221 | 0x7990d4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x255, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x255, 4) | inferred |
| 222 | 0x7990d4 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7990d4 | (unique, 0x100005af, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x770, 8)) | (unique, 0x100005af, 8) | (unique, 0x100002bf, 8), (const, 0x770, 8) | inferred |
| 224 | 0x7990d4 | (unique, 0x1000077f, 8) = ptradd((unique, 0x100005af, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000077f, 8) | (unique, 0x100005af, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 225 | 0x7990d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000077f, 8), (const, 0x8, 8) | inferred |
| 226 | 0x7990d8 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x7990d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x7990d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x257, 4) | inferred |
| 229 | 0x7990d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 230 | 0x7990d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x257, 4) | inferred |
| 231 | 0x7990d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 232 | 0x7990d8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x257, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x257, 4) | inferred |
| 233 | 0x7990d8 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 234 | 0x7990dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 235 | 0x7990dc | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x25b, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x25b, 4) | inferred |
| 236 | 0x7990dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 237 | 0x7990e0 | branch((ram, 0x799134, 1)) |  | (ram, 0x799134, 1) | inferred |
| 238 | 0x7990e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 239 | 0x7990e4 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7990e4 | (unique, 0x100002e7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7990e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d7, 8), (const, 0x8c8, 8) | inferred |
| 242 | 0x7990e8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 243 | 0x7990ec | if ((register, 0x108, 1)) goto (ram, 0x799134, 1) |  | (ram, 0x799134, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7990f0 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7990f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8c8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ef, 8), (const, 0x8c8, 8) | inferred |
| 246 | 0x799100 | (ram, 0x322c70, 8)((unique, 0x23700, 8), (const, 0x15, 2), (const, 0x1, 2), (const, 0xbe800000, 4)) |  | (ram, 0x322c70, 8), (unique, 0x23700, 8), (const, 0x15, 2), (const,... | inferred |
| 247 | 0x799100 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x238, 4) | inferred |
| 248 | 0x799100 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x238, 4) | inferred |
| 249 | 0x799100 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x238, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x238, 4) | inferred |
| 250 | 0x799104 | branch((ram, 0x799134, 1)) |  | (ram, 0x799134, 1) | inferred |
| 251 | 0x799108 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x799108 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ff, 8), (const, 0x758, 8) | inferred |
| 253 | 0x799118 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 254 | 0x799118 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20c, 4) | inferred |
| 255 | 0x799118 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4) | inferred |
| 256 | 0x799118 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x20c, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x20c, 4) | inferred |
| 257 | 0x799128 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 258 | 0x799128 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x214, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x214, 4) | inferred |
| 259 | 0x799128 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x799128 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x770, 8)) | (unique, 0x100005d7, 8) | (unique, 0x1000030f, 8), (const, 0x770, 8) | inferred |
| 261 | 0x799128 | (unique, 0x1000078f, 8) = ptradd((unique, 0x100005d7, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100005d7, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 262 | 0x799128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000078f, 8), (const, 0xa, 8) | inferred |
| 263 | 0x79912c | *((unique, 0x100009a7, 8)) = (const, 0xbfa0d97c, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0xbfa0d97c, 4) | exact |
| 264 | 0x79912c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x216, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x216, 4) | inferred |
| 265 | 0x79912c | (unique, 0x1000098f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x79912c | (unique, 0x10000997, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x770, 8)) | (unique, 0x10000997, 8) | (unique, 0x1000098f, 8), (const, 0x770, 8) | inferred |
| 267 | 0x79912c | (unique, 0x1000099f, 8) = ptradd((unique, 0x10000997, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000099f, 8) | (unique, 0x10000997, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 268 | 0x79912c | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000099f, 8), (const, 0x0, 8) | inferred |
| 269 | 0x79912c | (unique, 0x100009af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x79912c | (unique, 0x100009b7, 8) = ptrsub((unique, 0x100009af, 8), (const, 0x770, 8)) | (unique, 0x100009b7, 8) | (unique, 0x100009af, 8), (const, 0x770, 8) | inferred |
| 271 | 0x79912c | (unique, 0x100009bf, 8) = ptradd((unique, 0x100009b7, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100009bf, 8) | (unique, 0x100009b7, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 272 | 0x79912c | (unique, 0x100009c7, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x4, 8)) | (unique, 0x100009c7, 8) | (unique, 0x100009bf, 8), (const, 0x4, 8) | inferred |
| 273 | 0x79912c | *((unique, 0x100009c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 4) | exact |
| 274 | 0x799130 | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 275 | 0x799130 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x219, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x219, 4) | inferred |
| 276 | 0x799130 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x799130 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x770, 8)) | (unique, 0x100005f7, 8) | (unique, 0x1000032f, 8), (const, 0x770, 8) | inferred |
| 278 | 0x799130 | (unique, 0x100007a7, 8) = ptradd((unique, 0x100005f7, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100007a7, 8) | (unique, 0x100005f7, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 279 | 0x799130 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007a7, 8), (const, 0x8, 8) | inferred |
| 280 | 0x799134 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 281 | 0x799134 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 282 | 0x799134 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0... | inferred |
| 283 | 0x799134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 284 | 0x799144 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique... | inferred |
| 285 | 0x799144 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe6, 4) | inferred |
| 286 | 0x799144 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe6, 4) | inferred |
| 287 | 0x799144 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xe6, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xe6, 4) | inferred |
| 288 | 0x799158 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (register, 0x8, 8), (const, 0x1, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (regist... | inferred |
| 289 | 0x799158 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | inferred |
| 290 | 0x799158 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xed, 4) | inferred |
| 291 | 0x799158 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xed, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xed, 4) | inferred |
| 292 | 0x79915c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x79915c | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x79915c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000347, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000347, 8), (const, 0xa54, 8) | inferred |
| 295 | 0x79916c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 296 | 0x799170 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 297 | 0x799174 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 298 | 0x799180 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 299 | 0x799180 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x116, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x116, 4) | inferred |
| 300 | 0x799180 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x799180 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035f, 8), (const, 0xa54, 8) | inferred |
| 302 | 0x799184 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique... | inferred |
| 303 | 0x799184 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x118, 4) | inferred |
| 304 | 0x799184 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | inferred |
| 305 | 0x799184 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x118, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x118, 4) | inferred |
| 306 | 0x799198 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x1, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (regist... | inferred |
| 307 | 0x799198 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | inferred |
| 308 | 0x799198 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4) | inferred |
| 309 | 0x799198 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x11e, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x11e, 4) | inferred |
| 310 | 0x79919c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x79919c | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x79919c | (unique, 0x10000617, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0xa54, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000036f, 8), (const, 0xa54, 8) | inferred |
| 313 | 0x79919c | (unique, 0xc000, 8) = ptradd((unique, 0x10000617, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000617, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 314 | 0x7991ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 315 | 0x7991b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 316 | 0x7991b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 317 | 0x7991c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 318 | 0x7991c0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x147, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x147, 4) | inferred |
| 319 | 0x7991c0 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7991c0 | (unique, 0x10000627, 8) = ptrsub((unique, 0x10000387, 8), (const, 0xa54, 8)) | (unique, 0x10000627, 8) | (unique, 0x10000387, 8), (const, 0xa54, 8) | inferred |
| 321 | 0x7991c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000627, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 322 | 0x7991c4 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x2, 4), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x2, 4), (unique... | inferred |
| 323 | 0x7991c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x149, 4) | inferred |
| 324 | 0x7991c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x149, 4) | inferred |
| 325 | 0x7991c4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x149, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x149, 4) | inferred |
| 326 | 0x7991d8 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x2, 4), (register, 0x8, 8), (const, 0x1, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x2, 4), (regist... | inferred |
| 327 | 0x7991d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14f, 4) | inferred |
| 328 | 0x7991d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14f, 4) | inferred |
| 329 | 0x7991d8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x14f, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x14f, 4) | inferred |
| 330 | 0x7991dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x7991dc | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7991dc | (unique, 0x10000637, 8) = ptrsub((unique, 0x10000397, 8), (const, 0xa54, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000397, 8), (const, 0xa54, 8) | inferred |
| 333 | 0x7991dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000637, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000637, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 334 | 0x7991ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 335 | 0x7991f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 336 | 0x7991f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 337 | 0x799200 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 338 | 0x799200 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x17a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x17a, 4) | inferred |
| 339 | 0x799200 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x799200 | (unique, 0x10000647, 8) = ptrsub((unique, 0x100003af, 8), (const, 0xa54, 8)) | (unique, 0x10000647, 8) | (unique, 0x100003af, 8), (const, 0xa54, 8) | inferred |
| 341 | 0x799200 | (unique, 0xc000, 8) = ptradd((unique, 0x10000647, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000647, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 342 | 0x799204 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x3, 4), (unique... | inferred |
| 343 | 0x799204 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4) | inferred |
| 344 | 0x799204 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4) | inferred |
| 345 | 0x799204 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x17c, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x17c, 4) | inferred |
| 346 | 0x799218 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x3, 4), (register, 0x8, 8), (const, 0x1, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x3, 4), (regist... | inferred |
| 347 | 0x799218 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x184, 4) | inferred |
| 348 | 0x799218 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x184, 4) | inferred |
| 349 | 0x799218 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x184, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x184, 4) | inferred |
| 350 | 0x79921c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x79921c | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x79921c | (unique, 0x10000657, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0xa54, 8)) | (unique, 0x10000657, 8) | (unique, 0x100003bf, 8), (const, 0xa54, 8) | inferred |
| 353 | 0x79921c | (unique, 0xc000, 8) = ptradd((unique, 0x10000657, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000657, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 354 | 0x799228 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 355 | 0x79922c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 356 | 0x799234 | *((unique, 0xbc00, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | exact |
| 357 | 0x799234 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1a6, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1a6, 4) | inferred |
| 358 | 0x799234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 359 | 0x799238 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 360 | 0x799238 | (unique, 0x23700, 8) = ptradd((unique, 0x100003df, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003df, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 361 | 0x79923c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 362 | 0x79923c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1b0, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1b0, 4) | inferred |
| 363 | 0x79923c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc10, 8) | inferred |
| 364 | 0x799240 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 365 | 0x799248 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 366 | 0x799248 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1bd, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1bd, 4) | inferred |
| 367 | 0x799248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 368 | 0x79924c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 369 | 0x79924c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1c0, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1c0, 4) | inferred |
| 370 | 0x79924c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc24, 8) | inferred |
| 371 | 0x799250 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 372 | 0x799250 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1c3, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1c3, 4) | inferred |
| 373 | 0x799250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 374 | 0x799254 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 375 | 0x799254 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1c6, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1c6, 4) | inferred |
| 376 | 0x799254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 377 | 0x799258 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 378 | 0x799258 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1c8, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1c8, 4) | inferred |
| 379 | 0x799258 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x799258 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0xa54, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000417, 8), (const, 0xa54, 8) | inferred |
| 381 | 0x799258 | (unique, 0xc000, 8) = ptradd((unique, 0x1000066f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 382 | 0x79925c | *((unique, 0x100000a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8) | exact |
| 383 | 0x79925c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 384 | 0x79925c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2ad, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2ad, 4) | inferred |
| 385 | 0x79925c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2ae, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2ae, 4) | inferred |
| 386 | 0x79925c | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 387 | 0x79925c | (unique, 0x100000a8, 8) = ptradd((unique, 0x10000427, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000427, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 388 | 0x799260 | *((unique, 0x100000b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 8) | exact |
| 389 | 0x799260 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 390 | 0x799260 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2b0, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2b0, 4) | inferred |
| 391 | 0x799260 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x2b1, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x2b1, 4) | inferred |
| 392 | 0x799260 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 393 | 0x799260 | (unique, 0x100000b0, 8) = ptradd((unique, 0x10000437, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000437, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 394 | 0x799264 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 395 | 0x799264 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x799264 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 397 | 0x799264 | (unique, 0x100007e7, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (unique, 0x1000068f, 8), (const, 0x0, 8) | inferred |
| 398 | 0x799264 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 399 | 0x799264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000081f, 8), (const, 0x32, 8) | inferred |
| 400 | 0x799268 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x208, 2) | inferred |
| 401 | 0x79926c | if ((register, 0x108, 1)) goto (ram, 0x799280, 1) |  | (ram, 0x799280, 1), (register, 0x108, 1) | inferred |
| 402 | 0x79927c | *((unique, 0xbe00, 8)) = (ram, 0x98dc24, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98dc24, 2) | exact |
| 403 | 0x79927c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1e4, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1e4, 4) | inferred |
| 404 | 0x79927c | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x79927c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000457, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000457, 8), (const, 0xa88, 8) | inferred |
| 406 | 0x799280 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 407 | 0x799280 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1e8, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1e8, 4) | inferred |
| 408 | 0x799280 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 409 | 0x799280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 410 | 0x799294 | return  |  | (const, 0x0, 8) | inferred |
| 411 | 0x799294 | (ram, 0x98dc24, 2) = copy((ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x798f58\n0x798fe4"]
    BB1["Block 1\n0x798fe8\n0x798ff0"]
    BB2["Block 2\n0x798ff4\n0x79902c"]
    BB3["Block 3\n0x799070\n0x799074"]
    BB4["Block 4\n0x799108\n0x799130"]
    BB5["Block 5\n0x7990e4\n0x7990ec"]
    BB6["Block 6\n0x7990f0\n0x799104"]
    BB7["Block 7\n0x7990a8\n0x7990d4"]
    BB8["Block 8\n0x799030\n0x79906c"]
    BB9["Block 9\n0x7990d8\n0x7990e0"]
    BB10["Block 10\n0x799078\n0x7990a4"]
    BB11["Block 11\n0x799134\n0x79926c"]
    BB12["Block 12\n0x799270\n0x79927c"]
    BB13["Block 13\n0x799280\n0x799294"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798f58 | 0x798fe4 | 0 | 2 |
| 1 | 0x798fe8 | 0x798ff0 | 1 | 1 |
| 2 | 0x798ff4 | 0x79902c | 2 | 7 |
| 3 | 0x799070 | 0x799074 | 1 | 2 |
| 4 | 0x799108 | 0x799130 | 1 | 1 |
| 5 | 0x7990e4 | 0x7990ec | 1 | 2 |
| 6 | 0x7990f0 | 0x799104 | 1 | 1 |
| 7 | 0x7990a8 | 0x7990d4 | 1 | 1 |
| 8 | 0x799030 | 0x79906c | 1 | 1 |
| 9 | 0x7990d8 | 0x7990e0 | 2 | 1 |
| 10 | 0x799078 | 0x7990a4 | 2 | 1 |
| 11 | 0x799134 | 0x79926c | 7 | 2 |
| 12 | 0x799270 | 0x79927c | 1 | 1 |
| 13 | 0x799280 | 0x799294 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x798f58\n0x798fe7"]
    BB1["Block 1\n0x798fe8\n0x798ff3"]
    BB2["Block 2\n0x798ff4\n0x79901b"]
    BB3["Block 3\n0x79901c\n0x79902b"]
    BB4["Block 4\n0x79902c\n0x79902f"]
    BB5["Block 5\n0x799030\n0x79906f"]
    BB6["Block 6\n0x799070\n0x799077"]
    BB7["Block 7\n0x799078\n0x7990a7"]
    BB8["Block 8\n0x7990a8\n0x7990d7"]
    BB9["Block 9\n0x7990d8\n0x7990e3"]
    BB10["Block 10\n0x7990e4\n0x7990ef"]
    BB11["Block 11\n0x7990f0\n0x799107"]
    BB12["Block 12\n0x799108\n0x799133"]
    BB13["Block 13\n0x799134\n0x79926f"]
    BB14["Block 14\n0x799270\n0x79927f"]
    BB15["Block 15\n0x799280\n0x799297"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x798f58 | 0x798fe7 | 36 |
| 1 | 0x798fe8 | 0x798ff3 | 3 |
| 2 | 0x798ff4 | 0x79901b | 10 |
| 3 | 0x79901c | 0x79902b | 4 |
| 4 | 0x79902c | 0x79902f | 1 |
| 5 | 0x799030 | 0x79906f | 16 |
| 6 | 0x799070 | 0x799077 | 2 |
| 7 | 0x799078 | 0x7990a7 | 12 |
| 8 | 0x7990a8 | 0x7990d7 | 12 |
| 9 | 0x7990d8 | 0x7990e3 | 3 |
| 10 | 0x7990e4 | 0x7990ef | 3 |
| 11 | 0x7990f0 | 0x799107 | 6 |
| 12 | 0x799108 | 0x799133 | 11 |
| 13 | 0x799134 | 0x79926f | 79 |
| 14 | 0x799270 | 0x79927f | 4 |
| 15 | 0x799280 | 0x799297 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 10, 8, 11, 7, 5, 4, 3 | out_edges=7 |
| indirect_branch | 2 | 0x79902c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | int |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323640, 8) |
| global_write | addr: (unique, 0x10000847, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000084f, 8) |
| global_write | addr: (unique, 0x1000085f, 8) |
| global_write | addr: (unique, 0x10000857, 8) |
| global_write | addr: (unique, 0x10000867, 8) |
| global_write | addr: (unique, 0x1000086f, 8) |
| global_write | addr: (unique, 0x10000877, 8) |
| global_write | addr: (unique, 0x1000087f, 8) |
| global_write | addr: (unique, 0x10000887, 8) |
| global_write | addr: (unique, 0x1000088f, 8) |
| global_write | addr: (unique, 0x10000897, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000089f, 8) |
| global_write | addr: (unique, 0x100008a7, 8) |
| global_write | addr: (unique, 0x100008af, 8) |
| global_write | addr: (unique, 0x100008bf, 8) |
| global_write | addr: (unique, 0x100008b7, 8) |
| global_write | addr: (unique, 0x100008c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| global_write | addr: (unique, 0x100008e7, 8) |
| global_write | addr: (unique, 0x10000907, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |

## Call Graph

```mermaid
flowchart LR
    CPlane["CPlane"]
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> CPlane
    CPlane_caller["CPlane"]
    CPlane_caller --> CPlane
    CAutomobile_callee["CAutomobile"]
    CPlane -->|"call"| CAutomobile_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CPlane -->|"call"| SetDoorStatus_callee
    GetFirstObject_callee["GetFirstObject"]
    CPlane -->|"call"| GetFirstObject_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CPlane -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CPlane -->|"call"| SetDoorStatus_callee
    GetFirstObject_callee["GetFirstObject"]
    CPlane -->|"call"| GetFirstObject_callee
    SetPanel_callee["SetPanel"]
    CPlane -->|"call"| SetPanel_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CPlane -->|"call"| SetDoorStatus_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    CPlane -->|"call"| GetWheelPosn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `CPlane` | `CPlane` | `0x31b6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x323640` | `0x798f78` | No | Yes | CAutomobile |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79903c` | No | Yes | SetDoorStatus |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x799060` | No | Yes | GetFirstObject |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x799084` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x7990b4` | No | Yes | SetDoorStatus |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x7990d8` | No | Yes | GetFirstObject |
| `SetPanel` | `CBouncingPanel` | `0x322c70` | `0x799100` | No | Yes | SetPanel |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x799118` | No | Yes | SetDoorStatus |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x799144` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x799158` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x799184` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x799198` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x7991c4` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x7991d8` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x799204` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x799218` | No | Yes | GetWheelPosn |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec20` | — | — | DATA | No | Yes |
| `0x31b6ec` | CPlane::CPlane | CPlane | COMPUTED_CALL | Yes | Yes |
| `0x8853b8` | — | — | INDIRECTION | No | Yes |
| `0x905698` | — | — | DATA | No | Yes |
| `0x79cf68` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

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
