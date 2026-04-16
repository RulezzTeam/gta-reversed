# Function: `_rwPluginRegistryAddPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f40` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPlugin(RwPluginRegistry * reg, RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f40` .. `0x329f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f40
 * Signature: RwInt32 _rwPluginRegistryAddPlugin(RwPluginRegistry * reg, RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryAddPlugin @ 0x381578 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32
 */

RwInt32 _rwPluginRegistryAddPlugin
                  (RwPluginRegistry *reg,RwInt32 size,RwUInt32 pluginID,
                  RwPluginObjectConstructor constructCB,RwPluginObjectDestructor destructCB,
                  RwPluginObjectCopy copyCB)

{
  RwInt32 RVar1;
  
  RVar1 = _rwPluginRegistryAddPlugin(reg,size,pluginID,constructCB,destructCB,copyCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x381578, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x329f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x329f4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pluginID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| constructCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| destructCB | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| copyCB | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| size | typedef RwInt32 sdword | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| constructCB | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| destructCB | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| copyCB | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f40 | — |
| stmt_0 | StmtNode | call | 0x329f4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x381578, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x329f4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f4c | (register, 0x4000, 4) = (ram, 0x381578, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x381578, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x329f4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x329f4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f40\n0x329f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f40 | 0x329f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f40\n0x329f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f40 | 0x329f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | size | typedef RwInt32 sdword |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | constructCB | typedef RwPluginObjectConstructor _fu... |
| parameter | destructCB | typedef RwPluginObjectDestructor _fun... |
| parameter | copyCB | typedef RwPluginObjectCopy _func_void... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x381578, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPlugin["_rwPluginRegistryAddPlugin"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwPluginRegistryAddPlugin
    RpWorldSectorRegisterPlugin_caller["RpWorldSectorRegisterPlugin"]
    RpWorldSectorRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RpWorldRegisterPlugin_caller["RpWorldRegisterPlugin"]
    RpWorldRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwImageRegisterPlugin_caller["RwImageRegisterPlugin"]
    RwImageRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RpLightRegisterPlugin_caller["RpLightRegisterPlugin"]
    RpLightRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RpMaterialRegisterPlugin_caller["RpMaterialRegisterPlugin"]
    RpMaterialRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwTexDictionaryRegisterPlugin_caller["RwTexDictionaryRegisterPlugin"]
    RwTexDictionaryRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RpAtomicRegisterPlugin_caller["RpAtomicRegisterPlugin"]
    RpAtomicRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RpClumpRegisterPlugin_caller["RpClumpRegisterPlugin"]
    RpClumpRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RpGeometryRegisterPlugin_caller["RpGeometryRegisterPlugin"]
    RpGeometryRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwCameraRegisterPlugin_caller["RwCameraRegisterPlugin"]
    RwCameraRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwFrameRegisterPlugin_caller["RwFrameRegisterPlugin"]
    RwFrameRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwTextureRegisterPlugin_caller["RwTextureRegisterPlugin"]
    RwTextureRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwRasterRegisterPlugin_caller["RwRasterRegisterPlugin"]
    RwRasterRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    RwEngineRegisterPlugin_caller["RwEngineRegisterPlugin"]
    RwEngineRegisterPlugin_caller --> _rwPluginRegistryAddPlugin
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    _rwPluginRegistryAddPlugin -->|"call"| _rwPluginRegistryAddPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |
| `RpWorldSectorRegisterPlugin` | `—` | `0x3c59f4` |
| `RpWorldRegisterPlugin` | `—` | `0x3c6b80` |
| `RwImageRegisterPlugin` | `—` | `0x372014` |
| `RpLightRegisterPlugin` | `—` | `0x3bdc30` |
| `RpMaterialRegisterPlugin` | `—` | `0x3be768` |
| `RwTexDictionaryRegisterPlugin` | `—` | `0x3743f0` |
| `RpAtomicRegisterPlugin` | `—` | `0x3bc0b8` |
| `RpClumpRegisterPlugin` | `—` | `0x3bc0f0` |
| `RpGeometryRegisterPlugin` | `—` | `0x3bcf24` |
| `RwCameraRegisterPlugin` | `—` | `0x36d3a0` |
| `RwFrameRegisterPlugin` | `—` | `0x370430` |
| `RwTextureRegisterPlugin` | `—` | `0x374398` |
| `RwRasterRegisterPlugin` | `—` | `0x372c08` |
| `RwEngineRegisterPlugin` | `—` | `0x36e818` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryAddPlugin` | `—` | `0x381578` | `0x329f4c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f268` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f290` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f2b8` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f2e0` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f308` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f330` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f358` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f380` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f3a8` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f3d0` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f3f8` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f428` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f450` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d3d4` | RwCameraRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e848` | RwEngineRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370464` | RwFrameRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372048` | RwImageRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372c3c` | RwRasterRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3743cc` | RwTextureRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374424` | RwTexDictionaryRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc0ec` | RpAtomicRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc124` | RpClumpRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcf58` | RpGeometryRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdc64` | RpLightRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be79c` | RpMaterialRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5a28` | RpWorldSectorRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6bb4` | RpWorldRegisterPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rwPluginRegistryAddPlugin | — | DATA | Yes | Yes |
