# Function: `glBindBuffer`

> **Qualified Name:** `<EXTERNAL>::glBindBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c80` |
| **Signature** | `undefined glBindBuffer(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c80` .. `0x319c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c80
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glBindBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBindBuffer @ 0xe3e048 | <EXTERNAL>
 */

void glBindBuffer(void)

{
  glBindBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c8c` | **CALL** | `` | `(ram, 0xe3e048, 8)` | Direct function call |
| 1 | `0x319c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319c80 | — |
| stmt_0 | StmtNode | call | 0x319c8c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e048, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c8c | (ram, 0xe3e048, 8)() |  | (ram, 0xe3e048, 8) | inferred |
| 1 | 0x319c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c80\n0x319c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c80 | 0x319c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c80\n0x319c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c80 | 0x319c8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glBindBuffer["glBindBuffer"]
    RQ_Command_rqIndexBufferSelect_caller["RQ_Command_rqIndexBufferSelect"]
    RQ_Command_rqIndexBufferSelect_caller --> glBindBuffer
    RQ_Command_rqVertexBufferCreate_caller["RQ_Command_rqVertexBufferCreate"]
    RQ_Command_rqVertexBufferCreate_caller --> glBindBuffer
    RQ_Command_rqVertexBufferSelect_caller["RQ_Command_rqVertexBufferSelect"]
    RQ_Command_rqVertexBufferSelect_caller --> glBindBuffer
    RQ_Command_rqIndexBufferCreate_caller["RQ_Command_rqIndexBufferCreate"]
    RQ_Command_rqIndexBufferCreate_caller --> glBindBuffer
    glBindBuffer_callee["glBindBuffer"]
    glBindBuffer -->|"call"| glBindBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqIndexBufferSelect` | `—` | `0x360940` |
| `RQ_Command_rqVertexBufferCreate` | `—` | `0x3605dc` |
| `RQ_Command_rqVertexBufferSelect` | `—` | `0x360614` |
| `RQ_Command_rqIndexBufferCreate` | `—` | `0x360908` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBindBuffer` | `<EXTERNAL>` | `0xe3e048` | `0x319c8c` | No | Yes | glBindBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360634` | RQ_Command_rqVertexBufferSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36096c` | RQ_Command_rqIndexBufferSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360610` | RQ_Command_rqVertexBufferCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360654` | RQ_Command_rqVertexBufferSelect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36093c` | RQ_Command_rqIndexBufferCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::glBindBuffer | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

