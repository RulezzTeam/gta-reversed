# Function: `alDeleteBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319060` |
| **Signature** | `void alDeleteBuffers(ALsizei n, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319060` .. `0x31906f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319060
 * Signature: void alDeleteBuffers(ALsizei n, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alDeleteBuffers @ 0x3ee554 | (global)
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

void alDeleteBuffers(ALsizei n,ALuint *buffers)

{
  alDeleteBuffers(n,buffers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31906c` | **CALL** | `` | `(ram, 0x3ee554, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31906c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319060 | — |
| stmt_0 | StmtNode | call | 0x31906c | 0 |
| expr_1 | ExprNode | None (ram, 0x3ee554, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31906c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31906c | (ram, 0x3ee554, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x3ee554, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31906c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319060\n0x31906c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319060 | 0x31906c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319060\n0x31906f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319060 | 0x31906f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | buffers | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ee554, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alDeleteBuffers["alDeleteBuffers"]
    _OALBuffer_caller["~OALBuffer"]
    _OALBuffer_caller --> alDeleteBuffers
    _OALBuffer_caller["~OALBuffer"]
    _OALBuffer_caller --> alDeleteBuffers
    alDeleteBuffers_callee["alDeleteBuffers"]
    alDeleteBuffers -->|"call"| alDeleteBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~OALBuffer` | `OALBuffer` | `0x43a06c` |
| `~OALBuffer` | `OALBuffer` | `0x439fec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alDeleteBuffers` | `—` | `0x3ee554` | `0x31906c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a018` | OALBuffer::~OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a034` | OALBuffer::~OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a098` | OALBuffer::~OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a0b4` | OALBuffer::~OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | alDeleteBuffers | — | DATA | Yes | Yes |
