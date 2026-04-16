# Function: `_rwPluginRegistryInitObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ece0` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryInitObject(RwPluginRegistry * reg, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ece0` .. `0x32ecef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ece0
 * Signature: RwPluginRegistry * _rwPluginRegistryInitObject(RwPluginRegistry * reg, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryInitObject @ 0x381858 | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 */

RwPluginRegistry * _rwPluginRegistryInitObject(RwPluginRegistry *reg,void *object)

{
  RwPluginRegistry *pRVar1;
  
  pRVar1 = _rwPluginRegistryInitObject(reg,object);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ecec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x381858, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ecec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| object | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar1 | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ece0 | — |
| stmt_0 | StmtNode | call | 0x32ecec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x381858, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ecec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ecec | (register, 0x4000, 8) = (ram, 0x381858, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x381858, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ecec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ece0\n0x32ecec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ece0 | 0x32ecec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ece0\n0x32ecef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ece0 | 0x32ecef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x381858, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryInitObject["_rwPluginRegistryInitObject"]
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> _rwPluginRegistryInitObject
    RwFrameCreate_caller["RwFrameCreate"]
    RwFrameCreate_caller --> _rwPluginRegistryInitObject
    RwTextureCreate_caller["RwTextureCreate"]
    RwTextureCreate_caller --> _rwPluginRegistryInitObject
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> _rwPluginRegistryInitObject
    RpLightCreate_caller["RpLightCreate"]
    RpLightCreate_caller --> _rwPluginRegistryInitObject
    RpMaterialCreate_caller["RpMaterialCreate"]
    RpMaterialCreate_caller --> _rwPluginRegistryInitObject
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> _rwPluginRegistryInitObject
    RpMaterialClone_caller["RpMaterialClone"]
    RpMaterialClone_caller --> _rwPluginRegistryInitObject
    RwRasterCreate_caller["RwRasterCreate"]
    RwRasterCreate_caller --> _rwPluginRegistryInitObject
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> _rwPluginRegistryInitObject
    RwEngineStart_caller["RwEngineStart"]
    RwEngineStart_caller --> _rwPluginRegistryInitObject
    RpWorldCreate_caller["RpWorldCreate"]
    RpWorldCreate_caller --> _rwPluginRegistryInitObject
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> _rwPluginRegistryInitObject
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> _rwPluginRegistryInitObject
    _rwTextureOpen_caller["_rwTextureOpen"]
    _rwTextureOpen_caller --> _rwPluginRegistryInitObject
    RwTexDictionaryCreate_caller["RwTexDictionaryCreate"]
    RwTexDictionaryCreate_caller --> _rwPluginRegistryInitObject
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> _rwPluginRegistryInitObject
    RwImageCreate_caller["RwImageCreate"]
    RwImageCreate_caller --> _rwPluginRegistryInitObject
    RwCameraCreate_caller["RwCameraCreate"]
    RwCameraCreate_caller --> _rwPluginRegistryInitObject
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> _rwPluginRegistryInitObject
    rwFrameCloneRecurse_caller["rwFrameCloneRecurse"]
    rwFrameCloneRecurse_caller --> _rwPluginRegistryInitObject
    RwFrameInit_caller["RwFrameInit"]
    RwFrameInit_caller --> _rwPluginRegistryInitObject
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> _rwPluginRegistryInitObject
    _rwFrameInit_caller["_rwFrameInit"]
    _rwFrameInit_caller --> _rwPluginRegistryInitObject
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> _rwPluginRegistryInitObject
    RwImageStreamRead_caller["RwImageStreamRead"]
    RwImageStreamRead_caller --> _rwPluginRegistryInitObject
    RpAtomicCreate_caller["RpAtomicCreate"]
    RpAtomicCreate_caller --> _rwPluginRegistryInitObject
    RwImageApplyMask_caller["RwImageApplyMask"]
    RwImageApplyMask_caller --> _rwPluginRegistryInitObject
    RpClumpCreate_caller["RpClumpCreate"]
    RpClumpCreate_caller --> _rwPluginRegistryInitObject
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> _rwPluginRegistryInitObject
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    _rwPluginRegistryInitObject -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryCreate` | `—` | `0x3bc7a8` |
| `RwFrameCreate` | `—` | `0x36f9e0` |
| `RwTextureCreate` | `—` | `0x373f74` |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `RpLightCreate` | `—` | `0x3be078` |
| `RpMaterialCreate` | `—` | `0x3be528` |
| `RpAtomicClone` | `—` | `0x3ba76c` |
| `RpMaterialClone` | `—` | `0x3be670` |
| `RwRasterCreate` | `—` | `0x372e34` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `RwEngineStart` | `—` | `0x36edc8` |
| `RpWorldCreate` | `—` | `0x3c6714` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `_rwTextureOpen` | `—` | `0x3746c8` |
| `RwTexDictionaryCreate` | `—` | `0x373c78` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RwImageCreate` | `—` | `0x3709d8` |
| `RwCameraCreate` | `—` | `0x36d454` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `rwFrameCloneRecurse` | `—` | `0x36f698` |
| `RwFrameInit` | `—` | `0x36fa9c` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `_rwFrameInit` | `—` | `0x36f968` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `RwImageStreamRead` | `—` | `0x372090` |
| `RpAtomicCreate` | `—` | `0x3ba3ec` |
| `RwImageApplyMask` | `—` | `0x370f58` |
| `RpClumpCreate` | `—` | `0x3ba4ac` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryInitObject` | `—` | `0x381858` | `0x32ecec` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36d564` | RwCameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ee0c` | RwEngineStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f77c` | rwFrameCloneRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fa88` | RwFrameCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fb1c` | RwFrameInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370a38` | RwImageCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37100c` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372124` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372ed4` | RwRasterCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373cf8` | RwTexDictionaryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373fec` | RwTextureCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374808` | _rwTextureOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374fc8` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375124` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8f94` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9430` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba2b0` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba310` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba498` | RpAtomicCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba520` | RpClumpCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba838` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba9b4` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb810` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbaec` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc994` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdf50` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be128` | RpLightCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be594` | RpMaterialCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be6ec` | RpMaterialClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be9d4` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c68cc` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c68dc` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f9dc` | _rwFrameInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwPluginRegistryInitObject | — | DATA | Yes | Yes |
