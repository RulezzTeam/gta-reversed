# Function: `glDeleteBuffers`

> **Qualified Name:** `<EXTERNAL>::glDeleteBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f640` |
| **Signature** | `undefined glDeleteBuffers(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f640` .. `0x32f64f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f640
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glDeleteBuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDeleteBuffers @ 0xe3e7d0 | <EXTERNAL>
 */

void glDeleteBuffers(void)

{
  glDeleteBuffers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f64c` | **CALL** | `` | `(ram, 0xe3e7d0, 8)` | Direct function call |
| 1 | `0x32f64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f640 | — |
| stmt_0 | StmtNode | call | 0x32f64c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e7d0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f64c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f64c | (ram, 0xe3e7d0, 8)() |  | (ram, 0xe3e7d0, 8) | inferred |
| 1 | 0x32f64c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f640\n0x32f64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f640 | 0x32f64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f640\n0x32f64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f640 | 0x32f64f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glDeleteBuffers["glDeleteBuffers"]
    RQ_Command_rqIndexBufferDelete_caller["RQ_Command_rqIndexBufferDelete"]
    RQ_Command_rqIndexBufferDelete_caller --> glDeleteBuffers
    RQ_Command_rqVertexBufferDelete_caller["RQ_Command_rqVertexBufferDelete"]
    RQ_Command_rqVertexBufferDelete_caller --> glDeleteBuffers
    glDeleteBuffers_callee["glDeleteBuffers"]
    glDeleteBuffers -->|"call"| glDeleteBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqIndexBufferDelete` | `—` | `0x360a1c` |
| `RQ_Command_rqVertexBufferDelete` | `—` | `0x3606f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDeleteBuffers` | `<EXTERNAL>` | `0xe3e7d0` | `0x32f64c` | No | Yes | glDeleteBuffers |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x360710` | RQ_Command_rqVertexBufferDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360a3c` | RQ_Command_rqIndexBufferDelete | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::glDeleteBuffers | <EXTERNAL> | DATA | Yes | Yes |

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

