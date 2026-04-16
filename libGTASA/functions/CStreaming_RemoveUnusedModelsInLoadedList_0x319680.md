# Function: `RemoveUnusedModelsInLoadedList`

> **Qualified Name:** `CStreaming::RemoveUnusedModelsInLoadedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319680` |
| **Signature** | `void RemoveUnusedModelsInLoadedList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319680` .. `0x31968f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319680
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveUnusedModelsInLoadedList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveUnusedModelsInLoadedList @ 0x497c6c | CStreaming
 */

void CStreaming::RemoveUnusedModelsInLoadedList(void)

{
  RemoveUnusedModelsInLoadedList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31968c` | **CALL** | `` | `(ram, 0x497c6c, 8)` | Direct function call |
| 1 | `0x31968c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319680 | — |
| stmt_0 | StmtNode | call | 0x31968c | 0 |
| expr_1 | ExprNode | None (ram, 0x497c6c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31968c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31968c | (ram, 0x497c6c, 8)() |  | (ram, 0x497c6c, 8) | inferred |
| 1 | 0x31968c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319680\n0x31968c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319680 | 0x31968c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319680\n0x31968f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319680 | 0x31968f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x497c6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUnusedModelsInLoadedList["RemoveUnusedModelsInLoadedList"]
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> RemoveUnusedModelsInLoadedList
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> RemoveUnusedModelsInLoadedList
    RemoveUnusedModelsInLoadedList_callee["RemoveUnusedModelsInLoadedList"]
    RemoveUnusedModelsInLoadedList -->|"call"| RemoveUnusedModelsInLoadedList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveUnusedModelsInLoadedList` | `CStreaming` | `0x497c6c` | `0x31968c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd5f4` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fccc` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CStreaming::RemoveUnusedModelsInLoadedList | CStreaming | DATA | Yes | Yes |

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

