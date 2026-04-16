# Function: `ShutDownForRestart`

> **Qualified Name:** `CGame::ShutDownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328790` |
| **Signature** | `void ShutDownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328790` .. `0x32879f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328790
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void ShutDownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutDownForRestart @ 0x5d5ef4 | CGame
 */

void CGame::ShutDownForRestart(void)

{
  ShutDownForRestart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32879c` | **CALL** | `` | `(ram, 0x5d5ef4, 8)` | Direct function call |
| 1 | `0x32879c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328790 | — |
| stmt_0 | StmtNode | call | 0x32879c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d5ef4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32879c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32879c | (ram, 0x5d5ef4, 8)() |  | (ram, 0x5d5ef4, 8) | inferred |
| 1 | 0x32879c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328790\n0x32879c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328790 | 0x32879c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328790\n0x32879f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328790 | 0x32879f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5ef4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutDownForRestart["ShutDownForRestart"]
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> ShutDownForRestart
    ShutDownForRestart_callee["ShutDownForRestart"]
    ShutDownForRestart -->|"call"| ShutDownForRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameRestart` | `—` | `0x80a528` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` | `0x32879c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a570` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a5e0` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGame::ShutDownForRestart | CGame | DATA | Yes | Yes |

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

