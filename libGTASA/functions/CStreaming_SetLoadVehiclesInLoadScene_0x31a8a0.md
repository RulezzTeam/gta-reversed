# Function: `SetLoadVehiclesInLoadScene`

> **Qualified Name:** `CStreaming::SetLoadVehiclesInLoadScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a8a0` |
| **Signature** | `void SetLoadVehiclesInLoadScene(bool bLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a8a0` .. `0x31a8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a8a0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetLoadVehiclesInLoadScene(bool bLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLoadVehiclesInLoadScene @ 0x496e60 | CStreaming
 * TYPE: bool | bool
 */

void CStreaming::SetLoadVehiclesInLoadScene(bool bLoad)

{
  SetLoadVehiclesInLoadScene(bLoad);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a8ac` | **CALL** | `` | `(ram, 0x496e60, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31a8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLoad | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLoad | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a8a0 | — |
| stmt_0 | StmtNode | call | 0x31a8ac | 0 |
| expr_1 | ExprNode | None (ram, 0x496e60, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31a8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a8ac | (ram, 0x496e60, 8)((register, 0x4000, 1)) |  | (ram, 0x496e60, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31a8ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8a0\n0x31a8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a8a0 | 0x31a8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8a0\n0x31a8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a8a0 | 0x31a8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLoad | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x496e60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLoadVehiclesInLoadScene["SetLoadVehiclesInLoadScene"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> SetLoadVehiclesInLoadScene
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> SetLoadVehiclesInLoadScene
    SetLoadVehiclesInLoadScene_callee["SetLoadVehiclesInLoadScene"]
    SetLoadVehiclesInLoadScene -->|"call"| SetLoadVehiclesInLoadScene_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLoadVehiclesInLoadScene` | `CStreaming` | `0x496e60` | `0x31a8ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cab90` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caba0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f04c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f070` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::SetLoadVehiclesInLoadScene | CStreaming | DATA | Yes | Yes |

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

