# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDie::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6effec` |
| **Signature** | `bool ProcessPed(CTaskSimpleDie * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6effec` .. `0x6f0103` |

## Function Metadata

**Comment:**

TaskBasic.cpp:403
DWARF DIE: ed22a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDie * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6effec
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: bool ProcessPed(CTaskSimpleDie * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CEventDeath @ 0x31a120 | CEventDeath
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x31e180 | CEvent
 * CALLEE: StartAnim @ 0x6f0104 | CTaskSimpleDie
 * CALLEE: SetPedState @ 0x31cd70 | CPed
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
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 * TYPE: /DWARF/Ped.h/CPedFlags
pack()
Structure CPedFlags {
   0   uint:1(0)   1   bIsStanding   ""
   0   u | /DWARF/Ped.h/CPedFlags
pack()
Structure CPedFlags {
   0   uint:1(0)   1   bIsStanding   ""
   0   uint:1(1)   1   bWasStanding   ""
   0   uint:1(2)   1   bIsLooking   ""
   0   uint:1(3)   1   bIsRestoringLook   ""
   0   uint:1(4)   1   bIsAimingGun   ""
   0   uint:1(5)   1   bIsRestoringGun   ""
   0   uint:1(6)   1   bCanPointGunAtTarget   ""
   0   uint:1(7)   1   bIsTalking   ""
   1   uint:1(0)   1   bInVehicle   ""
   1   uint:1(1)   1   bIsInTheAir   ""
   1   uint:1(2)   1   bIsLanding   ""
   1   uint:1(3)   1   bHitSomethingLastFrame   ""
   1   uint:1(4)   1   bIsNearCar   ""
   1   uint:1(5)   1   bRenderPedInCar   ""
   1   uint:1(6)   1   bUpdateAnimHeading   ""
   1   uint:1(7)   1   bRemoveHead   ""
   2   uint:1(0)   1   bFiringWeapon   ""
   2   uint:1(1)   1   bHasACamera   ""
   2   uint:1(2)   1   bPedIsBleeding   ""
   2   uint:1(3)   1   bStopAndShoot   ""
   2   uint:1(4)   1   bIsPedDieAnimPlaying   ""
   2   uint:1(5)   1   bStayInSamePlace   ""
   2   uint:1(6)   1   bKindaStayInSamePlace   ""
   2   uint:1(7)   1   bBeingChasedByPolice   ""
   3   uint:1(0)   1   bNotAllowedToDuck   ""
   3   uint:1(1)   1   bCrouchWhenShooting   ""
   3   uint:1(2)   1   bIsDucking   ""
   3   uint:1(3)   1   bGetUpAnimStarted   ""
   3   uint:1(4)   1   bDoBloodyFootprints   ""
   3   uint:1(5)   1   bDontDragMeOutCar   ""
   3   uint:1(6)   1   bStillOnValidPoly   ""
   3   uint:1(7)   1   bAllowMedicsToReviveMe   ""
   4   uint:1(0)   1   bResetWalkAnims   ""
   4   uint:1(1)   1   bOnBoat   ""
   4   uint:1(2)   1   bBusJacked   ""
   4   uint:1(3)   1   bFadeOut   ""
   4   uint:1(4)   1   bKnockedUpIntoAir   ""
   4   uint:1(5)   1   bHitSteepSlope   ""
   4   uint:1(6)   1   bCullExtraFarAway   ""
   4   uint:1(7)   1   bTryingToReachDryLand   ""
   5   uint:1(0)   1   bCollidedWithMyVehicle   ""
   5   uint:1(1)   1   bRichFromMugging   ""
   5   uint:1(2)   1   bChrisCriminal   ""
   5   uint:1(3)   1   bShakeFist   ""
   5   uint:1(4)   1   bNoCriticalHits   ""
   5   uint:1(5)   1   bHasAlreadyBeenRecorded   ""
   5   uint:1(6)   1   bUpdateMatricesRequired   ""
   5   uint:1(7)   1   bFleeWhenStanding   ""
   6   uint:1(0)   1   bMiamiViceCop   ""
   6   uint:1(1)   1   bMoneyHasBeenGivenByScript   ""
   6   uint:1(2)   1   bHasBeenPhotographed   ""
   6   uint:1(3)   1   bIsDrowning   ""
   6   uint:1(4)   1   bDrownsInWater   ""
   6   uint:1(5)   1   bHeadStuckInCollision   ""
   6   uint:1(6)   1   bDeadPedInFrontOfCar   ""
   6   uint:1(7)   1   bStayInCarOnJack   ""
   7   uint:1(0)   1   bDontFight   ""
   7   uint:1(1)   1   bDoomAim   ""
   7   uint:1(2)   1   bCanBeShotInVehicle   ""
   7   uint:1(3)   1   bPushedAlongByCar   ""
   7   uint:1(4)   1   bNeverEverTargetThisPed   ""
   7   uint:1(5)   1   bThisPedIsATargetPriority   ""
   7   uint:1(6)   1   bCrouchWhenScared   ""
   7   uint:1(7)   1   bKnockedOffBike   ""
   8   uint:1(0)   1   bDonePositionOutOfCollision   ""
   8   uint:1(1)   1   bDontRender   ""
   8   uint:1(2)   1   bHasBeenAddedToPopulation   ""
   8   uint:1(3)   1   bHasJustLeftCar   ""
   8   uint:1(4)   1   bIsInDisguise   ""
   8   uint:1(5)   1   bDoesntListenToPlayerGroupCommands   ""
   8   uint:1(6)   1   bIsBeingArrested   ""
   8   uint:1(7)   1   bHasJustSoughtCover   ""
   9   uint:1(0)   1   bKilledByStealth   ""
   9   uint:1(1)   1   bDoesntDropWeaponsWhenDead   ""
   9   uint:1(2)   1   bCalledPreRender   ""
   9   uint:1(3)   1   bBloodPuddleCreated   ""
   9   uint:1(4)   1   bPartOfAttackWave   ""
   9   uint:1(5)   1   bClearRadarBlipOnDeath   ""
   9   uint:1(6)   1   bNeverLeavesGroup   ""
   9   uint:1(7)   1   bTestForBlockedPositions   ""
   10   uint:1(0)   1   bRightArmBlocked   ""
   10   uint:1(1)   1   bLeftArmBlocked   ""
   10   uint:1(2)   1   bDuckRightArmBlocked   ""
   10   uint:1(3)   1   bMidriffBlockedForJump   ""
   10   uint:1(4)   1   bFallenDown   ""
   10   uint:1(5)   1   bUseAttractorInstantly   ""
   10   uint:1(6)   1   bDontAcceptIKLookAts   ""
   10   uint:1(7)   1   bHasAScriptBrain   ""
   11   uint:1(0)   1   bWaitingForScriptBrainToLoad   ""
   11   uint:1(1)   1   bHasGroupDriveTask   ""
   11   uint:1(2)   1   bCanExitCar   ""
   11   uint:2(3)   1   CantBeKnockedOffBike   ""
   11   uint:1(5)   1   bHasBeenRendered   ""
   11   uint:1(6)   1   bIsCached   ""
   11   uint:1(7)   1   bPushOtherPeds   ""
   12   uint:1(0)   1   bHasBulletProofVest   ""
   12   uint:1(1)   1   bUsingMobilePhone   ""
   12   uint:1(2)   1   bUpperBodyDamageAnimsOnly   ""
   12   uint:1(3)   1   bStuckUnderCar   ""
   12   uint:1(4)   1   bKeepTasksAfterCleanUp   ""
   12   uint:1(5)   1   bIsDyingStuck   ""
   12   uint:1(6)   1   bIgnoreHeightCheckOnGotoPointTask   ""
   12   uint:1(7)   1   bForceDieInCar   ""
   13   uint:1(0)   1   bCheckColAboveHead   ""
   13   uint:1(1)   1   bIgnoreWeaponRange   ""
   13   uint:1(2)   1   bDruggedUp   ""
   13   uint:1(3)   1   bWantedByPolice   ""
   13   uint:1(4)   1   bSignalAfterKill   ""
   13   uint:1(5)   1   bCanClimbOntoBoat   ""
   13   uint:1(6)   1   bPedHitWallLastFrame   ""
   13   uint:1(7)   1   bIgnoreHeightDifferenceFollowingNodes   ""
   14   uint:1(0)   1   bMoveAnimSpeedHasBeenSetByTask   ""
   14   uint:1(1)   1   bGetOutUpsideDownCar   ""
   14   uint:1(2)   1   bJustGotOffTrain   ""
   14   uint:1(3)   1   bDeathPickupsPersist   ""
   14   uint:1(4)   1   bTestForShotInVehicle   ""
}
Length: 16 Alignment: 4
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* TaskBasic.cpp:403
   DWARF DIE: ed22a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDie * this, CPed * pPed) */

bool __thiscall CTaskSimpleDie::ProcessPed(CTaskSimpleDie *this,CPed *pPed)

{
  undefined1 *puVar1;
  CPhysicalFlags CVar2;
  CPedFlags CVar3;
  bool bVar4;
  CEventDeath CStack_48;
  
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
  if (((this->field_0x2c & 1) == 0) && (this->m_animID != ANIM_STD_NUM)) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      StartAnim(this,pPed);
      CPed::SetPedState(pPed,PED_DIE);
    }
  }
  else {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    CVar3 = pPed->m_nPedFlags;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x2000000000;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
    if ((((byte)this->field_0x2c >> 1 & 1) == 0) &&
       ((((CVar2 = (pPed->super_CPhysical).m_nPhysicalFlags, ((uint)CVar2 >> 8 & 1) != 0 ||
          (((uint)CVar2 >> 0xd & 1) != 0)) ||
         (((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 1) == 0)) ||
        ((((undefined1  [16])CVar3 & (undefined1  [16])0x1) != (undefined1  [16])0x0 &&
         (((pPed->m_pGroundPhysical == (CPhysical *)0x0 || (bVar4 = CPed::IsPlayer(pPed), bVar4)) ||
          ((*(byte *)&pPed->m_pGroundPhysical->m_nPhysicalFlags >> 2 & 1) != 0)))))))) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEventDeath event@[???] */
      CEventDeath::CEventDeath(&CStack_48,this->m_animID == ANIM_STD_DROWN);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_48.super_CEvent,false);
      this->field_0x2c = this->field_0x2c | 2;
      *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
           *(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0xffffffdfffffffff;
      CEvent::~CEvent(&CStack_48.super_CEvent);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f0004` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f000c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 4 | `0x6f0010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 5 | `0x6f0010` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f0010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f0014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6f0014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f0018` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6f0018` | **CBRANCH** | `` | `(ram, 0x6f0028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f0018` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x6f001c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6f001c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f0020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6f0024` | **CBRANCH** | `` | `(ram, 0x6f00cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f0028` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f0028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f002c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 19 | `0x6f002c` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x6f0030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f0034` | **LOAD** | `(unique, 0x100001a0, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x6f0038` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2000000000, 8)` | Bitwise OR |
| 23 | `0x6f003c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x4050, 8)` | Store value to memory address |
| 24 | `0x6f003c` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6f0040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6f0040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f0044` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6f0044` | **CBRANCH** | `` | `(ram, 0x6f00ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f0044` | **INT_RIGHT** | `(unique, 0x1000005f, 1)` | `(unique, 0x100001c0, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x6f0044` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x1000005f, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x6f0044` | **CAST** | `(unique, 0x100001c0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x6f0048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6f0048` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f0048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f004c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001c1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6f004c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x6f004c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6f004c` | **CBRANCH** | `` | `(ram, 0x6f0080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f004c` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 40 | `0x6f0050` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001c5, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x6f0050` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x6f0050` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x6f0050` | **CBRANCH** | `` | `(ram, 0x6f0080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f0050` | **CAST** | `(unique, 0x100001c5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 45 | `0x6f0054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6f0054` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f0054` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f0054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f0058` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x6f0058` | **CBRANCH** | `` | `(ram, 0x6f0080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f0058` | **INT_AND** | `(unique, 0x1000004a, 8)` | `(unique, 0x100001c9, 8), (const, 0x1, 8)` | Bitwise AND |
| 52 | `0x6f0058` | **CAST** | `(unique, 0x100001c9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 53 | `0x6f005c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000052, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 54 | `0x6f005c` | **CBRANCH** | `` | `(ram, 0x6f00ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6f005c` | **INT_AND** | `(unique, 0x10000052, 8)` | `(unique, 0x100001d1, 16), (const, 0x1, 16)` | Bitwise AND |
| 56 | `0x6f005c` | **CAST** | `(unique, 0x100001d1, 16)` | `(unique, 0x100001a0, 16)` | Type cast without changing bit representation |
| 57 | `0x6f0060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6f0060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f0064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x6f0064` | **CBRANCH** | `` | `(ram, 0x6f0080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6f006c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 62 | `0x6f0070` | **CBRANCH** | `` | `(ram, 0x6f0080, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6f0074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6f0074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f0078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 66 | `0x6f0078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f0078` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 68 | `0x6f007c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000062, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x6f007c` | **CBRANCH** | `` | `(ram, 0x6f00ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6f007c` | **INT_RIGHT** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x6f007c` | **INT_AND** | `(unique, 0x10000062, 1)` | `(unique, 0x10000061, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x6f0080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6f0080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f0084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f0088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8c, 4)` | Integer equality comparison (==) |
| 76 | `0x6f0090` | **CALL** | `` | `(ram, 0x31a120, 8), (unique, 0x23700, 8), (register, 0x108, 1)` | Direct function call |
| 77 | `0x6f0094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6f0094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f0098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f00a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f00a4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001e9, 8), (c...` | Direct function call |
| 82 | `0x6f00a4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f00a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6f00a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f00ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f00b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 87 | `0x6f00b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 88 | `0x6f00b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f00b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 90 | `0x6f00b8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f00b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f00b8` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 93 | `0x6f00bc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffdfffffffff, 8)` | Bitwise AND |
| 94 | `0x6f00c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 95 | `0x6f00c0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f00c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6f00c0` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 98 | `0x6f00c4` | **CALL** | `` | `(ram, 0x31e180, 8), (unique, 0x10000201, 8)` | Direct function call |
| 99 | `0x6f00c4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f00c8` | **BRANCH** | `` | `(ram, 0x6f00ec, 1)` | Unconditional jump to target address |
| 101 | `0x6f00cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6f00cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6f00d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x6f00d0` | **CBRANCH** | `` | `(ram, 0x6f00ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6f00dc` | **CALL** | `` | `(ram, 0x6f0104, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 106 | `0x6f00e8` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4)` | Direct function call |
| 107 | `0x6f0100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x6f0100` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 84 | 550 | 466 |
| this | (register, 0x4000, 8) | ? | — | 228 | 536 | 308 |
| CVar3 | (unique, 0x100001a0, 16) | ? | — | 71 | 552 | 481 |
| bVar4 | (register, 0x4000, 1) | ? | — | 114 | 119 | 5 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 539 | 547 | 8 |
| pPed | (register, 0x4008, 8) | ? | — | 114 | 534 | 420 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDie * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 32

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6effec | — |
| block_1 | BlockNode | B1 | 0x6f001c | — |
| block_2 | BlockNode | B2 | 0x6f00cc | — |
| block_3 | BlockNode | B3 | 0x6f00d4 | — |
| block_4 | BlockNode | B4 | 0x6f0028 | — |
| block_5 | BlockNode | B5 | 0x6f0048 | — |
| block_6 | BlockNode | B6 | 0x6f0050 | — |
| block_7 | BlockNode | B7 | 0x6f0054 | — |
| block_8 | BlockNode | B8 | 0x6f005c | — |
| block_9 | BlockNode | B9 | 0x6f0060 | — |
| block_10 | BlockNode | B10 | 0x6f0068 | — |
| block_11 | BlockNode | B11 | 0x6f0074 | — |
| block_12 | BlockNode | B12 | 0x6f0080 | — |
| block_13 | BlockNode | B13 | 0x6f00ec | — |
| stmt_0 | StmtNode | load | 0x6f0004 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0004 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0004 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f000c | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | store | 0x6f0010 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0010 | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0010 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f0014 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f0014 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0018 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6f0018 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f0028, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f0018 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f001c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f001c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f0020 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6f0024 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f00cc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f0028 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0028 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f002c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f002c | 19 |
| expr_39 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f0030 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f0034 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a0, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f0038 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2000000000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f003c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x4050, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f003c | 24 |
| expr_49 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f0040 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f0040 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f0044 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6f0044 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f00ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f0044 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x100001c0, 1), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f0044 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 1) (unique, 0x1000005f, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f0044 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6f0048 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f0048 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f0048 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x64, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f004c | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001c1, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f004c | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f004c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6f004c | 38 |
| expr_77 | ExprNode | None (ram, 0x6f0080, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f004c | 39 |
| expr_79 | ExprNode | (unique, 0x100001c1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f0050 | 40 |
| expr_81 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001c5, 4), (const, 0xd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f0050 | 41 |
| expr_83 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f0050 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6f0050 | 43 |
| expr_87 | ExprNode | None (ram, 0x6f0080, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f0050 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6f0054 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f0054 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f0054 | 47 |
| expr_95 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f0054 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f0058 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6f0058 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f0080, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f0058 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100001c9, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f0058 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f005c | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000052, 8), (const, 0x0, 16) | — | — |
| stmt_108 | StmtNode | branch | 0x6f005c | 54 |
| expr_109 | ExprNode | None (ram, 0x6f00ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f005c | 55 |
| expr_111 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100001d1, 16), (const, 0x1, 16) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f005c | 56 |
| expr_113 | ExprNode | (unique, 0x100001d1, 16) (unique, 0x100001a0, 16) | — | — |
| stmt_114 | StmtNode | load | 0x6f0060 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f0060 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f0064 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6f0064 | 60 |
| expr_121 | ExprNode | None (ram, 0x6f0080, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x6f006c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6f0070 | 62 |
| expr_125 | ExprNode | None (ram, 0x6f0080, 1), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6f0074 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f0074 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6f0078 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f0078 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f0078 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f007c | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000062, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6f007c | 69 |
| expr_139 | ExprNode | None (ram, 0x6f00ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f007c | 70 |
| expr_141 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f007c | 71 |
| expr_143 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000061, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6f0080 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f0080 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f0084 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f0088 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | call | 0x6f0090 | 76 |
| expr_153 | ExprNode | None (ram, 0x31a120, 8), (unique, 0x23700, 8), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6f0094 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f0094 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f0098 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f00a0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6f00a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001e9, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x6f00a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6f00a8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f00a8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f00ac | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f00b0 | 86 |
| expr_173 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_174 | StmtNode | store | 0x6f00b4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f00b4 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6f00b8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f00b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f00b8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f00b8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f00bc | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffdfffffffff, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6f00c0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f00c0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f00c0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f00c0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6f00c4 | 98 |
| expr_197 | ExprNode | None (ram, 0x31e180, 8), (unique, 0x10000201, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f00c4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000201, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6f00c8 | 100 |
| expr_201 | ExprNode | None (ram, 0x6f00ec, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6f00cc | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f00cc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f00d0 | 103 |
| expr_207 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6f00d0 | 104 |
| expr_209 | ExprNode | None (ram, 0x6f00ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_210 | StmtNode | call | 0x6f00dc | 105 |
| expr_211 | ExprNode | None (ram, 0x6f0104, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6f00e8 | 106 |
| expr_213 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | — | — |
| stmt_214 | StmtNode | return | 0x6f0100 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f0100 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f0004 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 2 | 0x6f0004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6f000c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 4 | 0x6f0010 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 5 | 0x6f0010 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 6 | 0x6f0010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6f0014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6f0014 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x6f0018 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6f0018 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0028, 1) |  | (ram, 0x6f0028, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6f0018 | (unique, 0x1000005e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x6f001c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6f001c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x6f0020 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 15 | 0x6f0024 | if ((register, 0x108, 1)) goto (ram, 0x6f00cc, 1) |  | (ram, 0x6f00cc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f0028 | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x6f0028 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6f002c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 19 | 0x6f002c | (unique, 0x100001b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b0, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6f0030 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 21 | 0x6f0034 | (unique, 0x100001a0, 16) = *((const, 0x1b1, 4)) | (unique, 0x100001a0, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x6f0038 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x2000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2000000000, 8) | inferred |
| 23 | 0x6f003c | *((unique, 0x100001b8, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x4050, 8) | exact |
| 24 | 0x6f003c | (unique, 0x100001b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6f0040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6f0040 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x6f0044 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6f0044 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f00ec, 1) |  | (ram, 0x6f00ec, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6f0044 | (unique, 0x1000005f, 1) = int_right((unique, 0x100001c0, 1), (const, 0x1, 4)) | (unique, 0x1000005f, 1) | (unique, 0x100001c0, 1), (const, 0x1, 4) | inferred |
| 30 | 0x6f0044 | (unique, 0x10000060, 1) = int_and((unique, 0x1000005f, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x1000005f, 1), (const, 0x1, 1) | inferred |
| 31 | 0x6f0044 | (unique, 0x100001c0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001c0, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x6f0048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6f0048 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f0048 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x64, 8) | inferred |
| 35 | 0x6f004c | (unique, 0x30900, 4) = int_right((unique, 0x100001c1, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x100001c1, 4), (const, 0x8, 4) | inferred |
| 36 | 0x6f004c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x6f004c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x6f004c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0080, 1) |  | (ram, 0x6f0080, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6f004c | (unique, 0x100001c1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001c1, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x6f0050 | (unique, 0x30900, 4) = int_right((unique, 0x100001c5, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x100001c5, 4), (const, 0xd, 4) | inferred |
| 41 | 0x6f0050 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 42 | 0x6f0050 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6f0050 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0080, 1) |  | (ram, 0x6f0080, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x6f0050 | (unique, 0x100001c5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001c5, 4) | (unique, 0x48f00, 4) | inferred |
| 45 | 0x6f0054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6f0054 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f0054 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f0054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x28, 8) | inferred |
| 49 | 0x6f0058 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f0058 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0080, 1) |  | (ram, 0x6f0080, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x6f0058 | (unique, 0x1000004a, 8) = int_and((unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 52 | 0x6f0058 | (unique, 0x100001c9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001c9, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x6f005c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000052, 8), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000052, 8), (const, 0x0, 16) | inferred |
| 54 | 0x6f005c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f00ec, 1) |  | (ram, 0x6f00ec, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x6f005c | (unique, 0x10000052, 8) = int_and((unique, 0x100001d1, 16), (const, 0x1, 16)) | (unique, 0x10000052, 8) | (unique, 0x100001d1, 16), (const, 0x1, 16) | inferred |
| 56 | 0x6f005c | (unique, 0x100001d1, 16) = cast((unique, 0x100001a0, 16)) | (unique, 0x100001d1, 16) | (unique, 0x100001a0, 16) | inferred |
| 57 | 0x6f0060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6f0060 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 59 | 0x6f0064 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f0064 | if ((unique, 0x31600, 1)) goto (ram, 0x6f0080, 1) |  | (ram, 0x6f0080, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x6f006c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x6f0070 | if ((register, 0x4000, 1)) goto (ram, 0x6f0080, 1) |  | (ram, 0x6f0080, 1), (register, 0x4000, 1) | inferred |
| 63 | 0x6f0074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6f0074 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 65 | 0x6f0078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 66 | 0x6f0078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 67 | 0x6f0078 | (unique, 0x100001e1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001e1, 8) | (unique, 0xbc00, 8) | inferred |
| 68 | 0x6f007c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000062, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000062, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6f007c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f00ec, 1) |  | (ram, 0x6f00ec, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x6f007c | (unique, 0x10000061, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 71 | 0x6f007c | (unique, 0x10000062, 1) = int_and((unique, 0x10000061, 1), (const, 0x1, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000061, 1), (const, 0x1, 1) | inferred |
| 72 | 0x6f0080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6f0080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 74 | 0x6f0084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 75 | 0x6f0088 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8c, 4) | inferred |
| 76 | 0x6f0090 | (ram, 0x31a120, 8)((unique, 0x23700, 8), (register, 0x108, 1)) |  | (ram, 0x31a120, 8), (unique, 0x23700, 8), (register, 0x108, 1) | inferred |
| 77 | 0x6f0094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6f0094 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 79 | 0x6f0098 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 80 | 0x6f00a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 81 | 0x6f00a4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100001e9, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001e9, 8), ... | inferred |
| 82 | 0x6f00a4 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 83 | 0x6f00a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6f00a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 85 | 0x6f00ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 86 | 0x6f00b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 87 | 0x6f00b4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 88 | 0x6f00b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x6f00b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 90 | 0x6f00b8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 91 | 0x6f00b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6f00b8 | (unique, 0x100001f1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc200, 8) | inferred |
| 93 | 0x6f00bc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffdfffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffdfffffffff, 8) | inferred |
| 94 | 0x6f00c0 | *((unique, 0x100001f9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x4040, 8) | exact |
| 95 | 0x6f00c0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 96 | 0x6f00c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6f00c0 | (unique, 0x100001f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc200, 8) | inferred |
| 98 | 0x6f00c4 | (ram, 0x31e180, 8)((unique, 0x10000201, 8)) |  | (ram, 0x31e180, 8), (unique, 0x10000201, 8) | inferred |
| 99 | 0x6f00c4 | (unique, 0x10000201, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000201, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x6f00c8 | branch((ram, 0x6f00ec, 1)) |  | (ram, 0x6f00ec, 1) | inferred |
| 101 | 0x6f00cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6f00cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 103 | 0x6f00d0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6f00d0 | if ((unique, 0x31400, 1)) goto (ram, 0x6f00ec, 1) |  | (ram, 0x6f00ec, 1), (unique, 0x31400, 1) | inferred |
| 105 | 0x6f00dc | (ram, 0x6f0104, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f0104, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 106 | 0x6f00e8 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x36, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | inferred |
| 107 | 0x6f0100 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x6f0100 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6effec\n0x6f0018"]
    BB1["Block 1\n0x6f001c\n0x6f0024"]
    BB2["Block 2\n0x6f00cc\n0x6f00d0"]
    BB3["Block 3\n0x6f00d4\n0x6f00e8"]
    BB4["Block 4\n0x6f0028\n0x6f0044"]
    BB5["Block 5\n0x6f0048\n0x6f004c"]
    BB6["Block 6\n0x6f0050\n0x6f0050"]
    BB7["Block 7\n0x6f0054\n0x6f0058"]
    BB8["Block 8\n0x6f005c\n0x6f005c"]
    BB9["Block 9\n0x6f0060\n0x6f0064"]
    BB10["Block 10\n0x6f0068\n0x6f0070"]
    BB11["Block 11\n0x6f0074\n0x6f007c"]
    BB12["Block 12\n0x6f0080\n0x6f00c8"]
    BB13["Block 13\n0x6f00ec\n0x6f0100"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6effec | 0x6f0018 | 0 | 2 |
| 1 | 0x6f001c | 0x6f0024 | 1 | 2 |
| 2 | 0x6f00cc | 0x6f00d0 | 1 | 2 |
| 3 | 0x6f00d4 | 0x6f00e8 | 1 | 1 |
| 4 | 0x6f0028 | 0x6f0044 | 2 | 2 |
| 5 | 0x6f0048 | 0x6f004c | 1 | 2 |
| 6 | 0x6f0050 | 0x6f0050 | 1 | 2 |
| 7 | 0x6f0054 | 0x6f0058 | 1 | 2 |
| 8 | 0x6f005c | 0x6f005c | 1 | 2 |
| 9 | 0x6f0060 | 0x6f0064 | 1 | 2 |
| 10 | 0x6f0068 | 0x6f0070 | 1 | 2 |
| 11 | 0x6f0074 | 0x6f007c | 1 | 2 |
| 12 | 0x6f0080 | 0x6f00c8 | 6 | 1 |
| 13 | 0x6f00ec | 0x6f0100 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6effec\n0x6f001b"]
    BB1["Block 1\n0x6f001c\n0x6f0027"]
    BB2["Block 2\n0x6f0028\n0x6f0047"]
    BB3["Block 3\n0x6f0048\n0x6f004f"]
    BB4["Block 4\n0x6f0050\n0x6f0053"]
    BB5["Block 5\n0x6f0054\n0x6f005b"]
    BB6["Block 6\n0x6f005c\n0x6f005f"]
    BB7["Block 7\n0x6f0060\n0x6f0067"]
    BB8["Block 8\n0x6f0068\n0x6f0073"]
    BB9["Block 9\n0x6f0074\n0x6f007f"]
    BB10["Block 10\n0x6f0080\n0x6f00cb"]
    BB11["Block 11\n0x6f00cc\n0x6f00d3"]
    BB12["Block 12\n0x6f00d4\n0x6f00eb"]
    BB13["Block 13\n0x6f00ec\n0x6f0103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6effec | 0x6f001b | 12 |
| 1 | 0x6f001c | 0x6f0027 | 3 |
| 2 | 0x6f0028 | 0x6f0047 | 8 |
| 3 | 0x6f0048 | 0x6f004f | 2 |
| 4 | 0x6f0050 | 0x6f0053 | 1 |
| 5 | 0x6f0054 | 0x6f005b | 2 |
| 6 | 0x6f005c | 0x6f005f | 1 |
| 7 | 0x6f0060 | 0x6f0067 | 2 |
| 8 | 0x6f0068 | 0x6f0073 | 3 |
| 9 | 0x6f0074 | 0x6f007f | 3 |
| 10 | 0x6f0080 | 0x6f00cb | 19 |
| 11 | 0x6f00cc | 0x6f00d3 | 2 |
| 12 | 0x6f00d4 | 0x6f00eb | 6 |
| 13 | 0x6f00ec | 0x6f0103 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 5 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDie * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a120, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| call_arg | callee: (ram, 0x31e180, 8) |
| call_arg | callee: (ram, 0x6f0104, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    CEventDeath_callee["CEventDeath"]
    ProcessPed -->|"call"| CEventDeath_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ProcessPed -->|"call"| _CEvent_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDieInCar` | `0x6f0270` |
| `ProcessPed` | `CTaskSimpleDrown` | `0x6f08ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6f006c` | No | Yes | IsPlayer |
| `CEventDeath` | `CEventDeath` | `0x31a120` | `0x6f0090` | No | Yes | CEventDeath |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6f00a4` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31e180` | `0x6f00c4` | No | Yes | ~CEvent |
| `StartAnim` | `CTaskSimpleDie` | `0x6f0104` | `0x6f00dc` | No | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6f00e8` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f5c8` | — | — | INDIRECTION | No | Yes |
| `0x8ed2f0` | — | — | DATA | No | Yes |
| `0x6f0278` | CTaskSimpleDieInCar::ProcessPed | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f090c` | CTaskSimpleDrown::ProcessPed | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9345f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDie`

```mermaid
classDiagram
    class CTaskSimpleDie {
        CTaskSimple super_CTaskSimple
        AssocGroupId m_animGroup
        AnimationId m_animID
        CAnimBlendHierarchy * m_pAnimHierarchy
        int32 m_flags
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934598`
