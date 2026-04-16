# Function: `JoinCarWithRoadSystem`

> **Qualified Name:** `CCarCtrl::JoinCarWithRoadSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32df30` |
| **Signature** | `void JoinCarWithRoadSystem(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32df30` .. `0x32df3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32df30
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void JoinCarWithRoadSystem(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystem @ 0x4afdd8 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarCtrl::JoinCarWithRoadSystem(CVehicle *pVehicle)

{
  JoinCarWithRoadSystem(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32df3c` | **CALL** | `` | `(ram, 0x4afdd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32df3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32df30 | — |
| stmt_0 | StmtNode | call | 0x32df3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4afdd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32df3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32df3c | (ram, 0x4afdd8, 8)((register, 0x4000, 8)) |  | (ram, 0x4afdd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32df3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df30\n0x32df3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32df30 | 0x32df3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df30\n0x32df3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32df30 | 0x32df3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4afdd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JoinCarWithRoadSystem["JoinCarWithRoadSystem"]
    TellCarToBlockOtherCar_caller["TellCarToBlockOtherCar"]
    TellCarToBlockOtherCar_caller --> JoinCarWithRoadSystem
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> JoinCarWithRoadSystem
    TellCarToRamOtherCar_caller["TellCarToRamOtherCar"]
    TellCarToRamOtherCar_caller --> JoinCarWithRoadSystem
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> JoinCarWithRoadSystem
    SetUpCar_caller["SetUpCar"]
    SetUpCar_caller --> JoinCarWithRoadSystem
    BackToCruisingIfNoWantedLevel_caller["BackToCruisingIfNoWantedLevel"]
    BackToCruisingIfNoWantedLevel_caller --> JoinCarWithRoadSystem
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> JoinCarWithRoadSystem
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> JoinCarWithRoadSystem
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> JoinCarWithRoadSystem
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> JoinCarWithRoadSystem
    SetUpCar_caller["SetUpCar"]
    SetUpCar_caller --> JoinCarWithRoadSystem
    _CTaskComplexKillCriminal_caller["~CTaskComplexKillCriminal"]
    _CTaskComplexKillCriminal_caller --> JoinCarWithRoadSystem
    TellCarToFollowOtherCar_caller["TellCarToFollowOtherCar"]
    TellCarToFollowOtherCar_caller --> JoinCarWithRoadSystem
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> JoinCarWithRoadSystem
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> JoinCarWithRoadSystem
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> JoinCarWithRoadSystem
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    JoinCarWithRoadSystem -->|"call"| JoinCarWithRoadSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TellCarToBlockOtherCar` | `CCarAI` | `0x4aa5d8` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `TellCarToRamOtherCar` | `CCarAI` | `0x4aa56c` |
| `ProcessPed` | `CTaskSimpleSetPedAsAutoDriver` | `0x715324` |
| `SetUpCar` | `CTaskComplexCarDriveWander` | `0x7071e8` |
| `BackToCruisingIfNoWantedLevel` | `CCarAI` | `0x4a6d34` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `SetUpCar` | `CTaskComplexCarDriveMission` | `0x707418` |
| `~CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a7d0` |
| `TellCarToFollowOtherCar` | `CCarAI` | `0x4aa644` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` | `0x32df3c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec9d4` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6d9c` | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa594` | CCarAI::TellCarToRamOtherCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa600` | CCarAI::TellCarToBlockOtherCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa674` | CCarAI::TellCarToFollowOtherCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee598` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a280` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70722c` | CTaskComplexCarDriveWander::SetUpCar | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70744c` | CTaskComplexCarDriveMission::SetUpCar | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715338` | CTaskSimpleSetPedAsAutoDriver::ProcessPed | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a8b4` | CTaskComplexKillCriminal::~CTaskComplexKillCriminal | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cdc0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cff0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8598` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515d50` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5dac` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfd88` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCarCtrl::JoinCarWithRoadSystem | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

