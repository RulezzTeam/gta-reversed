# Function: `FinalShutdown`

> **Qualified Name:** `CGame::FinalShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fd70` |
| **Signature** | `void FinalShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fd70` .. `0x31fd7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fd70
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void FinalShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FinalShutdown @ 0x5d5a38 | CGame
 */

void CGame::FinalShutdown(void)

{
  FinalShutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fd7c` | **CALL** | `` | `(ram, 0x5d5a38, 8)` | Direct function call |
| 1 | `0x31fd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fd70 | — |
| stmt_0 | StmtNode | call | 0x31fd7c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d5a38, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fd7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fd7c | (ram, 0x5d5a38, 8)() |  | (ram, 0x5d5a38, 8) | inferred |
| 1 | 0x31fd7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd70\n0x31fd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fd70 | 0x31fd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd70\n0x31fd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fd70 | 0x31fd7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5a38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinalShutdown["FinalShutdown"]
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> FinalShutdown
    FinalShutdown_callee["FinalShutdown"]
    FinalShutdown -->|"call"| FinalShutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppEventHandler` | `—` | `0x5d9438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FinalShutdown` | `CGame` | `0x5d5a38` | `0x31fd7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9500` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGame::FinalShutdown | CGame | DATA | Yes | Yes |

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

