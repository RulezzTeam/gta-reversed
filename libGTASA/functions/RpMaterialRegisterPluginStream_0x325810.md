# Function: `RpMaterialRegisterPluginStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325810` |
| **Signature** | `RwInt32 RpMaterialRegisterPluginStream(RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325810` .. `0x32581f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325810
 * Signature: RwInt32 RpMaterialRegisterPluginStream(RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialRegisterPluginStream @ 0x3be7a0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwIn | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 RpMaterialRegisterPluginStream
                  (RwUInt32 pluginID,RwPluginDataChunkReadCallBack readCB,
                  RwPluginDataChunkWriteCallBack writeCB,RwPluginDataChunkGetSizeCallBack getSizeCB)

{
  RwInt32 RVar1;
  
  RVar1 = RpMaterialRegisterPluginStream(pluginID,readCB,writeCB,getSizeCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32581c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3be7a0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32581c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32581c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pluginID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| readCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| writeCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| getSizeCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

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
| pluginID | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325810 | — |
| stmt_0 | StmtNode | call | 0x32581c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3be7a0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32581c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32581c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32581c | (register, 0x4000, 4) = (ram, 0x3be7a0, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3be7a0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32581c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32581c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325810\n0x32581c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325810 | 0x32581c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325810\n0x32581f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325810 | 0x32581f | 4 |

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
| call_arg | callee: (ram, 0x3be7a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialRegisterPluginStream["RpMaterialRegisterPluginStream"]
    RpUVAnimPluginAttach_caller["RpUVAnimPluginAttach"]
    RpUVAnimPluginAttach_caller --> RpMaterialRegisterPluginStream
    RegisterPlugin_caller["RegisterPlugin"]
    RegisterPlugin_caller --> RpMaterialRegisterPluginStream
    RpMatFXPluginAttach_caller["RpMatFXPluginAttach"]
    RpMatFXPluginAttach_caller --> RpMaterialRegisterPluginStream
    _rpMaterialRegisterMultiTexturePlugin_caller["_rpMaterialRegisterMultiTexturePlugin"]
    _rpMaterialRegisterMultiTexturePlugin_caller --> RpMaterialRegisterPluginStream
    RpMaterialRegisterPluginStream_callee["RpMaterialRegisterPluginStream"]
    RpMaterialRegisterPluginStream -->|"call"| RpMaterialRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimPluginAttach` | `—` | `0x35e918` |
| `RegisterPlugin` | `CCustomCarEnvMapPipeline` | `0x48e01c` |
| `RpMatFXPluginAttach` | `—` | `0x359bc0` |
| `_rpMaterialRegisterMultiTexturePlugin` | `—` | `0x357be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialRegisterPluginStream` | `—` | `0x3be7a0` | `0x32581c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357c4c` | _rpMaterialRegisterMultiTexturePlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359c38` | RpMatFXPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e990` | RpUVAnimPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e088` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e13c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpMaterialRegisterPluginStream | — | DATA | Yes | Yes |
