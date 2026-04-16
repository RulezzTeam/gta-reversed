# Function: `SetModelTxdIsDeletable`

> **Qualified Name:** `CStreaming::SetModelTxdIsDeletable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ca0` |
| **Signature** | `void SetModelTxdIsDeletable(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ca0` .. `0x327caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ca0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetModelTxdIsDeletable(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelTxdIsDeletable @ 0x499150 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::SetModelTxdIsDeletable(int32 index)

{
  SetModelTxdIsDeletable(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327cac` | **CALL** | `` | `(ram, 0x499150, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ca0 | — |
| stmt_0 | StmtNode | call | 0x327cac | 0 |
| expr_1 | ExprNode | None (ram, 0x499150, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327cac | (ram, 0x499150, 8)((register, 0x4000, 4)) |  | (ram, 0x499150, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ca0\n0x327cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ca0 | 0x327cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ca0\n0x327caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ca0 | 0x327caf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelTxdIsDeletable["SetModelTxdIsDeletable"]
    DoTrainGenerationAndRemoval_caller["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller --> SetModelTxdIsDeletable
    RemoveSpecificDriverModelsForCar_caller["RemoveSpecificDriverModelsForCar"]
    RemoveSpecificDriverModelsForCar_caller --> SetModelTxdIsDeletable
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> SetModelTxdIsDeletable
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> SetModelTxdIsDeletable
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> SetModelTxdIsDeletable
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    SetModelTxdIsDeletable -->|"call"| SetModelTxdIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `RemoveSpecificDriverModelsForCar` | `CPopulation` | `0x6d09ac` |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x499150` | `0x327cac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3ba0` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ea8` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569eb8` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ec8` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ed8` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d1fc` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a456c` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a44` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a6c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStreaming::SetModelTxdIsDeletable | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

