# Function: `AddIplsNeededAtPosn`

> **Qualified Name:** `CIplStore::AddIplsNeededAtPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320530` |
| **Signature** | `void AddIplsNeededAtPosn(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320530` .. `0x32053f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320530
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void AddIplsNeededAtPosn(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIplsNeededAtPosn @ 0x43c140 | CIplStore
 * TYPE: CVector * | CVector
 */

void CIplStore::AddIplsNeededAtPosn(CVector *posn)

{
  AddIplsNeededAtPosn(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32053c` | **CALL** | `` | `(ram, 0x43c140, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32053c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320530 | — |
| stmt_0 | StmtNode | call | 0x32053c | 0 |
| expr_1 | ExprNode | None (ram, 0x43c140, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32053c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32053c | (ram, 0x43c140, 8)((register, 0x4000, 8)) |  | (ram, 0x43c140, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32053c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320530\n0x32053c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320530 | 0x32053c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320530\n0x32053f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320530 | 0x32053f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddIplsNeededAtPosn["AddIplsNeededAtPosn"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> AddIplsNeededAtPosn
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> AddIplsNeededAtPosn
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> AddIplsNeededAtPosn
    Update_caller["Update"]
    Update_caller --> AddIplsNeededAtPosn
    AddIplsNeededAtPosn_callee["AddIplsNeededAtPosn"]
    AddIplsNeededAtPosn -->|"call"| AddIplsNeededAtPosn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIplsNeededAtPosn` | `CIplStore` | `0x43c140` | `0x32053c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49267c` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca684` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65054c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f044` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CIplStore::AddIplsNeededAtPosn | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

