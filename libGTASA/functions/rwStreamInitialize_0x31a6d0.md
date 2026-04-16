# Function: `_rwStreamInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a6d0` |
| **Signature** | `RwStream * _rwStreamInitialize(RwStream * stream, RwBool rwOwned, RwStreamType type, RwStreamAccessType accessType, void * pData)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a6d0` .. `0x31a6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a6d0
 * Signature: RwStream * _rwStreamInitialize(RwStream * stream, RwBool rwOwned, RwStreamType type, RwStreamAccessType accessType, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamInitialize @ 0x3807a8 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStreamType | RwStreamType
 * TYPE: RwStreamAccessType | RwStreamAccessType
 * TYPE: void * | void
 */

RwStream *
_rwStreamInitialize(RwStream *stream,RwBool rwOwned,RwStreamType type,RwStreamAccessType accessType,
                   void *pData)

{
  RwStream *pRVar1;
  
  pRVar1 = _rwStreamInitialize(stream,rwOwned,type,accessType,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a6dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3807a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a6dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| rwOwned | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| accessType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| rwOwned | typedef RwBool RwInt32 | 1 |
| type | RwStreamType | 1 |
| accessType | RwStreamAccessType | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a6d0 | — |
| stmt_0 | StmtNode | call | 0x31a6dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3807a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a6dc | (register, 0x4000, 8) = (ram, 0x3807a8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x3807a8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a6dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6d0\n0x31a6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a6d0 | 0x31a6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6d0\n0x31a6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a6d0 | 0x31a6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | rwOwned | typedef RwBool RwInt32 |
| parameter | type | RwStreamType |
| parameter | accessType | RwStreamAccessType |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3807a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamInitialize["_rwStreamInitialize"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> _rwStreamInitialize
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> _rwStreamInitialize
    _rwStreamInitialize_callee["_rwStreamInitialize"]
    _rwStreamInitialize -->|"call"| _rwStreamInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamInitialize` | `—` | `0x3807a8` | `0x31a6dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49517c` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4953e8` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4959b8` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rwStreamInitialize | — | DATA | Yes | Yes |
