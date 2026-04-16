# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleFall::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744284` |
| **Signature** | `bool ProcessPed(CTaskSimpleFall * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFall` |
| **Class** | `CTaskSimpleFall` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x744284` .. `0x7443bf` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:400
DWARF DIE: ff7e24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleFall * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744284
 * Qualified namespace: CTaskSimpleFall
 * Class / struct (namespace): CTaskSimpleFall
 * Signature: bool ProcessPed(CTaskSimpleFall * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: StartAnim @ 0x7443c0 | CTaskSimpleFall
 * CALLEE: ProcessFall @ 0x7444f8 | CTaskSimpleFall
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleFall * | CTaskSimpleFall
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:400
   DWARF DIE: ff7e24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleFall * this, CPed * pPed) */

bool __thiscall CTaskSimpleFall::ProcessPed(CTaskSimpleFall *this,CPed *pPed)

{
  undefined1 *puVar1;
  uint uVar2;
  CPedFlags CVar3;
  bool bVar4;
  CPad *pCVar5;
  uint uVar6;
  
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  CVar3 = pPed->m_nPedFlags;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x100000;
  if ((((undefined1  [16])CVar3 & (undefined1  [16])0x8000000000001) == (undefined1  [16])0x0) ||
     (this->m_bIsFinished == false)) {
    if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) && (this->m_bIsFinished == false)) {
      bVar4 = StartAnim(this,pPed);
      this = (CTaskSimpleFall *)(ulong)bVar4;
    }
    ProcessFall(this,pPed);
  }
  else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar6 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    uVar2 = this->m_nPauseCountdown - uVar6;
    if (this->m_nPauseCountdown < uVar6 || uVar2 == 0) {
      this->m_nPauseCountdown = 0;
      return true;
    }
    this->m_nPauseCountdown = uVar2;
    if ((((500 < uVar2) && (bVar4 = CPed::IsPlayer(pPed), bVar4)) &&
        (((byte)(pPed->m_nPedFlags).field_0x8 >> 6 & 1) == 0)) &&
       (pPed->m_nPedState != PED_ARRESTED)) {
      pCVar5 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
      if (pCVar5 == (CPad *)0x0) {
        return false;
      }
      pCVar5 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
      if (pCVar5->DisablePlayerControls == 0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        this->m_nPauseCountdown = 500 - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
        return false;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74429c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x74429c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74429c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7442a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7442a8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 5 | `0x7442ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 6 | `0x7442ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7442ac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7442ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7442b0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7442b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7442b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 12 | `0x7442b4` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x7442b8` | **LOAD** | `(unique, 0x100000f6, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 14 | `0x7442bc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100000, 8)` | Bitwise OR |
| 15 | `0x7442c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 16 | `0x7442c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7442c0` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7442c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7442c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7442d0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000116, 16), (const, 0x8000000000001, 16)` | Bitwise AND |
| 21 | `0x7442d0` | **CAST** | `(unique, 0x10000116, 16)` | `(unique, 0x100000f6, 16)` | Type cast without changing bit representation |
| 22 | `0x7442d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 23 | `0x7442d4` | **CBRANCH** | `` | `(ram, 0x74437c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7442d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x7442d8` | **CBRANCH** | `` | `(ram, 0x74437c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7442f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7442f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7442fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 29 | `0x744300` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 30 | `0x744304` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x744308` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 32 | `0x744308` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 33 | `0x744308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x74430c` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 35 | `0x74430c` | **CBRANCH** | `` | `(ram, 0x7443a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x744314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7b600, 4)` | Store value to memory address |
| 37 | `0x744314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x744314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x744318` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f4, 4), (unique, 0x7b600, 4)` | Unsigned integer less-than (<) |
| 40 | `0x744318` | **CBRANCH** | `` | `(ram, 0x74439c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x744320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x744320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x744324` | **CBRANCH** | `` | `(ram, 0x74439c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 44 | `0x744328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x744328` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x744328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74432c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x74432c` | **CBRANCH** | `` | `(ram, 0x74439c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x74432c` | **INT_RIGHT** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000012e, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x74432c` | **INT_AND** | `(unique, 0x1000003e, 1)` | `(unique, 0x1000003d, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x74432c` | **CAST** | `(unique, 0x1000012e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 52 | `0x744330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x744330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x744334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 55 | `0x744338` | **CBRANCH** | `` | `(ram, 0x74439c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x744340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 57 | `0x744340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x744340` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 59 | `0x744344` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x744344` | **CBRANCH** | `` | `(ram, 0x7443ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x74434c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10000137, 8)` | Direct function call |
| 62 | `0x74434c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74434c` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x744350` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x744350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x744354` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 67 | `0x744354` | **CBRANCH** | `` | `(ram, 0x74439c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x744364` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 69 | `0x744368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 70 | `0x74436c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 71 | `0x744370` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1f4, 4), (register, 0x4040, 4)` | Integer subtraction |
| 72 | `0x744374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 73 | `0x744374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x744374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74437c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x74437c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x744380` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x744380` | **CBRANCH** | `` | `(ram, 0x744394, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x744384` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x744384` | **CBRANCH** | `` | `(ram, 0x744394, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x744390` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7443c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x744390` | **INT_ZEXT** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x744390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x744390` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 85 | `0x744394` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x744394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x744398` | **CALL** | `` | `(ram, 0x7444f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x744398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x74439c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7443a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x7443a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7443a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7443ac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 94 | `0x7443bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x7443bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x7443bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 97 | `0x7443bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x7443bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 99 | `0x7443bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 100 | `0x7443bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x7443bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 102 | `0x7443bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 103 | `0x7443bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x7443bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 105 | `0x7443bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 139 | 728 | 589 |
| this | (register, 0x4000, 8) | ? | — | 256 | 403 | 147 |
| this | (register, 0x4000, 8) | ? | — | 253 | 717 | 464 |
| this | (register, 0x4000, 8) | ? | — | 403 | 725 | 322 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 169 | 170 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 174 | 714 | 540 |
| bVar4 | (register, 0x4000, 1) | ? | — | 253 | 397 | 144 |
| bVar4 | (register, 0x4000, 1) | ? | — | 139 | 144 | 5 |
| uVar6 | (register, 0x4048, 4) | ? | — | 106 | 111 | 5 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 720 | 723 | 3 |
| CVar3 | (unique, 0x100000f6, 16) | ? | — | 55 | 724 | 669 |
| uVar2 | (unique, 0x7b600, 4) | ? | — | 111 | 135 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFall * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x744394 | CALL@0x744398 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 44

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744284 | — |
| block_1 | BlockNode | B1 | 0x7442d8 | — |
| block_2 | BlockNode | B2 | 0x74437c | — |
| block_3 | BlockNode | B3 | 0x744384 | — |
| block_4 | BlockNode | B4 | 0x744388 | — |
| block_5 | BlockNode | B5 | 0x744394 | — |
| block_6 | BlockNode | B6 | 0x7442dc | — |
| block_7 | BlockNode | B7 | 0x7443a4 | — |
| block_8 | BlockNode | B8 | 0x744310 | — |
| block_9 | BlockNode | B9 | 0x74431c | — |
| block_10 | BlockNode | B10 | 0x744328 | — |
| block_11 | BlockNode | B11 | 0x744330 | — |
| block_12 | BlockNode | B12 | 0x74433c | — |
| block_13 | BlockNode | B13 | 0x7443ac | — |
| block_14 | BlockNode | B14 | 0x744348 | — |
| block_15 | BlockNode | B15 | 0x744358 | — |
| block_16 | BlockNode | B16 | 0x74439c | — |
| stmt_0 | StmtNode | load | 0x74429c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74429c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74429c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7442a0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7442a8 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | store | 0x7442ac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7442ac | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7442ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7442ac | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7442b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7442b0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7442b4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7442b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7442b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f6, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7442bc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x100000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7442c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7442c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7442c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7442c4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7442c4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7442d0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000116, 16), (const, 0x8000000000001, 16) | — | — |
| stmt_42 | StmtNode | assignment | 0x7442d0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000116, 16) (unique, 0x100000f6, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x7442d4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 16) | — | — |
| stmt_46 | StmtNode | branch | 0x7442d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x74437c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7442d8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7442d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x74437c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7442f8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7442f8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7442fc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x744300 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x744304 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x744308 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x744308 | 32 |
| expr_65 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x744308 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x74430c | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x74430c | 35 |
| expr_71 | ExprNode | None (ram, 0x7443a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | store | 0x744314 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7b600, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x744314 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x744314 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x744318 | 39 |
| expr_79 | ExprNode | (unique, 0x2000, 1) (const, 0x1f4, 4), (unique, 0x7b600, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x744318 | 40 |
| expr_81 | ExprNode | None (ram, 0x74439c, 1), (unique, 0x2000, 1) | — | — |
| stmt_82 | StmtNode | call | 0x744320 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x744320 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x744324 | 43 |
| expr_87 | ExprNode | None (ram, 0x74439c, 1), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | load | 0x744328 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x744328 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x744328 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74432c | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x74432c | 48 |
| expr_97 | ExprNode | None (ram, 0x74439c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x74432c | 49 |
| expr_99 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x1000012e, 1), (const, 0x6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x74432c | 50 |
| expr_101 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x1000003d, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x74432c | 51 |
| expr_103 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x744330 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x744330 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x744334 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x744338 | 55 |
| expr_111 | ExprNode | None (ram, 0x74439c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x744340 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x744340 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x744340 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x744344 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x744344 | 60 |
| expr_121 | ExprNode | None (ram, 0x7443ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x74434c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x10000137, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74434c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74434c | 63 |
| expr_127 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | load | 0x744350 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x744350 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x744354 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x744354 | 67 |
| expr_135 | ExprNode | None (ram, 0x74439c, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x744364 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x744368 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x74436c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x744370 | 71 |
| expr_143 | ExprNode | (unique, 0x79a00, 4) (const, 0x1f4, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | store | 0x744374 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x744374 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x744374 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_150 | StmtNode | load | 0x74437c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74437c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x744380 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x744380 | 78 |
| expr_157 | ExprNode | None (ram, 0x744394, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x744384 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x744384 | 80 |
| expr_161 | ExprNode | None (ram, 0x744394, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | call | 0x744390 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x7443c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x744390 | 82 |
| expr_165 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x744390 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x744390 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x10000126, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x744394 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x744394 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_174 | StmtNode | call | 0x744398 | 87 |
| expr_175 | ExprNode | None (ram, 0x7444f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x744398 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x74439c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_180 | StmtNode | store | 0x7443a4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7443a4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7443a4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7443ac | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_188 | StmtNode | return | 0x7443bc | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7443bc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7443bc | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7443bc | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7443bc | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_198 | StmtNode | return | 0x7443bc | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7443bc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7443bc | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_204 | StmtNode | return | 0x7443bc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7443bc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7443bc | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_210 | StmtNode | return | 0x7443bc | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74429c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x74429c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 2 | 0x74429c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7442a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 4 | 0x7442a8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 5 | 0x7442ac | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 6 | 0x7442ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x7442ac | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 8 | 0x7442ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0x20, 8) | inferred |
| 9 | 0x7442b0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 10 | 0x7442b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7442b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 12 | 0x7442b4 | (unique, 0x10000106, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x7442b8 | (unique, 0x100000f6, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000f6, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 14 | 0x7442bc | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x100000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100000, 8) | inferred |
| 15 | 0x7442c0 | *((unique, 0x1000010e, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x4048, 8) | exact |
| 16 | 0x7442c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x7442c0 | (unique, 0x1000010e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010e, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7442c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7442c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7442d0 | (register, 0x4048, 8) = int_and((unique, 0x10000116, 16), (const, 0x8000000000001, 16)) | (register, 0x4048, 8) | (unique, 0x10000116, 16), (const, 0x8000000000001, 16) | inferred |
| 21 | 0x7442d0 | (unique, 0x10000116, 16) = cast((unique, 0x100000f6, 16)) | (unique, 0x10000116, 16) | (unique, 0x100000f6, 16) | inferred |
| 22 | 0x7442d4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 16)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 16) | inferred |
| 23 | 0x7442d4 | if ((unique, 0x31600, 1)) goto (ram, 0x74437c, 1) |  | (ram, 0x74437c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7442d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x7442d8 | if ((unique, 0x31500, 1)) goto (ram, 0x74437c, 1) |  | (ram, 0x74437c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x7442f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7442f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x7442fc | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 29 | 0x744300 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 30 | 0x744304 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x744308 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 32 | 0x744308 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 33 | 0x744308 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 34 | 0x74430c | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 35 | 0x74430c | if ((unique, 0x2000, 1)) goto (ram, 0x7443a4, 1) |  | (ram, 0x7443a4, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x744314 | *((unique, 0xc000, 8)) = (unique, 0x7b600, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7b600, 4) | exact |
| 37 | 0x744314 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 38 | 0x744314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x744318 | (unique, 0x2000, 1) = int_less((const, 0x1f4, 4), (unique, 0x7b600, 4)) | (unique, 0x2000, 1) | (const, 0x1f4, 4), (unique, 0x7b600, 4) | inferred |
| 40 | 0x744318 | if ((unique, 0x2000, 1)) goto (ram, 0x74439c, 1) |  | (ram, 0x74439c, 1), (unique, 0x2000, 1) | inferred |
| 41 | 0x744320 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x744320 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x744324 | if ((register, 0x4000, 1)) goto (ram, 0x74439c, 1) |  | (ram, 0x74439c, 1), (register, 0x4000, 1) | inferred |
| 44 | 0x744328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x744328 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 46 | 0x744328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 47 | 0x74432c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 1), (const, 0x0, 1) | inferred |
| 48 | 0x74432c | if ((unique, 0x30c00, 1)) goto (ram, 0x74439c, 1) |  | (ram, 0x74439c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x74432c | (unique, 0x1000003d, 1) = int_right((unique, 0x1000012e, 1), (const, 0x6, 4)) | (unique, 0x1000003d, 1) | (unique, 0x1000012e, 1), (const, 0x6, 4) | inferred |
| 50 | 0x74432c | (unique, 0x1000003e, 1) = int_and((unique, 0x1000003d, 1), (const, 0x1, 1)) | (unique, 0x1000003e, 1) | (unique, 0x1000003d, 1), (const, 0x1, 1) | inferred |
| 51 | 0x74432c | (unique, 0x1000012e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000012e, 1) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x744330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x744330 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 54 | 0x744334 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 55 | 0x744338 | if ((register, 0x108, 1)) goto (ram, 0x74439c, 1) |  | (ram, 0x74439c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x744340 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x1000012f, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x1000012f, 8) | inferred |
| 57 | 0x744340 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa9, 4) | inferred |
| 58 | 0x744340 | (unique, 0x1000012f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x744344 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x744344 | if ((unique, 0x31600, 1)) goto (ram, 0x7443ac, 1) |  | (ram, 0x7443ac, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x74434c | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x10000137, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x10000137, 8) | inferred |
| 62 | 0x74434c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 63 | 0x74434c | (unique, 0x10000137, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x744350 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x744350 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 66 | 0x744354 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 67 | 0x744354 | if ((unique, 0x31300, 1)) goto (ram, 0x74439c, 1) |  | (ram, 0x74439c, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x744364 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 69 | 0x744368 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 70 | 0x74436c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x744370 | (unique, 0x79a00, 4) = (const, 0x1f4, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1f4, 4), (register, 0x4040, 4) | exact |
| 72 | 0x744374 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 73 | 0x744374 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcc, 4) | inferred |
| 74 | 0x744374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 75 | 0x74437c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x74437c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x744380 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x744380 | if ((unique, 0x31400, 1)) goto (ram, 0x744394, 1) |  | (ram, 0x744394, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x744384 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x744384 | if ((unique, 0x31300, 1)) goto (ram, 0x744394, 1) |  | (ram, 0x744394, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x744390 | (register, 0x4000, 1) = (ram, 0x7443c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7443c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x744390 | (unique, 0x10000126, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000126, 8) | (register, 0x4000, 1) | inferred |
| 83 | 0x744390 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 84 | 0x744390 | (register, 0x4000, 8) = cast((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (unique, 0x10000126, 8) | inferred |
| 85 | 0x744394 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x744394 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 87 | 0x744398 | (ram, 0x7444f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7444f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x744398 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 89 | 0x74439c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 90 | 0x7443a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 91 | 0x7443a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 92 | 0x7443a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x7443ac | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 94 | 0x7443bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x7443bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x7443bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 97 | 0x7443bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x7443bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 99 | 0x7443bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 100 | 0x7443bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x7443bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 102 | 0x7443bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 103 | 0x7443bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x7443bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 105 | 0x7443bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x744284\n0x7442d4"]
    BB1["Block 1\n0x7442d8\n0x7442d8"]
    BB2["Block 2\n0x74437c\n0x744380"]
    BB3["Block 3\n0x744384\n0x744384"]
    BB4["Block 4\n0x744388\n0x744390"]
    BB5["Block 5\n0x744394\n0x744398"]
    BB6["Block 6\n0x7442dc\n0x74430c"]
    BB7["Block 7\n0x7443a4\n0x7443bc"]
    BB8["Block 8\n0x744310\n0x744318"]
    BB9["Block 9\n0x74431c\n0x744324"]
    BB10["Block 10\n0x744328\n0x74432c"]
    BB11["Block 11\n0x744330\n0x744338"]
    BB12["Block 12\n0x74433c\n0x744344"]
    BB13["Block 13\n0x7443ac\n0x7443bc"]
    BB14["Block 14\n0x744348\n0x744354"]
    BB15["Block 15\n0x744358\n0x7443bc"]
    BB16["Block 16\n0x74439c\n0x7443bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744284 | 0x7442d4 | 0 | 2 |
| 1 | 0x7442d8 | 0x7442d8 | 1 | 2 |
| 2 | 0x74437c | 0x744380 | 2 | 2 |
| 3 | 0x744384 | 0x744384 | 1 | 2 |
| 4 | 0x744388 | 0x744390 | 1 | 1 |
| 5 | 0x744394 | 0x744398 | 3 | 1 |
| 6 | 0x7442dc | 0x74430c | 1 | 2 |
| 7 | 0x7443a4 | 0x7443bc | 1 | 0 |
| 8 | 0x744310 | 0x744318 | 1 | 2 |
| 9 | 0x74431c | 0x744324 | 1 | 2 |
| 10 | 0x744328 | 0x74432c | 1 | 2 |
| 11 | 0x744330 | 0x744338 | 1 | 2 |
| 12 | 0x74433c | 0x744344 | 1 | 2 |
| 13 | 0x7443ac | 0x7443bc | 1 | 0 |
| 14 | 0x744348 | 0x744354 | 1 | 2 |
| 15 | 0x744358 | 0x7443bc | 1 | 0 |
| 16 | 0x74439c | 0x7443bc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x744284\n0x7442d7"]
    BB1["Block 1\n0x7442d8\n0x7442db"]
    BB2["Block 2\n0x7442dc\n0x74430f"]
    BB3["Block 3\n0x744310\n0x74431b"]
    BB4["Block 4\n0x74431c\n0x744327"]
    BB5["Block 5\n0x744328\n0x74432f"]
    BB6["Block 6\n0x744330\n0x74433b"]
    BB7["Block 7\n0x74433c\n0x744347"]
    BB8["Block 8\n0x744348\n0x744357"]
    BB9["Block 9\n0x744358\n0x74437b"]
    BB10["Block 10\n0x74437c\n0x744383"]
    BB11["Block 11\n0x744384\n0x744387"]
    BB12["Block 12\n0x744388\n0x744393"]
    BB13["Block 13\n0x744394\n0x74439b"]
    BB14["Block 14\n0x74439c\n0x7443a3"]
    BB15["Block 15\n0x7443a4\n0x7443ab"]
    BB16["Block 16\n0x7443ac\n0x7443bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744284 | 0x7442d7 | 21 |
| 1 | 0x7442d8 | 0x7442db | 1 |
| 2 | 0x7442dc | 0x74430f | 13 |
| 3 | 0x744310 | 0x74431b | 3 |
| 4 | 0x74431c | 0x744327 | 3 |
| 5 | 0x744328 | 0x74432f | 2 |
| 6 | 0x744330 | 0x74433b | 3 |
| 7 | 0x74433c | 0x744347 | 3 |
| 8 | 0x744348 | 0x744357 | 4 |
| 9 | 0x744358 | 0x74437b | 9 |
| 10 | 0x74437c | 0x744383 | 2 |
| 11 | 0x744384 | 0x744387 | 1 |
| 12 | 0x744388 | 0x744393 | 3 |
| 13 | 0x744394 | 0x74439b | 2 |
| 14 | 0x74439c | 0x7443a3 | 2 |
| 15 | 0x7443a4 | 0x7443ab | 2 |
| 16 | 0x7443ac | 0x7443bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFall * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7443c0, 8) |
| call_arg | callee: (ram, 0x7444f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    ProcessFall_callee["ProcessFall"]
    ProcessPed -->|"call"| ProcessFall_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x744320` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x744340` | No | Yes | GetPadFromPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x74434c` | No | Yes | GetPadFromPlayer |
| `StartAnim` | `CTaskSimpleFall` | `0x7443c0` | `0x744390` | No | No |  |
| `ProcessFall` | `CTaskSimpleFall` | `0x7444f8` | `0x744398` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883408` | — | — | INDIRECTION | No | Yes |
| `0x8fce98` | — | — | DATA | No | Yes |
| `0x93a2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFall`

```mermaid
classDiagram
    class CTaskSimpleFall {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a250`
