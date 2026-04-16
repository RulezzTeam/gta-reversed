# Function: `FindPlayerCentreOfWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dae0` |
| **Signature** | `CVector * FindPlayerCentreOfWorld(Int32 Player)` |
| **Return Type** | `CVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dae0` .. `0x32daef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dae0
 * Signature: CVector * FindPlayerCentreOfWorld(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x5f0480 | (global)
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

CVector * FindPlayerCentreOfWorld(Int32 Player)

{
  CVector *pCVar1;
  
  pCVar1 = FindPlayerCentreOfWorld(Player);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32daec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f0480, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32daec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dae0 | — |
| stmt_0 | StmtNode | call | 0x32daec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f0480, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32daec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32daec | (register, 0x4000, 8) = (ram, 0x5f0480, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f0480, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32daec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dae0\n0x32daec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dae0 | 0x32daec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dae0\n0x32daef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dae0 | 0x32daef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0480, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCentreOfWorld["FindPlayerCentreOfWorld"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> FindPlayerCentreOfWorld
    ManagePopulation_caller["ManagePopulation"]
    ManagePopulation_caller --> FindPlayerCentreOfWorld
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> FindPlayerCentreOfWorld
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> FindPlayerCentreOfWorld
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindPlayerCentreOfWorld
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FindPlayerCentreOfWorld
    CheckIfWithinRangeOfAnyPlayers_caller["CheckIfWithinRangeOfAnyPlayers"]
    CheckIfWithinRangeOfAnyPlayers_caller --> FindPlayerCentreOfWorld
    Update_caller["Update"]
    Update_caller --> FindPlayerCentreOfWorld
    ProcessWaitingForScriptBrainArray_caller["ProcessWaitingForScriptBrainArray"]
    ProcessWaitingForScriptBrainArray_caller --> FindPlayerCentreOfWorld
    GeneratePedsAtStartOfGame_caller["GeneratePedsAtStartOfGame"]
    GeneratePedsAtStartOfGame_caller --> FindPlayerCentreOfWorld
    Update_caller["Update"]
    Update_caller --> FindPlayerCentreOfWorld
    RemoveDistantCars_caller["RemoveDistantCars"]
    RemoveDistantCars_caller --> FindPlayerCentreOfWorld
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> FindPlayerCentreOfWorld
    ManageAllPopulation_caller["ManageAllPopulation"]
    ManageAllPopulation_caller --> FindPlayerCentreOfWorld
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> FindPlayerCentreOfWorld
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    FindPlayerCentreOfWorld -->|"call"| FindPlayerCentreOfWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `ManagePopulation` | `CPopulation` | `0x6cb840` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `PlaceMarker` | `CCheckpoints` | `0x7e88c8` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `CheckIfWithinRangeOfAnyPlayers` | `CCarGenerator` | `0x79021c` |
| `Update` | `CPopulation` | `0x6cb5e0` |
| `ProcessWaitingForScriptBrainArray` | `CTheScripts` | `0x4f9d20` |
| `GeneratePedsAtStartOfGame` | `CPopulation` | `0x6cbd04` |
| `Update` | `CPopCycle` | `0x6c9c1c` |
| `RemoveDistantCars` | `CCarCtrl` | `0x4b02f4` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ManageAllPopulation` | `CPopulation` | `0x6cdca0` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x5f0480` | `0x32daec` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c9ce0` | CPopCycle::Update | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abcdc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf3d4` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0374` | CCarCtrl::RemoveDistantCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b06a0` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9d60` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb798` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbe38` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb8a8` | CPopulation::ManagePopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbf2c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdcd0` | CPopulation::ManageAllPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790248` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7abc` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e892c` | CCheckpoints::PlaceMarker | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509948` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FindPlayerCentreOfWorld | — | DATA | Yes | Yes |
