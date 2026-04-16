# Function: `Menu_DrawLoadScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327540` |
| **Signature** | `void Menu_DrawLoadScreen(bool lastOne, int ChunksToLoad)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327540` .. `0x32754f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327540
 * Signature: void Menu_DrawLoadScreen(bool lastOne, int ChunksToLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_DrawLoadScreen @ 0x467fc0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

void Menu_DrawLoadScreen(bool lastOne,int ChunksToLoad)

{
  Menu_DrawLoadScreen(lastOne,ChunksToLoad);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32754c` | **CALL** | `` | `(ram, 0x467fc0, 8), (register, 0x4000, 1), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32754c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ChunksToLoad | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| lastOne | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ChunksToLoad | int | 1 |
| lastOne | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327540 | — |
| stmt_0 | StmtNode | call | 0x32754c | 0 |
| expr_1 | ExprNode | None (ram, 0x467fc0, 8), (register, 0x4000, 1), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32754c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32754c | (ram, 0x467fc0, 8)((register, 0x4000, 1), (register, 0x4008, 4)) |  | (ram, 0x467fc0, 8), (register, 0x4000, 1), (register, 0x4008, 4) | inferred |
| 1 | 0x32754c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327540\n0x32754c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327540 | 0x32754c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327540\n0x32754f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327540 | 0x32754f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ChunksToLoad | int |
| parameter | lastOne | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_DrawLoadScreen["Menu_DrawLoadScreen"]
    Menu_RetryMissionWrapped_caller["Menu_RetryMissionWrapped"]
    Menu_RetryMissionWrapped_caller --> Menu_DrawLoadScreen
    OnNewGameCheck_caller["OnNewGameCheck"]
    OnNewGameCheck_caller --> Menu_DrawLoadScreen
    Load_caller["Load"]
    Load_caller --> Menu_DrawLoadScreen
    Menu_DrawLoadScreen_callee["Menu_DrawLoadScreen"]
    Menu_DrawLoadScreen -->|"call"| Menu_DrawLoadScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_RetryMissionWrapped` | `—` | `0x457804` |
| `OnNewGameCheck` | `StartGameScreen` | `0x465ea0` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_DrawLoadScreen` | `—` | `0x467fc0` | `0x32754c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465ec4` | StartGameScreen::OnNewGameCheck | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666c4` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457814` | Menu_RetryMissionWrapped | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | Menu_DrawLoadScreen | — | DATA | Yes | Yes |
