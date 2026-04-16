# Function: `SetChunksToLoad`

> **Qualified Name:** `CLoadingScreen::SetChunksToLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329330` |
| **Signature** | `void SetChunksToLoad(int num, bool AddTo)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329330` .. `0x32933f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329330
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void SetChunksToLoad(int num, bool AddTo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChunksToLoad @ 0x620718 | CLoadingScreen
 * TYPE: int | int
 * TYPE: bool | bool
 */

void CLoadingScreen::SetChunksToLoad(int num,bool AddTo)

{
  SetChunksToLoad(num,AddTo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32933c` | **CALL** | `` | `(ram, 0x620718, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32933c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| AddTo | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | int | 1 |
| AddTo | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329330 | — |
| stmt_0 | StmtNode | call | 0x32933c | 0 |
| expr_1 | ExprNode | None (ram, 0x620718, 8), (register, 0x4000, 4), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32933c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32933c | (ram, 0x620718, 8)((register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x620718, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x32933c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329330\n0x32933c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329330 | 0x32933c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329330\n0x32933f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329330 | 0x32933f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | int |
| parameter | AddTo | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620718, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChunksToLoad["SetChunksToLoad"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> SetChunksToLoad
    SetChunksToLoad_callee["SetChunksToLoad"]
    SetChunksToLoad -->|"call"| SetChunksToLoad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChunksToLoad` | `CLoadingScreen` | `0x620718` | `0x32933c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a3f8` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CLoadingScreen::SetChunksToLoad | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

