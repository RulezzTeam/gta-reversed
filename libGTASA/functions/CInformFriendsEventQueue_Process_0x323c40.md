# Function: `Process`

> **Qualified Name:** `CInformFriendsEventQueue::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c40` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformFriendsEventQueue` |
| **Class** | `CInformFriendsEventQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c40` .. `0x323c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c40
 * Qualified namespace: CInformFriendsEventQueue
 * Class / struct (namespace): CInformFriendsEventQueue
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x5419dc | CInformFriendsEventQueue
 */

void CInformFriendsEventQueue::Process(void)

{
  Process();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c4c` | **CALL** | `` | `(ram, 0x5419dc, 8)` | Direct function call |
| 1 | `0x323c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323c40 | — |
| stmt_0 | StmtNode | call | 0x323c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x5419dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c4c | (ram, 0x5419dc, 8)() |  | (ram, 0x5419dc, 8) | inferred |
| 1 | 0x323c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c40\n0x323c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c40 | 0x323c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c40\n0x323c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c40 | 0x323c4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5419dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CInformFriendsEventQueue` | `0x5419dc` | `0x323c4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60bf7c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | DATA | Yes | Yes |

## Class Context: `CInformFriendsEventQueue`

```mermaid
classDiagram
    class CInformFriendsEventQueue {
        undefined ?
        Flush()
        Process()
        Init()
        CInformFriendsEventQueue()
        ~CInformFriendsEventQueue()
    }
    note "No inheritance relations found"
```

