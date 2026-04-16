# Function: `_rwPluginRegistryReadDataChunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330430` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryReadDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330430` .. `0x33043f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330430
 * Signature: RwPluginRegistry * _rwPluginRegistryReadDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x380f84 | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

RwPluginRegistry *
_rwPluginRegistryReadDataChunks(RwPluginRegistry *reg,RwStream *stream,void *object)

{
  RwPluginRegistry *pRVar1;
  
  pRVar1 = _rwPluginRegistryReadDataChunks(reg,stream,object);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33043c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x380f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33043c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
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
| reg | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar1 | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330430 | — |
| stmt_0 | StmtNode | call | 0x33043c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x380f84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33043c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33043c | (register, 0x4000, 8) = (ram, 0x380f84, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x380f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33043c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330430\n0x33043c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330430 | 0x33043c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330430\n0x33043f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330430 | 0x33043f | 4 |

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
| call_arg | callee: (ram, 0x380f84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryReadDataChunks["_rwPluginRegistryReadDataChunks"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> _rwPluginRegistryReadDataChunks
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> _rwPluginRegistryReadDataChunks
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> _rwPluginRegistryReadDataChunks
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> _rwPluginRegistryReadDataChunks
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks -->|"call"| _rwPluginRegistryReadDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x380f84` | `0x33043c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b738` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bf34` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c7d4` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cc94` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ccc8` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8fb4` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9450` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb990` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbefc` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd850` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be068` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bea58` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rwPluginRegistryReadDataChunks | — | DATA | Yes | Yes |
