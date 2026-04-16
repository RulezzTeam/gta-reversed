# Function: `_rwStreamReadChunkHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb50` |
| **Signature** | `RwBool _rwStreamReadChunkHeader(RwStream * stream, RwUInt32 * type, RwUInt32 * length, RwUInt32 * version, RwUInt32 * buildNum)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb50` .. `0x31eb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb50
 * Signature: RwBool _rwStreamReadChunkHeader(RwStream * stream, RwUInt32 * type, RwUInt32 * length, RwUInt32 * version, RwUInt32 * buildNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamReadChunkHeader @ 0x37c8d0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool _rwStreamReadChunkHeader
                 (RwStream *stream,RwUInt32 *type,RwUInt32 *length,RwUInt32 *version,
                 RwUInt32 *buildNum)

{
  RwBool RVar1;
  
  RVar1 = _rwStreamReadChunkHeader(stream,type,length,version,buildNum);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37c8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31eb5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31eb5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| length | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| version | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| buildNum | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| type | RwUInt32 * | 1 |
| length | RwUInt32 * | 1 |
| version | RwUInt32 * | 1 |
| buildNum | RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb50 | — |
| stmt_0 | StmtNode | call | 0x31eb5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37c8d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31eb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eb5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb5c | (register, 0x4000, 4) = (ram, 0x37c8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x37c8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31eb5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31eb5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb50\n0x31eb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb50 | 0x31eb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb50\n0x31eb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb50 | 0x31eb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | type | RwUInt32 * |
| parameter | length | RwUInt32 * |
| parameter | version | RwUInt32 * |
| parameter | buildNum | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37c8d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamReadChunkHeader["_rwStreamReadChunkHeader"]
    _rwStringStreamFindAndRead_caller["_rwStringStreamFindAndRead"]
    _rwStringStreamFindAndRead_caller --> _rwStreamReadChunkHeader
    _rwPluginRegistrySkipDataChunks_caller["_rwPluginRegistrySkipDataChunks"]
    _rwPluginRegistrySkipDataChunks_caller --> _rwStreamReadChunkHeader
    _rwPluginRegistryReadDataChunks_caller["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller --> _rwStreamReadChunkHeader
    _rwStreamReadChunkHeader_callee["_rwStreamReadChunkHeader"]
    _rwStreamReadChunkHeader -->|"call"| _rwStreamReadChunkHeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` |
| `_rwPluginRegistrySkipDataChunks` | `—` | `0x3812c8` |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x380f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamReadChunkHeader` | `—` | `0x37c8d0` | `0x31eb5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36c104` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380ff8` | _rwPluginRegistryReadDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x381318` | _rwPluginRegistrySkipDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rwStreamReadChunkHeader | — | DATA | Yes | Yes |
