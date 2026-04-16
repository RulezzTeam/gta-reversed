# Function: `operator_new`

> **Qualified Name:** `CVehicle::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329490` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329490` .. `0x32949f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329490
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x7a5858 | CVehicle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CVehicle::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32949c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7a5858, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32949c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329490 | — |
| stmt_0 | StmtNode | call | 0x32949c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7a5858, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32949c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32949c | (register, 0x4000, 8) = (ram, 0x7a5858, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7a5858, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32949c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329490\n0x32949c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329490 | 0x32949c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329490\n0x32949f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329490 | 0x32949f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5858, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> operator_new
    GenerateHeli_caller["GenerateHeli"]
    GenerateHeli_caller --> operator_new
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> operator_new
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> operator_new
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> operator_new
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> operator_new
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> operator_new
    TryToGenerateCopCar_caller["TryToGenerateCopCar"]
    TryToGenerateCopCar_caller --> operator_new
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> operator_new
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> operator_new
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> operator_new
    GetNewVehicleDependingOnCarModel_caller["GetNewVehicleDependingOnCarModel"]
    GetNewVehicleDependingOnCarModel_caller --> operator_new
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> operator_new
    RestoreCar_caller["RestoreCar"]
    RestoreCar_caller --> operator_new
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CVehicle` | `0x7a5858` | `0x32949c` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec8f4` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec920` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec93c` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae9c` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf4d4` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afab8` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3c78` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2fe0` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9de0` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee460` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52db08` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f7bc` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f7d8` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f7f4` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe58` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7959f4` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cd44` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cf58` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3128` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aadf4` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae10` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae2c` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae48` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae64` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae80` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaebc` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaed8` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaf00` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3bd8` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3bf8` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3c18` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3c38` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3c58` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3c9c` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3cb8` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3ce4` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9d3c` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9d70` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9d8c` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9da8` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9dc4` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9e00` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9e1c` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9e44` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515c04` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5151a4` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515bb0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515bcc` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515be8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515c24` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515c40` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515c68` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fde8` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe04` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe20` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe3c` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe78` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe94` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78feb0` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fed8` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfc48` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVehicle::operator_new | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
