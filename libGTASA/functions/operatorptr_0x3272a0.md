# Function: `operator*`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3272a0` |
| **Signature** | `CVector operator*(CMatrix * m, CVector * v)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3272a0` .. `0x3272af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3272a0
 * Signature: CVector operator*(CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x63906c | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

CVector operator*(CMatrix *m,CVector *v)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)operator*(m,v);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3272ac` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x63906c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3272ac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x3272ac` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x3272ac` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x3272ac` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 37 | 18 |
| m | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| v | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| v | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3272a0 | — |
| stmt_0 | StmtNode | call | 0x3272ac | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x63906c, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x3272ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x3272ac | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x3272ac | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x3272ac | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3272ac | (unique, 0x10000021, 12) = (ram, 0x63906c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000021, 12) | (ram, 0x63906c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3272ac | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x3272ac | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x3272ac | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x3272ac | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272a0\n0x3272ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3272a0 | 0x3272ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272a0\n0x3272af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3272a0 | 0x3272af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | v | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63906c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    operator_["operator*"]
    GetIsOnScreen_caller["GetIsOnScreen"]
    GetIsOnScreen_caller --> operator_
    Update_caller["Update"]
    Update_caller --> operator_
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> operator_
    AddOne_caller["AddOne"]
    AddOne_caller --> operator_
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> operator_
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> operator_
    FindCoverPointsBehindBox_caller["FindCoverPointsBehindBox"]
    FindCoverPointsBehindBox_caller --> operator_
    PickUpObject_caller["PickUpObject"]
    PickUpObject_caller --> operator_
    TidyUpGarageClose_caller["TidyUpGarageClose"]
    TidyUpGarageClose_caller --> operator_
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> operator_
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> operator_
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> operator_
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> operator_
    DoHoverSuspensionRatios_caller["DoHoverSuspensionRatios"]
    DoHoverSuspensionRatios_caller --> operator_
    TestSniperCollision_caller["TestSniperCollision"]
    TestSniperCollision_caller --> operator_
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> operator_
    AimGun_caller["AimGun"]
    AimGun_caller --> operator_
    GetBoundRect_caller["GetBoundRect"]
    GetBoundRect_caller --> operator_
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> operator_
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> operator_
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> operator_
    FireUnguidedMissile_caller["FireUnguidedMissile"]
    FireUnguidedMissile_caller --> operator_
    IsAnyCarBlockingDoor_caller["IsAnyCarBlockingDoor"]
    IsAnyCarBlockingDoor_caller --> operator_
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> operator_
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> operator_
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_
    IsAnyOtherPedTouchingGarage_caller["IsAnyOtherPedTouchingGarage"]
    IsAnyOtherPedTouchingGarage_caller --> operator_
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> operator_
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> operator_
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> operator_
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> operator_
    GetTowBarPos_caller["GetTowBarPos"]
    GetTowBarPos_caller --> operator_
    ProcessLineSegment_caller["ProcessLineSegment"]
    ProcessLineSegment_caller --> operator_
    TestForClimb_caller["TestForClimb"]
    TestForClimb_caller --> operator_
    CalcHorizonCoors_caller["CalcHorizonCoors"]
    CalcHorizonCoors_caller --> operator_
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> operator_
    FindTriggerPointCoors_caller["FindTriggerPointCoors"]
    FindTriggerPointCoors_caller --> operator_
    GetTowHitchPos_caller["GetTowHitchPos"]
    GetTowHitchPos_caller --> operator_
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> operator_
    Render_caller["Render"]
    Render_caller --> operator_
    TankControl_caller["TankControl"]
    TankControl_caller --> operator_
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> operator_
    IsEntityEntirelyOutside_caller["IsEntityEntirelyOutside"]
    IsEntityEntirelyOutside_caller --> operator_
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> operator_
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> operator_
    GetTowBarPos_caller["GetTowBarPos"]
    GetTowBarPos_caller --> operator_
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> operator_
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> operator_
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> operator_
    IsEntityEntirelyInside3D_caller["IsEntityEntirelyInside3D"]
    IsEntityEntirelyInside3D_caller --> operator_
    UpdateAnim_caller["UpdateAnim"]
    UpdateAnim_caller --> operator_
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> operator_
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> operator_
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_
    GetTowHitchPos_caller["GetTowHitchPos"]
    GetTowHitchPos_caller --> operator_
    IsInteriorEffectVisible_caller["IsInteriorEffectVisible"]
    IsInteriorEffectVisible_caller --> operator_
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> operator_
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> operator_
    PreRender_caller["PreRender"]
    PreRender_caller --> operator_
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> operator_
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> operator_
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> operator_
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> operator_
    GetBoundCentre_caller["GetBoundCentre"]
    GetBoundCentre_caller --> operator_
    EntityHasASphereWayOutsideGarage_caller["EntityHasASphereWayOutsideGarage"]
    EntityHasASphereWayOutsideGarage_caller --> operator_
    operator__callee["operator*"]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x5cbc98` |
| `Update` | `CRope` | `0x5f7d1c` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` |
| `FindCoverPointsBehindBox` | `CFormation` | `0x768978` |
| `PickUpObject` | `CRope` | `0x5fa508` |
| `TidyUpGarageClose` | `CGarage` | `0x4d6cb4` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `DoHoverSuspensionRatios` | `CAutomobile` | `0x77feb8` |
| `TestSniperCollision` | `CHeli` | `0x796698` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `GetBoundRect` | `CEntity` | `0x5cb824` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `DoBoatSplashes` | `CVehicle` | `0x7ad608` |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` |
| `IsAnyCarBlockingDoor` | `CGarage` | `0x4d8024` |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `IsAnyOtherPedTouchingGarage` | `CGarage` | `0x4d9128` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `GetTowBarPos` | `CTrailer` | `0x79f630` |
| `ProcessLineSegment` | `COccluder` | `0x7d4658` |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` |
| `CalcHorizonCoors` | `CSprite` | `0x7e9f68` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `FindTriggerPointCoors` | `CEntity` | `0x5ce134` |
| `GetTowHitchPos` | `CAutomobile` | `0x77f230` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `Render` | `CBirds` | `0x7c1d6c` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `IsEntityEntirelyOutside` | `CGarage` | `0x4d7600` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `GetTowBarPos` | `CVehicle` | `0x7b15b0` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` |
| `UpdateAnim` | `CEntity` | `0x5cbb50` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `GetTowHitchPos` | `CVehicle` | `0x7b1544` |
| `IsInteriorEffectVisible` | `InteriorManager_c` | `0x6349b4` |
| `IsVisible` | `CEntity` | `0x5cd2b0` |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `GetBoundCentre` | `CEntity` | `0x5cb9f8` |
| `EntityHasASphereWayOutsideGarage` | `CGarage` | `0x4d8ff4` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `CalcScreenCoors` | `CSprite` | `0x7e9df8` |
| `SpecialEntityPreCollisionStuff` | `CVehicle` | `0x7a60b0` |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `GetBonePosition` | `CPed` | `0x69aee4` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `BreakGlassPhysically` | `CGlass` | `0x7d2328` |
| `ArePathsLoaded` | `InteriorGroup_c` | `0x6313dc` |
| `AddWaterSplashParticles` | `CVehicle` | `0x7ae78c` |
| `SteerAICarTowardsPointInEscort` | `CCarCtrl` | `0x4ba3f0` |
| `PruneVisibleEffects` | `InteriorManager_c` | `0x633f48` |
| `CallOffChaseForAreaSectorListVehicles` | `CWorld` | `0x611874` |
| `Render` | `CCoronas` | `0x7c5cd4` |
| `CalcTargetPos` | `CTaskGoToVehicleAndLean` | `0x72ea10` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `IsPositionOccluded` | `COcclusion` | `0x7d5764` |
| `GetCameraTargetPos` | `CTaskSimpleClimb` | `0x748d44` |
| `ProcessControlLogic` | `CObject` | `0x63d434` |
| `DoSunGlare` | `CVehicle` | `0x7adba4` |
| `_CalcDistanceSqrToEntity` | `—` | `0x48fe84` |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `Init` | `BreakObject_c` | `0x63a438` |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` |
| `GetIsTouching` | `CEntity` | `0x5cd0b4` |
| `IsEntityOccluded` | `CEntity` | `0x7d4b80` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` |
| `GetTowBarPos` | `CAutomobile` | `0x77f2a8` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `ProcessDiscCollision` | `—` | `0x49e320` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `RepositionOneObject` | `CWorld` | `0x610058` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `CreateFirstSubTask` | `CTaskComplexGoPickUpEntity` | `0x760028` |
| `GetBoundCentre` | `CEntity` | `0x5cba6c` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `LookForTarget` | `CTaskSimpleGangDriveBy` | `0x6e8c70` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` |
| `IsInArea` | `CEntryExit` | `0x4caed8` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` |
| `UpdateWinch` | `CVehicle` | `0x7b132c` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` |
| `IsAnyOtherCarTouchingGarage` | `CGarage` | `0x4d8d78` |
| `GetIsTouching` | `CEntity` | `0x5cd1d4` |
| `HasPedHitHead` | `CTaskSimpleJump` | `0x746e74` |
| `GetTransformedBonePosition` | `CPed` | `0x698670` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` |
| `CalcScreenCoors` | `—` | `0x7d2d80` |
| `GrabObjectToCarryWithRope` | `CObject` | `0x63f24c` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `GetGasTankPosition` | `CVehicle` | `0x7b5e38` |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` |
| `Render` | `CFallingGlassPane` | `0x7d06f0` |
| `ThrowCarsNearDoorOutOfGarage` | `CGarage` | `0x4d7af0` |
| `Fire` | `CWeapon` | `0x800c64` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `DoBurnEffect` | `CObject` | `0x63dc2c` |
| `IsOnScreen` | `—` | `0x7bb314` |
| `GetTowHitchPos` | `CTrailer` | `0x79f56c` |
| `SpecialEntityPreCollisionStuff` | `CObject` | `0x63e18c` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |
| `PreRender` | `CHeli` | `0x794f64` |
| `WeaveForOtherCar` | `CCarCtrl` | `0x4c0680` |
| `DoBladeCollision` | `CVehicle` | `0x7ab5dc` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `CalcScreenCoors` | `—` | `0x7d2e70` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x63906c` | `0x3272ac` | No | No |  |

## Reference Graph

**Incoming:** 305 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0844` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c08f8` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c09b4` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0a48` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717adc` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718040` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7924a0` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2db0` | CalcScreenCoors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fecc` | _CalcDistanceSqrToEntity | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e364` | ProcessDiscCollision | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea3c` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea50` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ecf0` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ed04` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ef18` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f504` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f558` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f56c` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f580` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fa34` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fb34` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fc5c` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fdb8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0500` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0520` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a05d8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a08a0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a09c0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0bfc` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0e50` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f4c` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0fac` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a13e0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a16f8` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a170c` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b4c` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b60` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba440` | CCarCtrl::SteerAICarTowardsPointInEscort | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cafa8` | CEntryExit::IsInArea | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb890` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb8ac` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6d88` | CGarage::TidyUpGarageClose | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7550` | CGarage::IsEntityEntirelyInside3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d76e0` | CGarage::IsEntityEntirelyOutside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7e90` | CGarage::IsEntityTouching3D | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7bd0` | CGarage::ThrowCarsNearDoorOutOfGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d80c0` | CGarage::IsAnyCarBlockingDoor | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9064` | CGarage::EntityHasASphereWayOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8e38` | CGarage::IsAnyOtherCarTouchingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d91d4` | CGarage::IsAnyOtherPedTouchingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eeeec` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e64` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533498` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5334e4` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533520` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53355c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533608` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533640` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53367c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5336b8` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547f0c` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7524` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7a4c` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aab6c` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acfc0` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad87c` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad9a8` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3824` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb894` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb8f4` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb954` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb9a4` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cba3c` | CEntity::GetBoundCentre | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbab8` | CEntity::GetBoundCentre | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbc10` | CEntity::UpdateAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbce0` | CEntity::GetIsOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd104` | CEntity::GetIsTouching | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd14c` | CEntity::GetIsTouching | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd22c` | CEntity::GetIsTouching | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd310` | CEntity::IsVisible | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd4a0` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce1d8` | CEntity::FindTriggerPointCoors | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ce4` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2ac4` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2adc` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e42dc` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4324` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e43a0` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e43e8` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9d3c` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea210` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8718` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8d98` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8e24` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8e74` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8ec0` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f903c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa5b8` | CRope::PickUpObject | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6103e4` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6119d0` | CWorld::CallOffChaseForAreaSectorListVehicles | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6314ac` | InteriorGroup_c::ArePathsLoaded | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63157c` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631b40` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6340a0` | InteriorManager_c::PruneVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634a90` | InteriorManager_c::IsInteriorEffectVisible | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a550` | BreakObject_c::Init | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d5e8` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d8c0` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dd30` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e3e0` | CObject::SpecialEntityPreCollisionStuff | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e428` | CObject::SpecialEntityPreCollisionStuff | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f2b8` | CObject::GrabObjectToCarryWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698538` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698714` | CPed::GetTransformedBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69afac` | CPed::GetBonePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c508` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c6a8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6d58` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b73f8` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd1ac` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5fec` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da31c` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de238` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8cc8` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e92ec` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e95ec` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9748` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eb08` | CTaskGoToVehicleAndLean::CalcTargetPos | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7300a8` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7423a0` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7423e8` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b54` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743278` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745cb8` | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74934c` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749448` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a390` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746f68` | CTaskSimpleJump::HasPedHitHead | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748044` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749004` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7515f0` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751b9c` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f11c` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760348` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7689f0` | CFormation::FindCoverPointsBehindBox | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768a1c` | CFormation::FindCoverPointsBehindBox | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768a3c` | CFormation::FindCoverPointsBehindBox | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768a60` | CFormation::FindCoverPointsBehindBox | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770504` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77057c` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7705f8` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77071c` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776630` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776b64` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f044` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f104` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777fc0` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e71c` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e730` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a88c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a8d0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a914` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a958` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eb70` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ed58` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f284` | CAutomobile::GetTowHitchPos | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f450` | CAutomobile::GetTowBarPos | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ff44` | CAutomobile::DoHoverSuspensionRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ff64` | CAutomobile::DoHoverSuspensionRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789334` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78952c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793ad4` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7940b0` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794fe0` | CHeli::PreRender | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79672c` | CHeli::TestSniperCollision | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796800` | CHeli::TestSniperCollision | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bb88` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bba0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bbf4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bc0c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bca0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bd1c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f614` | CTrailer::GetTowHitchPos | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f698` | CTrailer::GetTowBarPos | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2580` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a63dc` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6424` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7da0` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab79c` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abacc` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad904` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ada20` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae018` | CVehicle::DoSunGlare | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae8b4` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae8e0` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae910` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aecf8` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aed40` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b13c4` | CVehicle::UpdateWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b158c` | CVehicle::GetTowHitchPos | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b15f8` | CVehicle::GetTowBarPos | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2780` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b281c` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3170` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b32e4` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b449c` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b47d8` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4ee4` | CVehicle::DoTailLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5eb8` | CVehicle::GetGasTankPosition | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb360` | IsOnScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c21d8` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2250` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5e88` | CCoronas::Render | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c65b4` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7278` | CCoronas::RegisterCorona | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7af8` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7b38` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0948` | CFallingGlassPane::Render | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d09a4` | CFallingGlassPane::Render | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d09fc` | CFallingGlassPane::Render | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1680` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d16e4` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1bfc` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1c10` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1c24` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1c38` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1c4c` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1c60` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d268c` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d26d0` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2e94` | CalcScreenCoors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3884` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3ac4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3af4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3e4c` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3e94` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3ec4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3ef4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4218` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3b94` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3c04` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3c68` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3cc8` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d46f8` | COccluder::ProcessLineSegment | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d471c` | COccluder::ProcessLineSegment | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4770` | COccluder::ProcessLineSegment | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d47d0` | COccluder::ProcessLineSegment | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d47f4` | COccluder::ProcessLineSegment | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4848` | COccluder::ProcessLineSegment | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4bdc` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4e48` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4e64` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4fb0` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4fd0` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d512c` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d514c` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d52a8` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d52c8` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5470` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d548c` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d55e8` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5608` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d57b4` | COcclusion::IsPositionOccluded | COcclusion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4800` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e486c` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48f4` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e492c` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9e50` | CSprite::CalcScreenCoors | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9fb8` | CSprite::CalcHorizonCoors | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0998` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d28` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804d20` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804d34` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804714` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804814` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804908` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804978` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8084d0` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808590` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7543f4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f1bc` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f927c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8b1c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f90c8` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb1a4` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ecc` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bba8c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513b64` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513b7c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513b94` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513bac` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5138e0` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5138f8` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513910` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513928` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cac40` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cac68` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cadb0` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5caec4` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5caf4c` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb050` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a394` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ad94` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b74e4` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7518` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | operator* | — | DATA | Yes | Yes |
