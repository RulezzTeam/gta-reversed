# Function: `_rwPluginRegistryGetPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb40` |
| **Signature** | `RwBool _rwPluginRegistryGetPluginOffset(RwPluginRegistry * reg, RwUInt32 pluginID)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb40` .. `0x31eb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb40
 * Signature: RwBool _rwPluginRegistryGetPluginOffset(RwPluginRegistry * reg, RwUInt32 pluginID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetPluginOffset @ 0x38154c | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwBool _rwPluginRegistryGetPluginOffset(RwPluginRegistry *reg,RwUInt32 pluginID)

{
  RwBool RVar1;
  
  RVar1 = _rwPluginRegistryGetPluginOffset(reg,pluginID);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38154c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31eb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31eb4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb40 | — |
| stmt_0 | StmtNode | call | 0x31eb4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38154c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31eb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eb4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb4c | (register, 0x4000, 4) = (ram, 0x38154c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x38154c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31eb4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31eb4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb40\n0x31eb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb40 | 0x31eb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb40\n0x31eb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb40 | 0x31eb4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | pluginID | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38154c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryGetPluginOffset["_rwPluginRegistryGetPluginOffset"]
    RwRasterGetPluginOffset_caller["RwRasterGetPluginOffset"]
    RwRasterGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpMaterialGetPluginOffset_caller["RpMaterialGetPluginOffset"]
    RpMaterialGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpClumpGetPluginOffset_caller["RpClumpGetPluginOffset"]
    RpClumpGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RwTexDictionaryGetPluginOffset_caller["RwTexDictionaryGetPluginOffset"]
    RwTexDictionaryGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpLightGetPluginOffset_caller["RpLightGetPluginOffset"]
    RpLightGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpWorldGetPluginOffset_caller["RpWorldGetPluginOffset"]
    RpWorldGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RwEngineGetPluginOffset_caller["RwEngineGetPluginOffset"]
    RwEngineGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpGeometryGetPluginOffset_caller["RpGeometryGetPluginOffset"]
    RpGeometryGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RwImageGetPluginOffset_caller["RwImageGetPluginOffset"]
    RwImageGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RwFrameGetPluginOffset_caller["RwFrameGetPluginOffset"]
    RwFrameGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RwCameraGetPluginOffset_caller["RwCameraGetPluginOffset"]
    RwCameraGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RwTextureGetPluginOffset_caller["RwTextureGetPluginOffset"]
    RwTextureGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpAtomicGetPluginOffset_caller["RpAtomicGetPluginOffset"]
    RpAtomicGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    RpWorldSectorGetPluginOffset_caller["RpWorldSectorGetPluginOffset"]
    RpWorldSectorGetPluginOffset_caller --> _rwPluginRegistryGetPluginOffset
    _rwPluginRegistryGetPluginOffset_callee["_rwPluginRegistryGetPluginOffset"]
    _rwPluginRegistryGetPluginOffset -->|"call"| _rwPluginRegistryGetPluginOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterGetPluginOffset` | `—` | `0x3728cc` |
| `RpMaterialGetPluginOffset` | `—` | `0x3be810` |
| `RpClumpGetPluginOffset` | `—` | `0x3bc200` |
| `RwTexDictionaryGetPluginOffset` | `—` | `0x374428` |
| `RpLightGetPluginOffset` | `—` | `0x3bdcb8` |
| `RpWorldGetPluginOffset` | `—` | `0x3c6c28` |
| `RwEngineGetPluginOffset` | `—` | `0x36e84c` |
| `RpGeometryGetPluginOffset` | `—` | `0x3bcfac` |
| `RwImageGetPluginOffset` | `—` | `0x37204c` |
| `RwFrameGetPluginOffset` | `—` | `0x370468` |
| `RwCameraGetPluginOffset` | `—` | `0x36d3d8` |
| `RwTextureGetPluginOffset` | `—` | `0x3743d0` |
| `RpAtomicGetPluginOffset` | `—` | `0x3bc1e8` |
| `RpWorldSectorGetPluginOffset` | `—` | `0x3c5a9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetPluginOffset` | `—` | `0x38154c` | `0x31eb4c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3728e0` | RwRasterGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d3ec` | RwCameraGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e860` | RwEngineGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37047c` | RwFrameGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372060` | RwImageGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3743e4` | RwTextureGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37443c` | RwTexDictionaryGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc1fc` | RpAtomicGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc214` | RpClumpGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcfc0` | RpGeometryGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdccc` | RpLightGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be824` | RpMaterialGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5ab0` | RpWorldSectorGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6c3c` | RpWorldGetPluginOffset | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rwPluginRegistryGetPluginOffset | — | DATA | Yes | Yes |
