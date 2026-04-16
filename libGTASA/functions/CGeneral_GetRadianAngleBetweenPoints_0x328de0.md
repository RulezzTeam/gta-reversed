# Function: `GetRadianAngleBetweenPoints`

> **Qualified Name:** `CGeneral::GetRadianAngleBetweenPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328de0` |
| **Signature** | `float GetRadianAngleBetweenPoints(float fX1, float fY1, float fX2, float fY2)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328de0` .. `0x328def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328de0
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float GetRadianAngleBetweenPoints(float fX1, float fY1, float fX2, float fY2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x5d6d7c | CGeneral
 * TYPE: float | float
 */

float CGeneral::GetRadianAngleBetweenPoints(float fX1,float fY1,float fX2,float fY2)

{
  float fVar1;
  
  fVar1 = GetRadianAngleBetweenPoints(fX1,fY1,fX2,fY2);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328dec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5d6d7c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x328dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| fX1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fX2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fY1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fY2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fX1 | float | 1 |
| fX2 | float | 1 |
| fY1 | float | 1 |
| fY2 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fX1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328de0 | — |
| stmt_0 | StmtNode | call | 0x328dec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5d6d7c, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328dec | (register, 0x5000, 4) = (ram, 0x5d6d7c, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x5d6d7c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x328dec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328de0\n0x328dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328de0 | 0x328dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328de0\n0x328def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328de0 | 0x328def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fX1 | float |
| parameter | fX2 | float |
| parameter | fY1 | float |
| parameter | fY2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6d7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadianAngleBetweenPoints["GetRadianAngleBetweenPoints"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetRadianAngleBetweenPoints
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetRadianAngleBetweenPoints
    CharInAngledAreaCheckCommand_caller["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller --> GetRadianAngleBetweenPoints
    WorkOutHeadingForMovingFirstPerson_caller["WorkOutHeadingForMovingFirstPerson"]
    WorkOutHeadingForMovingFirstPerson_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    AimGun_caller["AimGun"]
    AimGun_caller --> GetRadianAngleBetweenPoints
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetRadianAngleBetweenPoints
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    ComputeHeading_caller["ComputeHeading"]
    ComputeHeading_caller --> GetRadianAngleBetweenPoints
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> GetRadianAngleBetweenPoints
    TurnBody_caller["TurnBody"]
    TurnBody_caller --> GetRadianAngleBetweenPoints
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetRadianAngleBetweenPoints
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetRadianAngleBetweenPoints
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> GetRadianAngleBetweenPoints
    GetTargetHeading_caller["GetTargetHeading"]
    GetTargetHeading_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    ComputeAttractHeading_caller["ComputeAttractHeading"]
    ComputeAttractHeading_caller --> GetRadianAngleBetweenPoints
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> GetRadianAngleBetweenPoints
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetRadianAngleBetweenPoints
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> GetRadianAngleBetweenPoints
    FixHeading_caller["FixHeading"]
    FixHeading_caller --> GetRadianAngleBetweenPoints
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    ObjectInAngledAreaCheckCommand_caller["ObjectInAngledAreaCheckCommand"]
    ObjectInAngledAreaCheckCommand_caller --> GetRadianAngleBetweenPoints
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetRadianAngleBetweenPoints
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> GetRadianAngleBetweenPoints
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRadianAngleBetweenPoints
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetRadianAngleBetweenPoints
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> GetRadianAngleBetweenPoints
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetRadianAngleBetweenPoints
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> GetRadianAngleBetweenPoints
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    GetRadianAngleBetweenPoints -->|"call"| GetRadianAngleBetweenPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `ComputeTargetHeading` | `CTaskComplexPresentIDToCop` | `0x7238a4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `CreateFirstSubTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bcc0` |
| `CharInAngledAreaCheckCommand` | `CRunningScript` | `0x517eac` |
| `WorkOutHeadingForMovingFirstPerson` | `CPed` | `0x697a3c` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765258` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea460` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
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
| `ComputeTargetHeading` | `CTaskComplexEvasiveCower` | `0x71fbc0` |
| `TurnBody` | `CPed` | `0x69dca8` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dfe4` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ComputeTargetHeading` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bda8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `CreateNextSubTask` | `CTaskInteriorGoToInfo` | `0x7416c4` |
| `CreateSubTask` | `CTaskComplexEvasiveCower` | `0x71fbd8` |
| `ComputeTargetHeading` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bdd4` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `GetTargetHeading` | `CTaskGangHassleVehicle` | `0x72d170` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ComputeAttractHeading` | `CPedAttractor` | `0x6a008c` |
| `ComputeTargetHeading` | `CTaskComplexEvasiveStep` | `0x71b824` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb6b0` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x5189c8` |
| `FixHeading` | `CTaskSimpleCarAlign` | `0x70df4c` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `CreateSubTask` | `CTaskComplexEvasiveStep` | `0x71b83c` |
| `ObjectInAngledAreaCheckCommand` | `CRunningScript` | `0x518614` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CreateSubTask` | `CTaskComplexTreatAccident` | `0x7223f0` |
| `CreateFirstSubTask` | `CTaskInteriorGoToInfo` | `0x74181c` |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` |
| `CreateSubTask` | `CTaskComplexPresentIDToCop` | `0x723714` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CreateFirstSubTask` | `CTaskComplexEvasiveStep` | `0x71b950` |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorRadiusAngleOffset` | `0x7626b4` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `PointGunAtPosition` | `CPedIK` | `0x6b45a0` |
| `CreateFirstSubTask` | `CTaskComplexEvasiveCower` | `0x71fce8` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `ComputeTargetHeading` | `CTaskComplexWander` | `0x7374e4` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `IsVecIn2dAngledArea` | `—` | `0x509dd8` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `CreateFirstSubTask` | `CTaskComplexPresentIDToCop` | `0x723800` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |
| `ControlSubTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73be80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x5d6d7c` | `0x328dec` | No | No |  |

## Reference Graph

**Incoming:** 98 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe830` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c500` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ddd0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ecc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff74` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691234` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692504` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6937d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccbc4` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509e0c` | IsVecIn2dAngledArea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517fcc` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5186f8` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518a98` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553fec` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5540b4` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5542e4` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555728` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5557bc` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555868` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555978` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697aa4` | CPed::WorkOutHeadingForMovingFirstPerson | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69dcf0` | CPed::TurnBody | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a00bc` | CPedAttractor::ComputeAttractHeading | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a00fc` | CPedAttractor::ComputeAttractHeading | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4d90` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4dc4` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b37e0` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3eec` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4674` | CPedIK::PointGunAtPosition | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b46a0` | CPedIK::PointGunAtPosition | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5be4` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e986c` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e98b4` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea594` | CTaskComplexDestroyCarMelee::CreateFirstSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb818` | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef8e8` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e070` | CTaskSimpleCarAlign::FixHeading | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7160d8` | CTaskSimpleWaitUntilPedIsOutCar::ProcessPed | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719430` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b87c` | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b980` | CTaskComplexEvasiveStep::CreateFirstSubTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bec4` | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d508` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e144` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e378` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f608` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fc18` | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fd18` | CTaskComplexEvasiveCower::CreateFirstSubTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7223c0` | CTaskComplexTreatAccident::CreateNextSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722488` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7225bc` | CTaskComplexTreatAccident::ComputeHeading | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723778` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723854` | CTaskComplexPresentIDToCop::CreateFirstSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7238e0` | CTaskComplexPresentIDToCop::ComputeTargetHeading | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b2f0` | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cc54` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cdac` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d1d4` | CTaskGangHassleVehicle::GetTargetHeading | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e548` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e7cc` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f998` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731f54` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736e7c` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736edc` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737530` | CTaskComplexWander::ComputeTargetHeading | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bd70` | CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73be70` | CTaskComplexTurnToFaceEntityOrCoord::ComputeTargetHeading | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bf0c` | CTaskComplexTurnToFaceEntityOrCoord::ControlSubTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7417cc` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741958` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742594` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742dc0` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74356c` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b14c` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c820` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751c78` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754e18` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754edc` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7550c8` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7553b0` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7556cc` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75587c` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755a1c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756ac0` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758f90` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760820` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76271c` | CEntitySeekPosCalculatorRadiusAngleOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorRadiusAngleOffset | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763058` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765358` | CTaskComplexInvestigateDeadPed::CreateNextSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765b60` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766190` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7663f4` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b75bc` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b78b4` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7ac4` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b838` | CTaskComplexEvasiveStep::ComputeTargetHeading | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bdb4` | CTaskComplexEvasiveDiveAndGetUp::ComputeTargetHeading | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fbd4` | CTaskComplexEvasiveCower::ComputeTargetHeading | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGeneral::GetRadianAngleBetweenPoints | CGeneral | DATA | Yes | Yes |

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

