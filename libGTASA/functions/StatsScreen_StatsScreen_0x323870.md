# Function: `StatsScreen`

> **Qualified Name:** `StatsScreen::StatsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323870` |
| **Signature** | `void StatsScreen(StatsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `StatsScreen` |
| **Class** | `StatsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323870` .. `0x32387f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323870
 * Qualified namespace: StatsScreen
 * Class / struct (namespace): StatsScreen
 * Signature: void StatsScreen(StatsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StatsScreen @ 0x464a80 | StatsScreen
 * TYPE: StatsScreen * | StatsScreen
 */

void __thiscall StatsScreen::StatsScreen(StatsScreen *this)

{
  StatsScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32387c` | **CALL** | `` | `(ram, 0x464a80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32387c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | StatsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323870 | — |
| stmt_0 | StmtNode | call | 0x32387c | 0 |
| expr_1 | ExprNode | None (ram, 0x464a80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32387c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32387c | (ram, 0x464a80, 8)((register, 0x4000, 8)) |  | (ram, 0x464a80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32387c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323870\n0x32387c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323870 | 0x32387c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323870\n0x32387f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323870 | 0x32387f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | StatsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StatsScreen["StatsScreen"]
    OnStats_caller["OnStats"]
    OnStats_caller --> StatsScreen
    StatsScreen_callee["StatsScreen"]
    StatsScreen -->|"call"| StatsScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnStats` | `FlowScreen` | `0x45a244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StatsScreen` | `StatsScreen` | `0x464a80` | `0x32387c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a25c` | FlowScreen::OnStats | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | StatsScreen::StatsScreen | StatsScreen | DATA | Yes | Yes |

## Class Context: `StatsScreen`

```mermaid
classDiagram
    class StatsScreen {
        SelectScreen super_SelectScreen
        float scrollPos
        int currentCategory
        CVector2D lastCoords
        StatsScreen()
        StatsScreen()
        StatsCat()
        virtual ~StatsScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926310`
