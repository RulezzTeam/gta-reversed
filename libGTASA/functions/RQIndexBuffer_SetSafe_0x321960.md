# Function: `SetSafe`

> **Qualified Name:** `RQIndexBuffer::SetSafe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321960` |
| **Signature** | `void SetSafe(void)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321960` .. `0x32196f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321960
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void SetSafe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSafe @ 0x360860 | RQIndexBuffer
 */

void RQIndexBuffer::SetSafe(void)

{
  SetSafe();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32196c` | **CALL** | `` | `(ram, 0x360860, 8)` | Direct function call |
| 1 | `0x32196c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321960 | — |
| stmt_0 | StmtNode | call | 0x32196c | 0 |
| expr_1 | ExprNode | None (ram, 0x360860, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32196c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32196c | (ram, 0x360860, 8)() |  | (ram, 0x360860, 8) | inferred |
| 1 | 0x32196c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321960\n0x32196c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321960 | 0x32196c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321960\n0x32196f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321960 | 0x32196f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x360860, 8) |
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
| `SetSafe` | `RQIndexBuffer` | `0x360860` | `0x32196c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367a28` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RQIndexBuffer::SetSafe | RQIndexBuffer | DATA | Yes | Yes |

## Class Context: `RQIndexBuffer`

```mermaid
classDiagram
    class RQIndexBuffer {
        _func_int * * _vptr$RQIndexBuffer
        RQIndexBufferFormat format
        Delete()
        Create()
        SetSafe()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

