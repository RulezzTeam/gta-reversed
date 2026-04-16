# Function: `RpGeometryRegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe20` |
| **Signature** | `RwInt32 RpGeometryRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe20` .. `0x31fe2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe20
 * Signature: RwInt32 RpGeometryRegisterPlugin(RwInt32 size, RwUInt32 pluginID, RwPluginObjectConstructor constructCB, RwPluginObjectDestructor destructCB, RwPluginObjectCopy copyCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryRegisterPlugin @ 0x3bcf24 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32
 */

RwInt32 RpGeometryRegisterPlugin
                  (RwInt32 size,RwUInt32 pluginID,RwPluginObjectConstructor constructCB,
                  RwPluginObjectDestructor destructCB,RwPluginObjectCopy copyCB)

{
  RwInt32 RVar1;
  
  RVar1 = RpGeometryRegisterPlugin(size,pluginID,constructCB,destructCB,copyCB);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bcf24, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31fe2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31fe2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| constructCB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| destructCB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| copyCB | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| constructCB | typedef RwPluginObjectConstructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| destructCB | typedef RwPluginObjectDestructor _func_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |
| copyCB | typedef RwPluginObjectCopy _func_void_ptr_void_ptr_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fe20 | — |
| stmt_0 | StmtNode | call | 0x31fe2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bcf24, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fe2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fe2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe2c | (register, 0x4000, 4) = (ram, 0x3bcf24, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x3bcf24, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31fe2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31fe2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe20\n0x31fe2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe20 | 0x31fe2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe20\n0x31fe2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe20 | 0x31fe2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | constructCB | typedef RwPluginObjectConstructor _fu... |
| parameter | destructCB | typedef RwPluginObjectDestructor _fun... |
| parameter | copyCB | typedef RwPluginObjectCopy _func_void... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bcf24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryRegisterPlugin["RpGeometryRegisterPlugin"]
    BreakablePluginAttach_caller["BreakablePluginAttach"]
    BreakablePluginAttach_caller --> RpGeometryRegisterPlugin
    ExtraVertColourPluginAttach_caller["ExtraVertColourPluginAttach"]
    ExtraVertColourPluginAttach_caller --> RpGeometryRegisterPlugin
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> RpGeometryRegisterPlugin
    _rpWorldObjRegisterExtensions_caller["_rpWorldObjRegisterExtensions"]
    _rpWorldObjRegisterExtensions_caller --> RpGeometryRegisterPlugin
    RpSkinPluginAttach_caller["RpSkinPluginAttach"]
    RpSkinPluginAttach_caller --> RpGeometryRegisterPlugin
    RpGeometryRegisterPlugin_callee["RpGeometryRegisterPlugin"]
    RpGeometryRegisterPlugin -->|"call"| RpGeometryRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BreakablePluginAttach` | `—` | `0x6397a8` |
| `ExtraVertColourPluginAttach` | `CCustomBuildingDNPipeline` | `0x48bff8` |
| `PluginAttach` | `C2dEffect` | `0x7c0c68` |
| `_rpWorldObjRegisterExtensions` | `—` | `0x3c6f88` |
| `RpSkinPluginAttach` | `—` | `0x35d3fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryRegisterPlugin` | `—` | `0x3bcf24` | `0x31fe2c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d4b8` | RpSkinPluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7088` | _rpWorldObjRegisterExtensions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7108` | _rpWorldObjRegisterExtensions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c034` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6397d4` | BreakablePluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0c98` | C2dEffect::PluginAttach | C2dEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpGeometryRegisterPlugin | — | DATA | Yes | Yes |
