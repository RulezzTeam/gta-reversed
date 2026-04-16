# Function: `alGenBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327070` |
| **Signature** | `void alGenBuffers(ALsizei n, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327070` .. `0x32707f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327070
 * Signature: void alGenBuffers(ALsizei n, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGenBuffers @ 0x3ee240 | (global)
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

void alGenBuffers(ALsizei n,ALuint *buffers)

{
  alGenBuffers(n,buffers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32707c` | **CALL** | `` | `(ram, 0x3ee240, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32707c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| n | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| buffers | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| buffers | ALuint * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327070 | — |
| stmt_0 | StmtNode | call | 0x32707c | 0 |
| expr_1 | ExprNode | None (ram, 0x3ee240, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32707c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32707c | (ram, 0x3ee240, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x3ee240, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32707c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327070\n0x32707c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327070 | 0x32707c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327070\n0x32707f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327070 | 0x32707f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | buffers | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ee240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGenBuffers["alGenBuffers"]
    SetData_caller["SetData"]
    SetData_caller --> alGenBuffers
    OALBuffer_caller["OALBuffer"]
    OALBuffer_caller --> alGenBuffers
    OALBuffer_caller["OALBuffer"]
    OALBuffer_caller --> alGenBuffers
    alGenBuffers_callee["alGenBuffers"]
    alGenBuffers -->|"call"| alGenBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetData` | `OALSource` | `0x43a47c` |
| `OALBuffer` | `OALBuffer` | `0x439e88` |
| `OALBuffer` | `OALBuffer` | `0x439de8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGenBuffers` | `—` | `0x3ee240` | `0x32707c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439e48` | OALBuffer::OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439efc` | OALBuffer::OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4f0` | OALSource::SetData | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | alGenBuffers | — | DATA | Yes | Yes |
