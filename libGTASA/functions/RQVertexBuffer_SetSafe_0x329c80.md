# Function: `SetSafe`

> **Qualified Name:** `RQVertexBuffer::SetSafe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329c80` |
| **Signature** | `void SetSafe(void)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329c80` .. `0x329c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329c80
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void SetSafe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSafe @ 0x360534 | RQVertexBuffer
 */

void RQVertexBuffer::SetSafe(void)

{
  SetSafe();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329c8c` | **CALL** | `` | `(ram, 0x360534, 8)` | Direct function call |
| 1 | `0x329c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329c80 | — |
| stmt_0 | StmtNode | call | 0x329c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x360534, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329c8c | (ram, 0x360534, 8)() |  | (ram, 0x360534, 8) | inferred |
| 1 | 0x329c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c80\n0x329c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329c80 | 0x329c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c80\n0x329c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329c80 | 0x329c8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x360534, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSafe["SetSafe"]
    GraphicsThread_caller["GraphicsThread"]
    GraphicsThread_caller --> SetSafe
    SetSafe_callee["SetSafe"]
    SetSafe -->|"call"| SetSafe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GraphicsThread` | `—` | `0x367968` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSafe` | `RQVertexBuffer` | `0x360534` | `0x329c8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367a2c` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RQVertexBuffer::SetSafe | RQVertexBuffer | DATA | Yes | Yes |

## Class Context: `RQVertexBuffer`

```mermaid
classDiagram
    class RQVertexBuffer {
        _func_int * * _vptr$RQVertexBuffer
        Delete()
        Set()
        Set()
        Update()
        Create()
    }
    note "No inheritance relations found"
```

