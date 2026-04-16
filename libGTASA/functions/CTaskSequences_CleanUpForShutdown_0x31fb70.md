# Function: `CleanUpForShutdown`

> **Qualified Name:** `CTaskSequences::CleanUpForShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fb70` |
| **Signature** | `void CleanUpForShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fb70` .. `0x31fb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fb70
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: void CleanUpForShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpForShutdown @ 0x6f5380 | CTaskSequences
 */

void CTaskSequences::CleanUpForShutdown(void)

{
  CleanUpForShutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fb7c` | **CALL** | `` | `(ram, 0x6f5380, 8)` | Direct function call |
| 1 | `0x31fb7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fb70 | — |
| stmt_0 | StmtNode | call | 0x31fb7c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f5380, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fb7c | (ram, 0x6f5380, 8)() |  | (ram, 0x6f5380, 8) | inferred |
| 1 | 0x31fb7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb70\n0x31fb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fb70 | 0x31fb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb70\n0x31fb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fb70 | 0x31fb7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpForShutdown["CleanUpForShutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> CleanUpForShutdown
    CleanUpForShutdown_callee["CleanUpForShutdown"]
    CleanUpForShutdown -->|"call"| CleanUpForShutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpForShutdown` | `CTaskSequences` | `0x6f5380` | `0x31fb7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c5c` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSequences::CleanUpForShutdown | CTaskSequences | DATA | Yes | Yes |

## Class Context: `CTaskSequences`

```mermaid
classDiagram
    class CTaskSequences {
        undefined ?
        Init()
        CleanUpForShutdown()
        Save()
        GetAvailableSlot()
        Load()
    }
    note "No inheritance relations found"
```

