# Function: `SetVisibility`

> **Qualified Name:** `CRubbish::SetVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3306d0` |
| **Signature** | `void SetVisibility(bool bRubbishVisible)` |
| **Return Type** | `void` |
| **Namespace** | `CRubbish` |
| **Class** | `CRubbish` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3306d0` .. `0x3306df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3306d0
 * Qualified namespace: CRubbish
 * Class / struct (namespace): CRubbish
 * Signature: void SetVisibility(bool bRubbishVisible)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVisibility @ 0x7dd16c | CRubbish
 * TYPE: bool | bool
 */

void CRubbish::SetVisibility(bool bRubbishVisible)

{
  SetVisibility(bRubbishVisible);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3306dc` | **CALL** | `` | `(ram, 0x7dd16c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3306dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRubbishVisible | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRubbishVisible | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3306d0 | — |
| stmt_0 | StmtNode | call | 0x3306dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7dd16c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3306dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3306dc | (ram, 0x7dd16c, 8)((register, 0x4000, 1)) |  | (ram, 0x7dd16c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3306dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306d0\n0x3306dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3306d0 | 0x3306dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306d0\n0x3306df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3306d0 | 0x3306df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRubbishVisible | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dd16c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVisibility["SetVisibility"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> SetVisibility
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> SetVisibility
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetVisibility
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> SetVisibility
    SetVisibility_callee["SetVisibility"]
    SetVisibility -->|"call"| SetVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVisibility` | `CRubbish` | `0x7dd16c` | `0x3306dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cabe4` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e984` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fe40` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515a40` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRubbish::SetVisibility | CRubbish | DATA | Yes | Yes |

## Class Context: `CRubbish`

```mermaid
classDiagram
    class CRubbish {
        undefined ?
        SetVisibility()
        SetVisibility()
    }
    note "No inheritance relations found"
```

