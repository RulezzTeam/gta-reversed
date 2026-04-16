# Struct `CVehicleFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Vehicle.h/CVehicle` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CVehicleSaveStructure`](CVehicleSaveStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bEngineOn | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bFreebies | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsAmbulanceOnDuty | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsFireTruckOnDuty | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsHandbrakeOn | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsLawEnforcer | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bIsLocked | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bLightsOn | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bComedyControls | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bCraneMessageDone | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsBig | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsBus | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsVan | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bLowVehicle | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bTakeLessDamage | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bWarnedPeds | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bCanBeDamaged | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bCreateRoadBlockPeds | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bFadeOut | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bGunSwitchedOff | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bHasBeenOwnedByPlayer | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bIsBeingCarJacked | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bIsDamaged | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | bOccupantsHaveBeenGenerated | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bAudioChangingGear | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bHasAlreadyBeenRecorded | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bHeliMinimumTilt | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bIsCarParkVehicle | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bIsDrowning | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bPartOfConvoy | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bTyresDontBurst | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x3 | bVehicleColProcessed | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bCanPark | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bCreatedAsPoliceVehicle | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bDriverLastFrame | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bFireGun | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bIsRCVehicle | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bNeverUseSmallerRemovalRange | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bParking | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4 | bRestingOnPhysical | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bAlwaysSkidMarks | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bEngineBroken | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bImpounded | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bPartOfAttackWave | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bSirenOrAlarm | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bVehicleCanBeTargetted | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bVehicleCanBeTargettedByHS | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x5 | bWinchCanPickMeUp | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bConsideredByPlayer | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bDisableParticles | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bDoesProvideCover | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bGangMembersForRoadBlock | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bHasGangLeaningOn | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bMadDriver | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bPetrolTankIsWeakPoint | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x6 | bUpgradedStereo | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x7 | bDontSetColourWhenRemapping | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x7 | bHasBeenResprayed | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x7 | bUseCarCheats | UInt8:1 | 1 | bitfield[None+None] |  |
