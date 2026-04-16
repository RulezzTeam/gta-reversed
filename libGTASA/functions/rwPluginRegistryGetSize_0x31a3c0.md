# Function: `_rwPluginRegistryGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a3c0` |
| **Signature** | `RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry * reg, void * object)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a3c0` .. `0x31a3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a3c0
 * Signature: RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry * reg, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x38115c | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 */

RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry *reg,void *object)

{
  RwInt32 RVar1;
  
  RVar1 = _rwPluginRegistryGetSize(reg,object);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a3cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38115c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31a3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a3cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| object | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a3c0 | — |
| stmt_0 | StmtNode | call | 0x31a3cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38115c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a3cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a3cc | (register, 0x4000, 4) = (ram, 0x38115c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x38115c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31a3cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a3cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3c0\n0x31a3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a3c0 | 0x31a3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3c0\n0x31a3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a3c0 | 0x31a3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38115c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryGetSize["_rwPluginRegistryGetSize"]
    RwTextureStreamWrite_caller["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller --> _rwPluginRegistryGetSize
    writeNativeTexture_caller["writeNativeTexture"]
    writeNativeTexture_caller --> _rwPluginRegistryGetSize
    RpAtomicStreamGetSize_caller["RpAtomicStreamGetSize"]
    RpAtomicStreamGetSize_caller --> _rwPluginRegistryGetSize
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> _rwPluginRegistryGetSize
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> _rwPluginRegistryGetSize
    RpWorldStreamGetSize_caller["RpWorldStreamGetSize"]
    RpWorldStreamGetSize_caller --> _rwPluginRegistryGetSize
    RwCameraStreamGetSize_caller["RwCameraStreamGetSize"]
    RwCameraStreamGetSize_caller --> _rwPluginRegistryGetSize
    RpMaterialStreamGetSize_caller["RpMaterialStreamGetSize"]
    RpMaterialStreamGetSize_caller --> _rwPluginRegistryGetSize
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> _rwPluginRegistryGetSize
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> _rwPluginRegistryGetSize
    RpLightStreamGetSize_caller["RpLightStreamGetSize"]
    RpLightStreamGetSize_caller --> _rwPluginRegistryGetSize
    PlaneSectorStreamGetSize_caller["PlaneSectorStreamGetSize"]
    PlaneSectorStreamGetSize_caller --> _rwPluginRegistryGetSize
    RwTextureStreamGetSize_caller["RwTextureStreamGetSize"]
    RwTextureStreamGetSize_caller --> _rwPluginRegistryGetSize
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> _rwPluginRegistryGetSize
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> _rwPluginRegistryGetSize
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> _rwPluginRegistryGetSize
    RwTexDictionaryStreamGetSize_caller["RwTexDictionaryStreamGetSize"]
    RwTexDictionaryStreamGetSize_caller --> _rwPluginRegistryGetSize
    _rwFrameListStreamGetSize_caller["_rwFrameListStreamGetSize"]
    _rwFrameListStreamGetSize_caller --> _rwPluginRegistryGetSize
    RpGeometryStreamGetSize_caller["RpGeometryStreamGetSize"]
    RpGeometryStreamGetSize_caller --> _rwPluginRegistryGetSize
    addNativeTextureSize_caller["addNativeTextureSize"]
    addNativeTextureSize_caller --> _rwPluginRegistryGetSize
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> _rwPluginRegistryGetSize
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    _rwPluginRegistryGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureStreamWrite` | `—` | `0x36c4a4` |
| `writeNativeTexture` | `—` | `0x36cad0` |
| `RpAtomicStreamGetSize` | `—` | `0x3bad64` |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |
| `RpWorldStreamGetSize` | `—` | `0x3b82e4` |
| `RwCameraStreamGetSize` | `—` | `0x36b4fc` |
| `RpMaterialStreamGetSize` | `—` | `0x3beb54` |
| `RpLightStreamWrite` | `—` | `0x3bdd00` |
| `RwCameraStreamWrite` | `—` | `0x36b524` |
| `RpLightStreamGetSize` | `—` | `0x3bdcd8` |
| `PlaneSectorStreamGetSize` | `—` | `0x3b83bc` |
| `RwTextureStreamGetSize` | `—` | `0x36c42c` |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` |
| `RwTexDictionaryStreamGetSize` | `—` | `0x36c884` |
| `_rwFrameListStreamGetSize` | `—` | `0x36ba4c` |
| `RpGeometryStreamGetSize` | `—` | `0x3bcfcc` |
| `addNativeTextureSize` | `—` | `0x36c8f8` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x38115c` | `0x31a3cc` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b514` | RwCameraStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b550` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ba94` | _rwFrameListStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bb1c` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c484` | RwTextureStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c510` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c8cc` | RwTexDictionaryStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c954` | addNativeTextureSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c9d4` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cb18` | writeNativeTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8388` | RpWorldStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b839c` | RpWorldStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8458` | PlaneSectorStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b84dc` | PlaneSectorStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8768` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bad8c` | RpAtomicStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baea4` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baf38` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb0f8` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb11c` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd110` | RpGeometryStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdcf0` | RpLightStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdd2c` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beb88` | RpMaterialStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bebdc` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rwPluginRegistryGetSize | — | DATA | Yes | Yes |
