# Function: `FlushQueuedText`

> **Qualified Name:** `CHID::FlushQueuedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff80` |
| **Signature** | `void FlushQueuedText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff80` .. `0x31ff8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff80
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void FlushQueuedText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushQueuedText @ 0x446b34 | CHID
 */

void CHID::FlushQueuedText(void)

{
  FlushQueuedText();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff8c` | **CALL** | `` | `(ram, 0x446b34, 8)` | Direct function call |
| 1 | `0x31ff8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ff80 | — |
| stmt_0 | StmtNode | call | 0x31ff8c | 0 |
| expr_1 | ExprNode | None (ram, 0x446b34, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ff8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff8c | (ram, 0x446b34, 8)() |  | (ram, 0x446b34, 8) | inferred |
| 1 | 0x31ff8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff80\n0x31ff8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff80 | 0x31ff8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff80\n0x31ff8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff80 | 0x31ff8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446b34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushQueuedText["FlushQueuedText"]
    Idle_caller["Idle"]
    Idle_caller --> FlushQueuedText
    FlushQueuedText_callee["FlushQueuedText"]
    FlushQueuedText -->|"call"| FlushQueuedText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushQueuedText` | `CHID` | `0x446b34` | `0x31ff8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d922c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHID::FlushQueuedText | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
