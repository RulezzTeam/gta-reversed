# Function: `_rwPluginRegistryWriteDataChunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dfa0` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryWriteDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dfa0` .. `0x32dfaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dfa0
 * Signature: RwPluginRegistry * _rwPluginRegistryWriteDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x3811bc | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

RwPluginRegistry *
_rwPluginRegistryWriteDataChunks(RwPluginRegistry *reg,RwStream *stream,void *object)

{
  RwPluginRegistry *pRVar1;
  
  pRVar1 = _rwPluginRegistryWriteDataChunks(reg,stream,object);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dfac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3811bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32dfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| object | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| stream | RwStream * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwPluginRegistry * | (register, 0x4000, 8) |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dfa0 | — |
| stmt_0 | StmtNode | call | 0x32dfac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3811bc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dfac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dfac | (register, 0x4000, 8) = (ram, 0x3811bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3811bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32dfac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dfa0\n0x32dfac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dfa0 | 0x32dfac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dfa0\n0x32dfaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dfa0 | 0x32dfaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | stream | RwStream * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3811bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryWriteDataChunks["_rwPluginRegistryWriteDataChunks"]
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RwTextureStreamWrite_caller["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    writeNativeTexture_caller["writeNativeTexture"]
    writeNativeTexture_caller --> _rwPluginRegistryWriteDataChunks
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> _rwPluginRegistryWriteDataChunks
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    _rwPluginRegistryWriteDataChunks -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraStreamWrite` | `—` | `0x36b524` |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `RwTextureStreamWrite` | `—` | `0x36c4a4` |
| `writeNativeTexture` | `—` | `0x36cad0` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` |
| `RpLightStreamWrite` | `—` | `0x3bdd00` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x3811bc` | `0x32dfac` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b644` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bcdc` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c64c` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ca8c` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cb74` | writeNativeTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b86a8` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8938` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb214` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb6ac` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd4cc` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bde10` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beca0` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwPluginRegistryWriteDataChunks | — | DATA | Yes | Yes |
