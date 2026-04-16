# Function: `DrasticTidyUpMemory`

> **Qualified Name:** `CGame::DrasticTidyUpMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fb50` |
| **Signature** | `void DrasticTidyUpMemory(bool bWait)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fb50` .. `0x32fb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fb50
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void DrasticTidyUpMemory(bool bWait)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrasticTidyUpMemory @ 0x5d6af4 | CGame
 * TYPE: bool | bool
 */

void CGame::DrasticTidyUpMemory(bool bWait)

{
  DrasticTidyUpMemory(bWait);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fb5c` | **CALL** | `` | `(ram, 0x5d6af4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32fb5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWait | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWait | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fb50 | — |
| stmt_0 | StmtNode | call | 0x32fb5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d6af4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32fb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fb5c | (ram, 0x5d6af4, 8)((register, 0x4000, 1)) |  | (ram, 0x5d6af4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32fb5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb50\n0x32fb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fb50 | 0x32fb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb50\n0x32fb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fb50 | 0x32fb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWait | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6af4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrasticTidyUpMemory["DrasticTidyUpMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> DrasticTidyUpMemory
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> DrasticTidyUpMemory
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> DrasticTidyUpMemory
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> DrasticTidyUpMemory
    DrasticTidyUpMemory_callee["DrasticTidyUpMemory"]
    DrasticTidyUpMemory -->|"call"| DrasticTidyUpMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrasticTidyUpMemory` | `CGame` | `0x5d6af4` | `0x32fb5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd5fc` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569f5c` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fcd4` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650024` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569e50` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGame::DrasticTidyUpMemory | CGame | DATA | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

