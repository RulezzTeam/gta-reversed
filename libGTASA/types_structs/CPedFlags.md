# Struct `CPedFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Ped.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CPedSaveStructure`](CPedSaveStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bCanPointGunAtTarget | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsAimingGun | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsLooking | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsRestoringGun | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsRestoringLook | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsStanding | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsTalking | uint:1 | 1 | bitfield[None+None] |  |
| 0x0 | bWasStanding | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bHitSomethingLastFrame | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bInVehicle | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsInTheAir | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsLanding | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsNearCar | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bRemoveHead | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bRenderPedInCar | uint:1 | 1 | bitfield[None+None] |  |
| 0x1 | bUpdateAnimHeading | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bBeingChasedByPolice | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bFiringWeapon | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bHasACamera | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bIsPedDieAnimPlaying | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bKindaStayInSamePlace | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bPedIsBleeding | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bStayInSamePlace | uint:1 | 1 | bitfield[None+None] |  |
| 0x2 | bStopAndShoot | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bAllowMedicsToReviveMe | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bCrouchWhenShooting | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bDoBloodyFootprints | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bDontDragMeOutCar | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bGetUpAnimStarted | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bIsDucking | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bNotAllowedToDuck | uint:1 | 1 | bitfield[None+None] |  |
| 0x3 | bStillOnValidPoly | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bBusJacked | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bCullExtraFarAway | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bFadeOut | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bHitSteepSlope | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bKnockedUpIntoAir | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bOnBoat | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bResetWalkAnims | uint:1 | 1 | bitfield[None+None] |  |
| 0x4 | bTryingToReachDryLand | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bChrisCriminal | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bCollidedWithMyVehicle | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bFleeWhenStanding | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bHasAlreadyBeenRecorded | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bNoCriticalHits | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bRichFromMugging | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bShakeFist | uint:1 | 1 | bitfield[None+None] |  |
| 0x5 | bUpdateMatricesRequired | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bDeadPedInFrontOfCar | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bDrownsInWater | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bHasBeenPhotographed | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bHeadStuckInCollision | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bIsDrowning | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bMiamiViceCop | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bMoneyHasBeenGivenByScript | uint:1 | 1 | bitfield[None+None] |  |
| 0x6 | bStayInCarOnJack | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bCanBeShotInVehicle | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bCrouchWhenScared | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bDontFight | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bDoomAim | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bKnockedOffBike | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bNeverEverTargetThisPed | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bPushedAlongByCar | uint:1 | 1 | bitfield[None+None] |  |
| 0x7 | bThisPedIsATargetPriority | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bDoesntListenToPlayerGroupCommands | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bDonePositionOutOfCollision | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bDontRender | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bHasBeenAddedToPopulation | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bHasJustLeftCar | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bHasJustSoughtCover | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bIsBeingArrested | uint:1 | 1 | bitfield[None+None] |  |
| 0x8 | bIsInDisguise | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bBloodPuddleCreated | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bCalledPreRender | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bClearRadarBlipOnDeath | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bDoesntDropWeaponsWhenDead | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bKilledByStealth | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bNeverLeavesGroup | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bPartOfAttackWave | uint:1 | 1 | bitfield[None+None] |  |
| 0x9 | bTestForBlockedPositions | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bDontAcceptIKLookAts | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bDuckRightArmBlocked | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bFallenDown | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bHasAScriptBrain | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bLeftArmBlocked | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bMidriffBlockedForJump | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bRightArmBlocked | uint:1 | 1 | bitfield[None+None] |  |
| 0xa | bUseAttractorInstantly | uint:1 | 1 | bitfield[None+None] |  |
| 0xb | CantBeKnockedOffBike | uint:2 | 1 | bitfield[None+None] |  |
| 0xb | bCanExitCar | uint:1 | 1 | bitfield[None+None] |  |
| 0xb | bHasBeenRendered | uint:1 | 1 | bitfield[None+None] |  |
| 0xb | bHasGroupDriveTask | uint:1 | 1 | bitfield[None+None] |  |
| 0xb | bIsCached | uint:1 | 1 | bitfield[None+None] |  |
| 0xb | bPushOtherPeds | uint:1 | 1 | bitfield[None+None] |  |
| 0xb | bWaitingForScriptBrainToLoad | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bForceDieInCar | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bHasBulletProofVest | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bIgnoreHeightCheckOnGotoPointTask | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bIsDyingStuck | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bKeepTasksAfterCleanUp | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bStuckUnderCar | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bUpperBodyDamageAnimsOnly | uint:1 | 1 | bitfield[None+None] |  |
| 0xc | bUsingMobilePhone | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bCanClimbOntoBoat | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bCheckColAboveHead | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bDruggedUp | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bIgnoreHeightDifferenceFollowingNodes | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bIgnoreWeaponRange | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bPedHitWallLastFrame | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bSignalAfterKill | uint:1 | 1 | bitfield[None+None] |  |
| 0xd | bWantedByPolice | uint:1 | 1 | bitfield[None+None] |  |
| 0xe | bDeathPickupsPersist | uint:1 | 1 | bitfield[None+None] |  |
| 0xe | bGetOutUpsideDownCar | uint:1 | 1 | bitfield[None+None] |  |
| 0xe | bJustGotOffTrain | uint:1 | 1 | bitfield[None+None] |  |
| 0xe | bMoveAnimSpeedHasBeenSetByTask | uint:1 | 1 | bitfield[None+None] |  |
| 0xe | bTestForShotInVehicle | uint:1 | 1 | bitfield[None+None] |  |
