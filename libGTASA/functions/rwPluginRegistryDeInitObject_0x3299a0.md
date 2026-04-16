# Function: `_rwPluginRegistryDeInitObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3299a0` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryDeInitObject(RwPluginRegistry * reg, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3299a0` .. `0x3299af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3299a0
 * Signature: RwPluginRegistry * _rwPluginRegistryDeInitObject(RwPluginRegistry * reg, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3818cc | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 */

RwPluginRegistry * _rwPluginRegistryDeInitObject(RwPluginRegistry *reg,void *object)

{
  RwPluginRegistry *pRVar1;
  
  pRVar1 = _rwPluginRegistryDeInitObject(reg,object);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3299ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3818cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3299ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| object | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwPluginRegistry * | (register, 0x4000, 8) |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3299a0 | — |
| stmt_0 | StmtNode | call | 0x3299ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3818cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3299ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3299ac | (register, 0x4000, 8) = (ram, 0x3818cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3818cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3299ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299a0\n0x3299ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3299a0 | 0x3299ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299a0\n0x3299af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3299a0 | 0x3299af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3818cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryDeInitObject["_rwPluginRegistryDeInitObject"]
    RpLightDestroy_caller["RpLightDestroy"]
    RpLightDestroy_caller --> _rwPluginRegistryDeInitObject
    LightTidyDestroyLight_caller["LightTidyDestroyLight"]
    LightTidyDestroyLight_caller --> _rwPluginRegistryDeInitObject
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> _rwPluginRegistryDeInitObject
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> _rwPluginRegistryDeInitObject
    WorldSectorDeinstanceAll_caller["WorldSectorDeinstanceAll"]
    WorldSectorDeinstanceAll_caller --> _rwPluginRegistryDeInitObject
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> _rwPluginRegistryDeInitObject
    WorldSectorDestroyRecurse_caller["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse_caller --> _rwPluginRegistryDeInitObject
    RpGeometryDestroy_caller["RpGeometryDestroy"]
    RpGeometryDestroy_caller --> _rwPluginRegistryDeInitObject
    RpWorldDestroy_caller["RpWorldDestroy"]
    RpWorldDestroy_caller --> _rwPluginRegistryDeInitObject
    RwTextureDestroy_caller["RwTextureDestroy"]
    RwTextureDestroy_caller --> _rwPluginRegistryDeInitObject
    RwEngineStop_caller["RwEngineStop"]
    RwEngineStop_caller --> _rwPluginRegistryDeInitObject
    RwImageReadMaskedImage_caller["RwImageReadMaskedImage"]
    RwImageReadMaskedImage_caller --> _rwPluginRegistryDeInitObject
    RpMaterialDestroy_caller["RpMaterialDestroy"]
    RpMaterialDestroy_caller --> _rwPluginRegistryDeInitObject
    RwImageDestroy_caller["RwImageDestroy"]
    RwImageDestroy_caller --> _rwPluginRegistryDeInitObject
    RwTexDictionaryDestroy_caller["RwTexDictionaryDestroy"]
    RwTexDictionaryDestroy_caller --> _rwPluginRegistryDeInitObject
    RwRasterDestroy_caller["RwRasterDestroy"]
    RwRasterDestroy_caller --> _rwPluginRegistryDeInitObject
    TextureAnnihilate_caller["TextureAnnihilate"]
    TextureAnnihilate_caller --> _rwPluginRegistryDeInitObject
    rwFrameDestroyRecurse_caller["rwFrameDestroyRecurse"]
    rwFrameDestroyRecurse_caller --> _rwPluginRegistryDeInitObject
    RwImageApplyMask_caller["RwImageApplyMask"]
    RwImageApplyMask_caller --> _rwPluginRegistryDeInitObject
    RwCameraDestroy_caller["RwCameraDestroy"]
    RwCameraDestroy_caller --> _rwPluginRegistryDeInitObject
    _rwFrameDeInit_caller["_rwFrameDeInit"]
    _rwFrameDeInit_caller --> _rwPluginRegistryDeInitObject
    _rwTextureClose_caller["_rwTextureClose"]
    _rwTextureClose_caller --> _rwPluginRegistryDeInitObject
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    _rwPluginRegistryDeInitObject -->|"call"| _rwPluginRegistryDeInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpLightDestroy` | `—` | `0x3be210` |
| `LightTidyDestroyLight` | `—` | `0x3be2f0` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `RpAtomicDestroy` | `—` | `0x3ba534` |
| `WorldSectorDeinstanceAll` | `—` | `0x3c63a8` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` |
| `RpGeometryDestroy` | `—` | `0x3bc668` |
| `RpWorldDestroy` | `—` | `0x3c6288` |
| `RwTextureDestroy` | `—` | `0x373e2c` |
| `RwEngineStop` | `—` | `0x36ed28` |
| `RwImageReadMaskedImage` | `—` | `0x371dac` |
| `RpMaterialDestroy` | `—` | `0x3be5a8` |
| `RwImageDestroy` | `—` | `0x370a50` |
| `RwTexDictionaryDestroy` | `—` | `0x373d10` |
| `RwRasterDestroy` | `—` | `0x372b24` |
| `TextureAnnihilate` | `—` | `0x373a1c` |
| `rwFrameDestroyRecurse` | `—` | `0x36fd80` |
| `RwImageApplyMask` | `—` | `0x370f58` |
| `RwCameraDestroy` | `—` | `0x36d3f8` |
| `_rwFrameDeInit` | `—` | `0x36fb3c` |
| `_rwTextureClose` | `—` | `0x374510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3818cc` | `0x3299ac` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x373a44` | TextureAnnihilate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d414` | RwCameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ed68` | RwEngineStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fdb8` | rwFrameDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fb58` | _rwFrameDeInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370a9c` | RwImageDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37111c` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37121c` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371e40` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371ea8` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371f04` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371f60` | RwImageReadMaskedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372b40` | RwRasterDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373d84` | RwTexDictionaryDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373e9c` | RwTextureDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3745f4` | _rwTextureClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baadc` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bab14` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba550` | RpAtomicDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc6d0` | RpGeometryDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be22c` | RpLightDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be30c` | LightTidyDestroyLight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be5d0` | RpMaterialDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bea78` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beb04` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6378` | RpWorldDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6530` | WorldSectorDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6470` | WorldSectorDeinstanceAll | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rwPluginRegistryDeInitObject | — | DATA | Yes | Yes |
