# Function: `alSourceUnqueueBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324290` |
| **Signature** | `void alSourceUnqueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324290` .. `0x32429f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324290
 * Signature: void alSourceUnqueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourceUnqueueBuffers @ 0x40ff84 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

void alSourceUnqueueBuffers(ALuint source,ALsizei nb,ALuint *buffers)

{
  alSourceUnqueueBuffers(source,nb,buffers);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32429c` | **CALL** | `` | `(ram, 0x40ff84, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32429c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324290 | — |
| stmt_0 | StmtNode | call | 0x32429c | 0 |
| expr_1 | ExprNode | None (ram, 0x40ff84, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32429c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32429c | (ram, 0x40ff84, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40ff84, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32429c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324290\n0x32429c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324290 | 0x32429c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324290\n0x32429f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324290 | 0x32429f | 4 |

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
| call_arg | callee: (ram, 0x40ff84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourceUnqueueBuffers["alSourceUnqueueBuffers"]
    OALService_caller["OALService"]
    OALService_caller --> alSourceUnqueueBuffers
    UnqueueBuffers_caller["UnqueueBuffers"]
    UnqueueBuffers_caller --> alSourceUnqueueBuffers
    Update_caller["Update"]
    Update_caller --> alSourceUnqueueBuffers
    alSourceUnqueueBuffers_callee["alSourceUnqueueBuffers"]
    alSourceUnqueueBuffers -->|"call"| alSourceUnqueueBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OALService` | `—` | `0x439c5c` |
| `UnqueueBuffers` | `OALSource` | `0x43a274` |
| `Update` | `OALSource` | `0x439d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourceUnqueueBuffers` | `—` | `0x40ff84` | `0x32429c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439d24` | OALService | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439db4` | OALSource::Update | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2fc` | OALSource::UnqueueBuffers | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | alSourceUnqueueBuffers | — | DATA | Yes | Yes |
