# Function: `Init`

> **Qualified Name:** `CInformFriendsEventQueue::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cba0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformFriendsEventQueue` |
| **Class** | `CInformFriendsEventQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cba0` .. `0x32cbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cba0
 * Qualified namespace: CInformFriendsEventQueue
 * Class / struct (namespace): CInformFriendsEventQueue
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x5417c0 | CInformFriendsEventQueue
 */

void CInformFriendsEventQueue::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cbac` | **CALL** | `` | `(ram, 0x5417c0, 8)` | Direct function call |
| 1 | `0x32cbac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32cba0 | — |
| stmt_0 | StmtNode | call | 0x32cbac | 0 |
| expr_1 | ExprNode | None (ram, 0x5417c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cbac | (ram, 0x5417c0, 8)() |  | (ram, 0x5417c0, 8) | inferred |
| 1 | 0x32cbac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cba0\n0x32cbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cba0 | 0x32cbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cba0\n0x32cbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cba0 | 0x32cbaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5417c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init2_caller["Init2"]
    Init2_caller --> Init
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CInformFriendsEventQueue` | `0x5417c0` | `0x32cbac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f36a4` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f7a4` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CInformFriendsEventQueue::Init | CInformFriendsEventQueue | DATA | Yes | Yes |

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

