# Function: `Multiply3x3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b400` |
| **Signature** | `CVector Multiply3x3(CMatrix * m, CVector * v)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b400` .. `0x31b40f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b400
 * Signature: CVector Multiply3x3(CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x638ef0 | (global)
 * TYPE: CVector * | CVector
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
 */

CVector Multiply3x3(CMatrix *m,CVector *v)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)Multiply3x3(m,v);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b40c` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x638ef0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b40c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x31b40c` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x31b40c` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x31b40c` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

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
| v | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 37 | 18 |
| m | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | CVector * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b400 | — |
| stmt_0 | StmtNode | call | 0x31b40c | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x638ef0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x31b40c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b40c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x31b40c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x31b40c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b40c | (unique, 0x10000021, 12) = (ram, 0x638ef0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000021, 12) | (ram, 0x638ef0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b40c | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x31b40c | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x31b40c | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x31b40c | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b400\n0x31b40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b400 | 0x31b40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b400\n0x31b40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b400 | 0x31b40f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | CVector * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638ef0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    Multiply3x3["Multiply3x3"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> Multiply3x3
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Multiply3x3
    PreRender_caller["PreRender"]
    PreRender_caller --> Multiply3x3
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> Multiply3x3
    FindWaterLevelNorm_caller["FindWaterLevelNorm"]
    FindWaterLevelNorm_caller --> Multiply3x3
    Explode_caller["Explode"]
    Explode_caller --> Multiply3x3
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> Multiply3x3
    UpdateTractorLink_caller["UpdateTractorLink"]
    UpdateTractorLink_caller --> Multiply3x3
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> Multiply3x3
    AddMovingCollisionSpeed_caller["AddMovingCollisionSpeed"]
    AddMovingCollisionSpeed_caller --> Multiply3x3
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Multiply3x3
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> Multiply3x3
    PreRender_caller["PreRender"]
    PreRender_caller --> Multiply3x3
    ApplyBoatWaterResistance_caller["ApplyBoatWaterResistance"]
    ApplyBoatWaterResistance_caller --> Multiply3x3
    Process_AttachedCam_caller["Process_AttachedCam"]
    Process_AttachedCam_caller --> Multiply3x3
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> Multiply3x3
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> Multiply3x3
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> Multiply3x3
    ComputeEffectUseDir_caller["ComputeEffectUseDir"]
    ComputeEffectUseDir_caller --> Multiply3x3
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> Multiply3x3
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> Multiply3x3
    Process_1stPerson_caller["Process_1stPerson"]
    Process_1stPerson_caller --> Multiply3x3
    ProcessDiscCollision_caller["ProcessDiscCollision"]
    ProcessDiscCollision_caller --> Multiply3x3
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Multiply3x3
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> Multiply3x3
    ApplyTurnForce_caller["ApplyTurnForce"]
    ApplyTurnForce_caller --> Multiply3x3
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> Multiply3x3
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> Multiply3x3
    SpecialEntityCalcCollisionSteps_caller["SpecialEntityCalcCollisionSteps"]
    SpecialEntityCalcCollisionSteps_caller --> Multiply3x3
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> Multiply3x3
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Multiply3x3
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> Multiply3x3
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> Multiply3x3
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> Multiply3x3
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> Multiply3x3
    SimpleCalcBuoyancy_caller["SimpleCalcBuoyancy"]
    SimpleCalcBuoyancy_caller --> Multiply3x3
    ApplyGravity_caller["ApplyGravity"]
    ApplyGravity_caller --> Multiply3x3
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Multiply3x3
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> Multiply3x3
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> Multiply3x3
    RenderAllSearchLights_caller["RenderAllSearchLights"]
    RenderAllSearchLights_caller --> Multiply3x3
    GetSpeed_caller["GetSpeed"]
    GetSpeed_caller --> Multiply3x3
    FindWaterLevel_caller["FindWaterLevel"]
    FindWaterLevel_caller --> Multiply3x3
    ApplyForce_caller["ApplyForce"]
    ApplyForce_caller --> Multiply3x3
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> Multiply3x3
    TankControl_caller["TankControl"]
    TankControl_caller --> Multiply3x3
    PreRender_caller["PreRender"]
    PreRender_caller --> Multiply3x3
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> Multiply3x3
    IsRoomForPedToLeaveCar_caller["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller --> Multiply3x3
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> Multiply3x3
    ComputeEffectQueueDir_caller["ComputeEffectQueueDir"]
    ComputeEffectQueueDir_caller --> Multiply3x3
    ApplySpringDampening_caller["ApplySpringDampening"]
    ApplySpringDampening_caller --> Multiply3x3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> Multiply3x3
    CalcBuoyancyForce_caller["CalcBuoyancyForce"]
    CalcBuoyancyForce_caller --> Multiply3x3
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> Multiply3x3
    GetPositionToOpenCarDoor_caller["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller --> Multiply3x3
    ComputeTargetPos_caller["ComputeTargetPos"]
    ComputeTargetPos_caller --> Multiply3x3
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> Multiply3x3
    FindCoverPointsForThisBuilding_caller["FindCoverPointsForThisBuilding"]
    FindCoverPointsForThisBuilding_caller --> Multiply3x3
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> Multiply3x3
    ApplyFrictionForce_caller["ApplyFrictionForce"]
    ApplyFrictionForce_caller --> Multiply3x3
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> Multiply3x3
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> Multiply3x3
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Multiply3x3
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> Multiply3x3
    UpdateTrailerLink_caller["UpdateTrailerLink"]
    UpdateTrailerLink_caller --> Multiply3x3
    ApplyCollisionAlt_caller["ApplyCollisionAlt"]
    ApplyCollisionAlt_caller --> Multiply3x3
    Multiply3x3_callee["Multiply3x3"]
    Multiply3x3 -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` |
| `CreateFirstSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7155ec` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `FindWaterLevelNorm` | `cBuoyancy` | `0x792c78` |
| `Explode` | `CObject` | `0x63ea24` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `UpdateTractorLink` | `CVehicle` | `0x7b1978` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `AddMovingCollisionSpeed` | `CAutomobile` | `0x7707f4` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `ApplyBoatWaterResistance` | `CVehicle` | `0x7ad450` |
| `Process_AttachedCam` | `CCam` | `0x5abd34` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `ApplyCollision` | `CPhysical` | `0x5e5598` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `ComputeEffectUseDir` | `CPedAttractorManager` | `0x69fa18` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `ProcessDiscCollision` | `—` | `0x49e320` |
| `ProcessControl` | `CPhysical` | `0x5e2494` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ApplyTurnForce` | `CPhysical` | `0x5e0e28` |
| `ApplyFriction` | `CPhysical` | `0x5e9248` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `SpecialEntityCalcCollisionSteps` | `CObject` | `0x63e4dc` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `SimpleCalcBuoyancy` | `cBuoyancy` | `0x792734` |
| `ApplyGravity` | `CPhysical` | `0x5e1e74` |
| `ProcessControl` | `CQuadBike` | `0x79db44` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `RenderAllSearchLights` | `CTheScripts` | `0x525f78` |
| `GetSpeed` | `CPhysical` | `0x5e1038` |
| `FindWaterLevel` | `cBuoyancy` | `0x792bbc` |
| `ApplyForce` | `CPhysical` | `0x5e0f00` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `PreRender` | `CBmx` | `0x78c254` |
| `CreateSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7154b4` |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ComputeEffectQueueDir` | `CPedAttractorManager` | `0x69f9cc` |
| `ApplySpringDampening` | `CPhysical` | `0x5e8f4c` |
| `ControlSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7156f8` |
| `CalcBuoyancyForce` | `cBuoyancy` | `0x792b14` |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `GetPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71aa50` |
| `ComputeTargetPos` | `CTaskComplexGoToBoatSteeringWheel` | `0x7158e8` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `UpdateTrailerLink` | `CVehicle` | `0x7b161c` |
| `ApplyCollisionAlt` | `CPhysical` | `0x5e7108` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `IsApproachable` | `CPedAttractorManager` | `0x6a4ac4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `OffsetPedPosition` | `CTaskSimpleRunNamedAnim` | `0x6d7c80` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `ComputeEffectForwardDir` | `CPedAttractorManager` | `0x6a4a78` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `WeaveForOtherCar` | `CCarCtrl` | `0x4c0680` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `ApplyFrictionTurnForce` | `CPhysical` | `0x5e2260` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x638ef0` | `0x31b40c` | No | No |  |

## Reference Graph

**Incoming:** 142 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c08a0` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0938` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c09f0` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0a88` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717b3c` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71815c` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718198` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791e70` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7927ac` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e37c` | ProcessDiscCollision | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ef2c` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f518` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a08c4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a09d8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0c14` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0e64` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f60` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a13f4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52602c` | CTheScripts::RenderAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7460` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8384` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abda8` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abe24` | CCam::Process_AttachedCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0e78` | CPhysical::ApplyTurnForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0f88` | CPhysical::ApplyForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e107c` | CPhysical::GetSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e129c` | CPhysical::ApplyTurnSpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1b20` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e23a8` | CPhysical::ApplyFrictionForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1f00` | CPhysical::ApplyGravity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e22a8` | CPhysical::ApplyFrictionTurnForce | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e25a4` | CPhysical::ProcessControl | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e59c4` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e59dc` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5640` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7244` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7630` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7848` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7bac` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7bc4` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e93a4` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9404` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e95bc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e97a4` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9068` | CPhysical::ApplySpringDampening | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea45c` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea72c` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b81c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b84c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d384` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eb2c` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e600` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e618` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e77c` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e214` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e92c` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f960` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f984` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f9fc` | CPedAttractorManager::ComputeEffectQueueDir | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fa48` | CPedAttractorManager::ComputeEffectUseDir | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4aa8` | CPedAttractorManager::ComputeEffectForwardDir | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b5c` | CPedAttractorManager::IsApproachable | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4cdc` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4d00` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4d28` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5fa4` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7a50` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7cb0` | CTaskSimpleRunNamedAnim::OffsetPedPosition | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713b14` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715540` | CTaskComplexGoToBoatSteeringWheel::CreateSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715654` | CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7157dc` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715940` | CTaskComplexGoToBoatSteeringWheel::ComputeTargetPos | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719f30` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a03c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a9b4` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aaa8` | CTaskUtilityLineUpPedWithCar::GetPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f72c` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7709bc` | CAutomobile::AddMovingCollisionSpeed | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7709d0` | CAutomobile::AddMovingCollisionSpeed | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775168` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f08` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a18` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7799c4` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779abc` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b34c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b3d0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b70c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7806f4` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ea8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f04` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783718` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783800` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783e28` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783e84` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784124` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784830` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7851dc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786630` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786f2c` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7892a8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c518` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d258` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79199c` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792b44` | cBuoyancy::CalcBuoyancyForce | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792bf4` | cBuoyancy::FindWaterLevel | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792cb4` | cBuoyancy::FindWaterLevelNorm | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792fc4` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7930fc` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793174` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7931f4` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793b34` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7943f0` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794ed4` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd1c` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd78` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a97a0` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab3bc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abaa8` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acbc4` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acd64` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ace74` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acfe0` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad1c8` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad1fc` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad56c` | CVehicle::ApplyBoatWaterResistance | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b18e0` | CVehicle::UpdateTrailerLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1bc0` | CVehicle::UpdateTractorLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1ae0` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f09ec` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dfcc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8184` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd720` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bebb4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ab04` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feac4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fff30` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fff6c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5000c4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501580` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520b34` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520bd4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | Multiply3x3 | — | DATA | Yes | Yes |
