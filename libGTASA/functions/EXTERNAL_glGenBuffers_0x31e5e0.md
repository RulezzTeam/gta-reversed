# Function: `glGenBuffers`

> **Qualified Name:** `<EXTERNAL>::glGenBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e5e0` |
| **Signature** | `undefined glGenBuffers(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e5e0` .. `0x31e5ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e5e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glGenBuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGenBuffers @ 0xe3e1f8 | <EXTERNAL>
 */

void glGenBuffers(void)

{
  glGenBuffers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e5ec` | **CALL** | `` | `(ram, 0xe3e1f8, 8)` | Direct function call |
| 1 | `0x31e5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e5e0 | — |
| stmt_0 | StmtNode | call | 0x31e5ec | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e1f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e5ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e5ec | (ram, 0xe3e1f8, 8)() |  | (ram, 0xe3e1f8, 8) | inferred |
| 1 | 0x31e5ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5e0\n0x31e5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e5e0 | 0x31e5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5e0\n0x31e5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e5e0 | 0x31e5ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glGenBuffers["glGenBuffers"]
    RQ_Command_rqVertexBufferCreate_caller["RQ_Command_rqVertexBufferCreate"]
    RQ_Command_rqVertexBufferCreate_caller --> glGenBuffers
    RQ_Command_rqIndexBufferCreate_caller["RQ_Command_rqIndexBufferCreate"]
    RQ_Command_rqIndexBufferCreate_caller --> glGenBuffers
    glGenBuffers_callee["glGenBuffers"]
    glGenBuffers -->|"call"| glGenBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqVertexBufferCreate` | `—` | `0x3605dc` |
| `RQ_Command_rqIndexBufferCreate` | `—` | `0x360908` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGenBuffers` | `<EXTERNAL>` | `0xe3e1f8` | `0x31e5ec` | No | Yes | glGenBuffers |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3605fc` | RQ_Command_rqVertexBufferCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360928` | RQ_Command_rqIndexBufferCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::glGenBuffers | <EXTERNAL> | DATA | Yes | Yes |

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

