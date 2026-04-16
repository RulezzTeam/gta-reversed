# Function: `_rwPluginRegistryAddPlgnStrmlwysCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325ed0` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPlgnStrmlwysCB(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkAlwaysCallBack alwaysCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325ed0` .. `0x325edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325ed0
 * Signature: RwInt32 _rwPluginRegistryAddPlgnStrmlwysCB(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkAlwaysCallBack alwaysCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPlgnStrmlwysCB @ 0x380f14 | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwPluginDataChunkAlwaysCallBack _func_RwBool_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkAlwaysCallBack _func_RwBool_void_ptr_RwInt32_RwInt32
 */

RwInt32 _rwPluginRegistryAddPlgnStrmlwysCB
                  (RwPluginRegistry *reg,RwUInt32 pluginID,RwPluginDataChunkAlwaysCallBack alwaysCB)

{
  RwInt32 RVar1;
  
  RVar1 = _rwPluginRegistryAddPlgnStrmlwysCB(reg,pluginID,alwaysCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325edc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x380f14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x325edc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x325edc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| alwaysCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| alwaysCB | typedef RwPluginDataChunkAlwaysCallBack _func_RwBool_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325ed0 | — |
| stmt_0 | StmtNode | call | 0x325edc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x380f14, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x325edc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325edc | (register, 0x4000, 4) = (ram, 0x380f14, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x380f14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x325edc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x325edc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ed0\n0x325edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325ed0 | 0x325edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ed0\n0x325edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325ed0 | 0x325edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | alwaysCB | typedef RwPluginDataChunkAlwaysCallBa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380f14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPlgnStrmlwysCB["_rwPluginRegistryAddPlgnStrmlwysCB"]
    RpAtomicSetStreamAlwaysCallBack_caller["RpAtomicSetStreamAlwaysCallBack"]
    RpAtomicSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RpClumpSetStreamAlwaysCallBack_caller["RpClumpSetStreamAlwaysCallBack"]
    RpClumpSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RpWorldSetStreamAlwaysCallBack_caller["RpWorldSetStreamAlwaysCallBack"]
    RpWorldSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RwFrameSetStreamAlwaysCallBack_caller["RwFrameSetStreamAlwaysCallBack"]
    RwFrameSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RpWorldSectorSetStreamAlwaysCallBack_caller["RpWorldSectorSetStreamAlwaysCallBack"]
    RpWorldSectorSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RwTextureSetStreamAlwaysCallBack_caller["RwTextureSetStreamAlwaysCallBack"]
    RwTextureSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RpMaterialSetStreamAlwaysCallBack_caller["RpMaterialSetStreamAlwaysCallBack"]
    RpMaterialSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RwTexDictionarySetStreamAlwaysCallBack_caller["RwTexDictionarySetStreamAlwaysCallBack"]
    RwTexDictionarySetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RwCameraSetStreamAlwaysCallBack_caller["RwCameraSetStreamAlwaysCallBack"]
    RwCameraSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RpGeometrySetStreamAlwaysCallBack_caller["RpGeometrySetStreamAlwaysCallBack"]
    RpGeometrySetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    RpLightSetStreamAlwaysCallBack_caller["RpLightSetStreamAlwaysCallBack"]
    RpLightSetStreamAlwaysCallBack_caller --> _rwPluginRegistryAddPlgnStrmlwysCB
    _rwPluginRegistryAddPlgnStrmlwysCB_callee["_rwPluginRegistryAddPlgnStrmlwysCB"]
    _rwPluginRegistryAddPlgnStrmlwysCB -->|"call"| _rwPluginRegistryAddPlgnStrmlwysCB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicSetStreamAlwaysCallBack` | `—` | `0x3bc158` |
| `RpClumpSetStreamAlwaysCallBack` | `—` | `0x3bc1c8` |
| `RpWorldSetStreamAlwaysCallBack` | `—` | `0x3c6be8` |
| `RwFrameSetStreamAlwaysCallBack` | `—` | `0x36b8b8` |
| `RpWorldSectorSetStreamAlwaysCallBack` | `—` | `0x3c5a5c` |
| `RwTextureSetStreamAlwaysCallBack` | `—` | `0x36c40c` |
| `RpMaterialSetStreamAlwaysCallBack` | `—` | `0x3be7d0` |
| `RwTexDictionarySetStreamAlwaysCallBack` | `—` | `0x36c864` |
| `RwCameraSetStreamAlwaysCallBack` | `—` | `0x36b4dc` |
| `RpGeometrySetStreamAlwaysCallBack` | `—` | `0x3bcf8c` |
| `RpLightSetStreamAlwaysCallBack` | `—` | `0x3bdc98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPlgnStrmlwysCB` | `—` | `0x380f14` | `0x325edc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b4f8` | RwCameraSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b8d4` | RwFrameSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c428` | RwTextureSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c880` | RwTexDictionarySetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc174` | RpAtomicSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc1e4` | RpClumpSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcfa8` | RpGeometrySetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdcb4` | RpLightSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be7ec` | RpMaterialSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5a78` | RpWorldSectorSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6c04` | RpWorldSetStreamAlwaysCallBack | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rwPluginRegistryAddPlgnStrmlwysCB | — | DATA | Yes | Yes |
