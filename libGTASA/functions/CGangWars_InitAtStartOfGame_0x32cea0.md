# Function: `InitAtStartOfGame`

> **Qualified Name:** `CGangWars::InitAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cea0` |
| **Signature** | `void InitAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cea0` .. `0x32ceaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cea0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void InitAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitAtStartOfGame @ 0x4cfb38 | CGangWars
 */

void CGangWars::InitAtStartOfGame(void)

{
  InitAtStartOfGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ceac` | **CALL** | `` | `(ram, 0x4cfb38, 8)` | Direct function call |
| 1 | `0x32ceac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32cea0 | — |
| stmt_0 | StmtNode | call | 0x32ceac | 0 |
| expr_1 | ExprNode | None (ram, 0x4cfb38, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ceac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ceac | (ram, 0x4cfb38, 8)() |  | (ram, 0x4cfb38, 8) | inferred |
| 1 | 0x32ceac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cea0\n0x32ceac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cea0 | 0x32ceac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cea0\n0x32ceaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cea0 | 0x32ceaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfb38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAtStartOfGame["InitAtStartOfGame"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> InitAtStartOfGame
    Init1_caller["Init1"]
    Init1_caller --> InitAtStartOfGame
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    InitAtStartOfGame -->|"call"| InitAtStartOfGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitAtStartOfGame` | `CGangWars` | `0x4cfb38` | `0x32ceac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d10` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e44c` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGangWars::InitAtStartOfGame | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

