# Function: `Flush`

> **Qualified Name:** `CInformGroupEventQueue::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f710` |
| **Signature** | `void Flush(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEventQueue` |
| **Class** | `CInformGroupEventQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f710` .. `0x32f71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f710
 * Qualified namespace: CInformGroupEventQueue
 * Class / struct (namespace): CInformGroupEventQueue
 * Signature: void Flush(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x541db4 | CInformGroupEventQueue
 */

void CInformGroupEventQueue::Flush(void)

{
  Flush();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f71c` | **CALL** | `` | `(ram, 0x541db4, 8)` | Direct function call |
| 1 | `0x32f71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f710 | — |
| stmt_0 | StmtNode | call | 0x32f71c | 0 |
| expr_1 | ExprNode | None (ram, 0x541db4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f71c | (ram, 0x541db4, 8)() |  | (ram, 0x541db4, 8) | inferred |
| 1 | 0x32f71c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f710\n0x32f71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f710 | 0x32f71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f710\n0x32f71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f710 | 0x32f71f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541db4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CInformGroupEventQueue` | `0x541db4` | `0x32f71c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c60` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CInformGroupEventQueue::Flush | CInformGroupEventQueue | DATA | Yes | Yes |

## Class Context: `CInformGroupEventQueue`

```mermaid
classDiagram
    class CInformGroupEventQueue {
        undefined ?
        Process()
        Init()
        Flush()
        CInformGroupEventQueue()
        ~CInformGroupEventQueue()
    }
    note "No inheritance relations found"
```

