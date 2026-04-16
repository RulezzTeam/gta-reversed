# Function: `CTaskComplexLeaveCar`

> **Qualified Name:** `CTaskComplexLeaveCar::CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f480` |
| **Signature** | `void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f480` .. `0x32f48f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f480
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveCar @ 0x702adc | CTaskComplexLeaveCar
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveCar::CTaskComplexLeaveCar
          (CTaskComplexLeaveCar *this,CVehicle *pTargetVehicle,int iTargetDoor,int iDelayTime,
          bool bSensibleLeaveCar,bool bForceGetOut)

{
  CTaskComplexLeaveCar(this,pTargetVehicle,iTargetDoor,iDelayTime,bSensibleLeaveCar,bForceGetOut);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f48c` | **CALL** | `` | `(ram, 0x702adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iDelayTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bForceGetOut | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bSensibleLeaveCar | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iDelayTime | int | 1 |
| iTargetDoor | int | 1 |
| bForceGetOut | bool | 1 |
| bSensibleLeaveCar | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f480 | — |
| stmt_0 | StmtNode | call | 0x32f48c | 0 |
| expr_1 | ExprNode | None (ram, 0x702adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f48c | (ram, 0x702adc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x702adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f48c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f480\n0x32f48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f480 | 0x32f48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f480\n0x32f48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f480 | 0x32f48f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iDelayTime | int |
| parameter | iTargetDoor | int |
| parameter | bForceGetOut | bool |
| parameter | bSensibleLeaveCar | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x702adc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCar["CTaskComplexLeaveCar"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> CTaskComplexLeaveCar
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexLeaveCar
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexLeaveCar
    Process_caller["Process"]
    Process_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    ComputeResponsLeaderQuitEnteringCar_caller["ComputeResponsLeaderQuitEnteringCar"]
    ComputeResponsLeaderQuitEnteringCar_caller --> CTaskComplexLeaveCar
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    TellOccupantsToLeaveCar_caller["TellOccupantsToLeaveCar"]
    TellOccupantsToLeaveCar_caller --> CTaskComplexLeaveCar
    ComputeCopCarBeingStolenResponse_caller["ComputeCopCarBeingStolenResponse"]
    ComputeCopCarBeingStolenResponse_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexLeaveCar
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    ComputeCarUpsideDownResponse_caller["ComputeCarUpsideDownResponse"]
    ComputeCarUpsideDownResponse_caller --> CTaskComplexLeaveCar
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexLeaveCar
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CTaskComplexLeaveCar -->|"call"| CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69340c` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCar` | `0x6e9e74` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe470` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69213c` |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` |
| `CreateTask` | `CTaskComplexLeaveCar` | `0x687014` |
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7144b4` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `CreateSubTask` | `CTaskComplexDestroyCar` | `0x6e9d54` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c138` |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x4a95dc` |
| `ComputeCopCarBeingStolenResponse` | `CEventHandler` | `0x558bdc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690e6c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` |
| `ComputeCarUpsideDownResponse` | `CEventHandler` | `0x559624` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fbac` |
| `CreateFirstSubTask` | `CTaskComplexGangFollower` | `0x72a1e8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e8f8` |
| `CreateFirstSubTask` | `CTaskGangHassleVehicle` | `0x72c360` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d760` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x702adc` | `0x32f48c` | No | No |  |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe4e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c1b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cae4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687128` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d7d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e000` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e974` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f2a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fc28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690558` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ee8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691818` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6921b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692ae8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693488` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693db8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9670` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a96d8` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553f30` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557f28` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558c38` | CEventHandler::ComputeCopCarBeingStolenResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5596ac` | CEventHandler::ComputeCarUpsideDownResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee3c0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eee00` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af6d4` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af79c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af8dc` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af958` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3210` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e35e4` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e398c` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9da4` | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9f2c` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebdd4` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0e30` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714614` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723248` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a250` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c578` | CTaskGangHassleVehicle::CreateFirstSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ff28` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732694` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733f50` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735c80` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736e2c` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b85c` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7512fc` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b19c` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762f10` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765cfc` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76623c` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766354` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768fd4` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769198` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7698f0` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cee4` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722dcc` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d268` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b34c` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5566d8` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522d58` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5591b0` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520e5c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551014` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55142c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
