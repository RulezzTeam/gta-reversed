# Function: `alSourceQueueBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31baa0` |
| **Signature** | `void alSourceQueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31baa0` .. `0x31baaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31baa0
 * Signature: void alSourceQueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourceQueueBuffers @ 0x40dfac | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

void alSourceQueueBuffers(ALuint source,ALsizei nb,ALuint *buffers)

{
  alSourceQueueBuffers(source,nb,buffers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31baac` | **CALL** | `` | `(ram, 0x40dfac, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31baac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| nb | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| buffers | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| nb | typedef ALsizei int | 1 |
| buffers | ALuint * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31baa0 | — |
| stmt_0 | StmtNode | call | 0x31baac | 0 |
| expr_1 | ExprNode | None (ram, 0x40dfac, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31baac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31baac | (ram, 0x40dfac, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40dfac, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31baac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31baa0\n0x31baac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31baa0 | 0x31baac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31baa0\n0x31baaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31baa0 | 0x31baaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | nb | typedef ALsizei int |
| parameter | buffers | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40dfac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourceQueueBuffers["alSourceQueueBuffers"]
    Play_caller["Play"]
    Play_caller --> alSourceQueueBuffers
    QueueBuffer_caller["QueueBuffer"]
    QueueBuffer_caller --> alSourceQueueBuffers
    OALService_caller["OALService"]
    OALService_caller --> alSourceQueueBuffers
    Update_caller["Update"]
    Update_caller --> alSourceQueueBuffers
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    alSourceQueueBuffers -->|"call"| alSourceQueueBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `OALSource` | `0x43a750` |
| `QueueBuffer` | `OALSource` | `0x43a65c` |
| `OALService` | `—` | `0x439c5c` |
| `Update` | `OALSource` | `0x439d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourceQueueBuffers` | `—` | `0x40dfac` | `0x31baac` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439d38` | OALService | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439dc8` | OALSource::Update | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a690` | OALSource::QueueBuffer | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a788` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a79c` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a7b0` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a7c4` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a7d8` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a7ec` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a800` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a814` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a828` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a83c` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a850` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | alSourceQueueBuffers | — | DATA | Yes | Yes |
