# Function: `RemoveCurrentZonesModels`

> **Qualified Name:** `CStreaming::RemoveCurrentZonesModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b520` |
| **Signature** | `void RemoveCurrentZonesModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b520` .. `0x31b52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b520
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveCurrentZonesModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCurrentZonesModels @ 0x49ae2c | CStreaming
 */

void CStreaming::RemoveCurrentZonesModels(void)

{
  RemoveCurrentZonesModels();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b52c` | **CALL** | `` | `(ram, 0x49ae2c, 8)` | Direct function call |
| 1 | `0x31b52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b520 | — |
| stmt_0 | StmtNode | call | 0x31b52c | 0 |
| expr_1 | ExprNode | None (ram, 0x49ae2c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b52c | (ram, 0x49ae2c, 8)() |  | (ram, 0x49ae2c, 8) | inferred |
| 1 | 0x31b52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b520\n0x31b52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b520 | 0x31b52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b520\n0x31b52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b520 | 0x31b52f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ae2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCurrentZonesModels["RemoveCurrentZonesModels"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> RemoveCurrentZonesModels
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> RemoveCurrentZonesModels
    RemoveCurrentZonesModels_callee["RemoveCurrentZonesModels"]
    RemoveCurrentZonesModels -->|"call"| RemoveCurrentZonesModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCurrentZonesModels` | `CStreaming` | `0x49ae2c` | `0x31b52c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569e8c` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fcac` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::RemoveCurrentZonesModels | CStreaming | DATA | Yes | Yes |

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

