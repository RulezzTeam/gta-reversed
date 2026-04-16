# Function: `_rwPluginRegistryAddPluginStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cec0` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPluginStream(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cec0` .. `0x32cecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cec0
 * Signature: RwInt32 _rwPluginRegistryAddPluginStream(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPluginStream @ 0x380ed8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwIn | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32
 */

RwInt32 _rwPluginRegistryAddPluginStream
                  (RwPluginRegistry *reg,RwUInt32 pluginID,RwPluginDataChunkReadCallBack readCB,
                  RwPluginDataChunkWriteCallBack writeCB,RwPluginDataChunkGetSizeCallBack getSizeCB)

{
  RwInt32 RVar1;
  
  RVar1 = _rwPluginRegistryAddPluginStream(reg,pluginID,readCB,writeCB,getSizeCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x380ed8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32cecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32cecc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| readCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| writeCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| getSizeCB | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| readCB | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| writeCB | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| getSizeCB | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cec0 | — |
| stmt_0 | StmtNode | call | 0x32cecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x380ed8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cecc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cecc | (register, 0x4000, 4) = (ram, 0x380ed8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x380ed8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32cecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32cecc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cec0\n0x32cecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cec0 | 0x32cecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cec0\n0x32cecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cec0 | 0x32cecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | readCB | typedef RwPluginDataChunkReadCallBack... |
| parameter | writeCB | typedef RwPluginDataChunkWriteCallBac... |
| parameter | getSizeCB | typedef RwPluginDataChunkGetSizeCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380ed8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPluginStream["_rwPluginRegistryAddPluginStream"]
    RpMaterialRegisterPluginStream_caller["RpMaterialRegisterPluginStream"]
    RpMaterialRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RpLightRegisterPluginStream_caller["RpLightRegisterPluginStream"]
    RpLightRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RwTexDictionaryRegisterPluginStream_caller["RwTexDictionaryRegisterPluginStream"]
    RwTexDictionaryRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RpAtomicRegisterPluginStream_caller["RpAtomicRegisterPluginStream"]
    RpAtomicRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RpGeometryRegisterPluginStream_caller["RpGeometryRegisterPluginStream"]
    RpGeometryRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RpClumpRegisterPluginStream_caller["RpClumpRegisterPluginStream"]
    RpClumpRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RpWorldSectorRegisterPluginStream_caller["RpWorldSectorRegisterPluginStream"]
    RpWorldSectorRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RwCameraRegisterPluginStream_caller["RwCameraRegisterPluginStream"]
    RwCameraRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RwTextureRegisterPluginStream_caller["RwTextureRegisterPluginStream"]
    RwTextureRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RpWorldRegisterPluginStream_caller["RpWorldRegisterPluginStream"]
    RpWorldRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    RwFrameRegisterPluginStream_caller["RwFrameRegisterPluginStream"]
    RwFrameRegisterPluginStream_caller --> _rwPluginRegistryAddPluginStream
    _rwPluginRegistryAddPluginStream_callee["_rwPluginRegistryAddPluginStream"]
    _rwPluginRegistryAddPluginStream -->|"call"| _rwPluginRegistryAddPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialRegisterPluginStream` | `—` | `0x3be7a0` |
| `RpLightRegisterPluginStream` | `—` | `0x3bdc68` |
| `RwTexDictionaryRegisterPluginStream` | `—` | `0x36c834` |
| `RpAtomicRegisterPluginStream` | `—` | `0x3bc128` |
| `RpGeometryRegisterPluginStream` | `—` | `0x3bcf5c` |
| `RpClumpRegisterPluginStream` | `—` | `0x3bc198` |
| `RpWorldSectorRegisterPluginStream` | `—` | `0x3c5a2c` |
| `RwCameraRegisterPluginStream` | `—` | `0x36b4ac` |
| `RwTextureRegisterPluginStream` | `—` | `0x36c3dc` |
| `RpWorldRegisterPluginStream` | `—` | `0x3c6bb8` |
| `RwFrameRegisterPluginStream` | `—` | `0x36b888` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPluginStream` | `—` | `0x380ed8` | `0x32cecc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b4d8` | RwCameraRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b8b4` | RwFrameRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c408` | RwTextureRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c860` | RwTexDictionaryRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc154` | RpAtomicRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc1c4` | RpClumpRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcf88` | RpGeometryRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdc94` | RpLightRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be7cc` | RpMaterialRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5a58` | RpWorldSectorRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6be4` | RpWorldRegisterPluginStream | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rwPluginRegistryAddPluginStream | — | DATA | Yes | Yes |
