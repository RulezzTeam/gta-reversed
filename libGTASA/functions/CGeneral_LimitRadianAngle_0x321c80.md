# Function: `LimitRadianAngle`

> **Qualified Name:** `CGeneral::LimitRadianAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321c80` |
| **Signature** | `float LimitRadianAngle(float fLimitAngle)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321c80` .. `0x321c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321c80
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float LimitRadianAngle(float fLimitAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LimitRadianAngle @ 0x5d6e54 | CGeneral
 * TYPE: float | float
 */

float CGeneral::LimitRadianAngle(float fLimitAngle)

{
  float fVar1;
  
  fVar1 = LimitRadianAngle(fLimitAngle);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321c8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5d6e54, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x321c8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fLimitAngle | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fLimitAngle | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321c80 | — |
| stmt_0 | StmtNode | call | 0x321c8c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5d6e54, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x321c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321c8c | (register, 0x5000, 4) = (ram, 0x5d6e54, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x5d6e54, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x321c8c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c80\n0x321c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321c80 | 0x321c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c80\n0x321c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321c80 | 0x321c8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fLimitAngle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6e54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LimitRadianAngle["LimitRadianAngle"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    WorkOutHeadingForMovingFirstPerson_caller["WorkOutHeadingForMovingFirstPerson"]
    WorkOutHeadingForMovingFirstPerson_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LimitRadianAngle
    CalculateNewVelocity_caller["CalculateNewVelocity"]
    CalculateNewVelocity_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    ComputeHeading_caller["ComputeHeading"]
    ComputeHeading_caller --> LimitRadianAngle
    TurnBody_caller["TurnBody"]
    TurnBody_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    EvaluateTarget_caller["EvaluateTarget"]
    EvaluateTarget_caller --> LimitRadianAngle
    SetPedSafePosition_caller["SetPedSafePosition"]
    SetPedSafePosition_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> LimitRadianAngle
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> LimitRadianAngle
    GetTargetHeading_caller["GetTargetHeading"]
    GetTargetHeading_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> LimitRadianAngle
    FixHeading_caller["FixHeading"]
    FixHeading_caller --> LimitRadianAngle
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> LimitRadianAngle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LimitRadianAngle
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LimitRadianAngle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LimitRadianAngle
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> LimitRadianAngle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LimitRadianAngle
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> LimitRadianAngle
    ScanBigBuildingList_caller["ScanBigBuildingList"]
    ScanBigBuildingList_caller --> LimitRadianAngle
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LimitRadianAngle
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> LimitRadianAngle
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> LimitRadianAngle
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> LimitRadianAngle
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> LimitRadianAngle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LimitRadianAngle
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> LimitRadianAngle
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LimitRadianAngle
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> LimitRadianAngle
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> LimitRadianAngle
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LimitRadianAngle
    LimitRadianAngle_callee["LimitRadianAngle"]
    LimitRadianAngle -->|"call"| LimitRadianAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `ComputeTargetHeading` | `CTaskComplexPresentIDToCop` | `0x7238a4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `WorkOutHeadingForMovingFirstPerson` | `CPed` | `0x697a3c` |
| `ProcessPed` | `CTaskSimpleAchieveHeading` | `0x73231c` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CreateNextSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bdb8` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CalculateNewVelocity` | `CPed` | `0x697518` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `CreateNextSubTask` | `CTaskComplexTreatAccident` | `0x7222cc` |
| `CreateNextSubTask` | `CTaskGoToVehicleAndLean` | `0x72e768` |
| `ProcessPed` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x71607c` |
| `ProcessPed` | `CTaskSimpleGoToPointFine` | `0x72b218` |
| `ProcessPed` | `CTaskSimpleOnEscalator` | `0x6ef894` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `ComputeHeading` | `CTaskComplexTreatAccident` | `0x722540` |
| `TurnBody` | `CPed` | `0x69dca8` |
| `ProcessPed` | `CTaskSimpleSlideToCoord` | `0x73d6d8` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dfe4` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `CreateNextSubTask` | `CTaskInteriorGoToInfo` | `0x7416c4` |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x549058` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `GetTargetHeading` | `CTaskGangHassleVehicle` | `0x72d170` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `CreateNextSubTask` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x71fd4c` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `FixHeading` | `CTaskSimpleCarAlign` | `0x70df4c` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CreateSubTask` | `CTaskComplexTreatAccident` | `0x7223f0` |
| `CreateFirstSubTask` | `CTaskInteriorGoToInfo` | `0x74181c` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `CreateSubTask` | `CTaskComplexPresentIDToCop` | `0x723714` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `ScanBigBuildingList` | `CRenderer` | `0x5f6248` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x7626b4` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ComputeTargetHeading` | `CTaskComplexWander` | `0x7374e4` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `CreateFirstSubTask` | `CTaskComplexPresentIDToCop` | `0x723800` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LimitRadianAngle` | `CGeneral` | `0x5d6e54` | `0x321c8c` | No | No |  |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe834` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c504` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ddd4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ecc4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff78` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691238` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692508` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6937d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccbc8` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5490d8` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553ff0` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5540b8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5542e8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55572c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5557c0` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55586c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55597c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5eec` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6308` | CRenderer::ScanBigBuildingList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697590` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69759c` | CPed::CalculateNewVelocity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dd00` | CPed::TurnBody | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e9b4` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e9c4` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea30` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4d94` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4dc8` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4710` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4924` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52d0` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5358` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5bec` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c29c0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2a38` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2a48` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b1c` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b28` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5124` | CPlayerPed::EvaluateTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5380` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c538c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c567c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef8ec` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e074` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712048` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7160dc` | CTaskSimpleWaitUntilPedIsOutCar::ProcessPed | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a2f8` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71be28` | CTaskComplexEvasiveDiveAndGetUp::CreateNextSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d50c` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e148` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e37c` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f60c` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fddc` | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateNextSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7223c4` | CTaskComplexTreatAccident::CreateNextSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72248c` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7225c0` | CTaskComplexTreatAccident::ComputeHeading | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72377c` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723858` | CTaskComplexPresentIDToCop::CreateFirstSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b2f4` | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cc58` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cdb0` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e54c` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e7d4` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f99c` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731f58` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732384` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736e80` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736ee0` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d8a8` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7417d0` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74195c` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7423bc` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742598` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742bb4` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742dc4` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743164` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743570` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b160` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c834` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751c7c` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754e2c` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754ef0` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7551e8` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7553c4` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7556e0` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755890` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755a30` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756ad4` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762720` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76272c` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763070` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765b64` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766194` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7663f8` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b75c0` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b78b8` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7ac8` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697af0` | CPed::WorkOutHeadingForMovingFirstPerson | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7238e8` | CTaskComplexPresentIDToCop::ComputeTargetHeading | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d1dc` | CTaskGangHassleVehicle::GetTargetHeading | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73753c` | CTaskComplexWander::ComputeTargetHeading | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbad0` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe7f4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGeneral::LimitRadianAngle | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

