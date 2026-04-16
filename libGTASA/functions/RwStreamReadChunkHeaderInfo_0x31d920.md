# Function: `RwStreamReadChunkHeaderInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d920` |
| **Signature** | `RwStream * RwStreamReadChunkHeaderInfo(RwStream * stream, RwChunkHeaderInfo * chunkHeaderInfo)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d920` .. `0x31d92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d920
 * Signature: RwStream * RwStreamReadChunkHeaderInfo(RwStream * stream, RwChunkHeaderInfo * chunkHeaderInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadChunkHeaderInfo @ 0x37cd04 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwChunkHeaderInfo * | RwChunkHeaderInfo
 */

RwStream * RwStreamReadChunkHeaderInfo(RwStream *stream,RwChunkHeaderInfo *chunkHeaderInfo)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamReadChunkHeaderInfo(stream,chunkHeaderInfo);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cd04, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| chunkHeaderInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| chunkHeaderInfo | RwChunkHeaderInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d920 | — |
| stmt_0 | StmtNode | call | 0x31d92c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cd04, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d92c | (register, 0x4000, 8) = (ram, 0x37cd04, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x37cd04, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d92c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d920\n0x31d92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d920 | 0x31d92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d920\n0x31d92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d920 | 0x31d92f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | chunkHeaderInfo | RwChunkHeaderInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cd04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamReadChunkHeaderInfo["RwStreamReadChunkHeaderInfo"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> RwStreamReadChunkHeaderInfo
    RwStreamReadChunkHeaderInfo_callee["RwStreamReadChunkHeaderInfo"]
    RwStreamReadChunkHeaderInfo -->|"call"| RwStreamReadChunkHeaderInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadChunkHeaderInfo` | `—` | `0x37cd04` | `0x31d92c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495340` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwStreamReadChunkHeaderInfo | — | DATA | Yes | Yes |
