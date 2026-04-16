# Function: `Init`

> **Qualified Name:** `CInformGroupEventQueue::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d30` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEventQueue` |
| **Class** | `CInformGroupEventQueue` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d30` .. `0x329d3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d30
 * Qualified namespace: CInformGroupEventQueue
 * Class / struct (namespace): CInformGroupEventQueue
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x541d40 | CInformGroupEventQueue
 */

void CInformGroupEventQueue::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d3c` | **CALL** | `` | `(ram, 0x541d40, 8)` | Direct function call |
| 1 | `0x329d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329d30 | — |
| stmt_0 | StmtNode | call | 0x329d3c | 0 |
| expr_1 | ExprNode | None (ram, 0x541d40, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d3c | (ram, 0x541d40, 8)() |  | (ram, 0x541d40, 8) | inferred |
| 1 | 0x329d3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d30\n0x329d3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d30 | 0x329d3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d30\n0x329d3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d30 | 0x329d3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541d40, 8) |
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
| `Init` | `CInformGroupEventQueue` | `0x541d40` | `0x329d3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f36a8` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f7a8` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CInformGroupEventQueue::Init | CInformGroupEventQueue | DATA | Yes | Yes |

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

