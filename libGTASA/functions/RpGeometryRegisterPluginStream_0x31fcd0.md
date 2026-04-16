# Function: `RpGeometryRegisterPluginStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fcd0` |
| **Signature** | `RwInt32 RpGeometryRegisterPluginStream(RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fcd0` .. `0x31fcdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fcd0
 * Signature: RwInt32 RpGeometryRegisterPluginStream(RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryRegisterPluginStream @ 0x3bcf5c | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwIn | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32
 */

RwInt32 RpGeometryRegisterPluginStream
                  (RwUInt32 pluginID,RwPluginDataChunkReadCallBack readCB,
                  RwPluginDataChunkWriteCallBack writeCB,RwPluginDataChunkGetSizeCallBack getSizeCB)

{
  RwInt32 RVar1;
  
  RVar1 = RpGeometryRegisterPluginStream(pluginID,readCB,writeCB,getSizeCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fcdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bcf5c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31fcdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31fcdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| pluginID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| readCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| writeCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| getSizeCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pluginID | typedef RwUInt32 dword | 1 |
| readCB | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| writeCB | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| getSizeCB | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fcd0 | — |
| stmt_0 | StmtNode | call | 0x31fcdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bcf5c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fcdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fcdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fcdc | (register, 0x4000, 4) = (ram, 0x3bcf5c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3bcf5c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fcdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31fcdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcd0\n0x31fcdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fcd0 | 0x31fcdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcd0\n0x31fcdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fcd0 | 0x31fcdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | readCB | typedef RwPluginDataChunkReadCallBack... |
| parameter | writeCB | typedef RwPluginDataChunkWriteCallBac... |
| parameter | getSizeCB | typedef RwPluginDataChunkGetSizeCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bcf5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryRegisterPluginStream["RpGeometryRegisterPluginStream"]
    BreakablePluginAttach_caller["BreakablePluginAttach"]
    BreakablePluginAttach_caller --> RpGeometryRegisterPluginStream
    ExtraVertColourPluginAttach_caller["ExtraVertColourPluginAttach"]
    ExtraVertColourPluginAttach_caller --> RpGeometryRegisterPluginStream
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> RpGeometryRegisterPluginStream
    _rpWorldObjRegisterExtensions_caller["_rpWorldObjRegisterExtensions"]
    _rpWorldObjRegisterExtensions_caller --> RpGeometryRegisterPluginStream
    RpSkinPluginAttach_caller["RpSkinPluginAttach"]
    RpSkinPluginAttach_caller --> RpGeometryRegisterPluginStream
    RpGeometryRegisterPluginStream_callee["RpGeometryRegisterPluginStream"]
    RpGeometryRegisterPluginStream -->|"call"| RpGeometryRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BreakablePluginAttach` | `—` | `0x6397a8` |
| `ExtraVertColourPluginAttach` | `CCustomBuildingDNPipeline` | `0x48bff8` |
| `PluginAttach` | `C2dEffect` | `0x7c0c68` |
| `_rpWorldObjRegisterExtensions` | `—` | `0x3c6f88` |
| `RpSkinPluginAttach` | `—` | `0x35d3fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryRegisterPluginStream` | `—` | `0x3bcf5c` | `0x31fcdc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d4dc` | RpSkinPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c70c8` | _rpWorldObjRegisterExtensions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7148` | _rpWorldObjRegisterExtensions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c064` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63980c` | BreakablePluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0cc8` | C2dEffect::PluginAttach | C2dEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpGeometryRegisterPluginStream | — | DATA | Yes | Yes |
