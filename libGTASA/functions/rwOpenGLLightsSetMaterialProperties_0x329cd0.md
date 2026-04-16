# Function: `_rwOpenGLLightsSetMaterialProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329cd0` |
| **Signature** | `void _rwOpenGLLightsSetMaterialProperties(RpMaterial * material, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329cd0` .. `0x329cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329cd0
 * Signature: void _rwOpenGLLightsSetMaterialProperties(RpMaterial * material, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLLightsSetMaterialProperties @ 0x3cced0 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void _rwOpenGLLightsSetMaterialProperties(RpMaterial *material,RwUInt32 flags)

{
  _rwOpenGLLightsSetMaterialProperties(material,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329cdc` | **CALL** | `` | `(ram, 0x3cced0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x329cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329cd0 | — |
| stmt_0 | StmtNode | call | 0x329cdc | 0 |
| expr_1 | ExprNode | None (ram, 0x3cced0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x329cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329cdc | (ram, 0x3cced0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3cced0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x329cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329cd0\n0x329cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329cd0 | 0x329cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329cd0\n0x329cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329cd0 | 0x329cdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cced0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsSetMaterialProperties["_rwOpenGLLightsSetMaterialProperties"]
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLLightsSetMaterialProperties
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLLightsSetMaterialProperties
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> _rwOpenGLLightsSetMaterialProperties
    _rpMatFXOpenGLAllInOneRenderCB_caller["_rpMatFXOpenGLAllInOneRenderCB"]
    _rpMatFXOpenGLAllInOneRenderCB_caller --> _rwOpenGLLightsSetMaterialProperties
    _rxOpenGLDefaultAllInOneRenderCB_caller["_rxOpenGLDefaultAllInOneRenderCB"]
    _rxOpenGLDefaultAllInOneRenderCB_caller --> _rwOpenGLLightsSetMaterialProperties
    _rwOpenGLLightsSetMaterialProperties_callee["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| _rwOpenGLLightsSetMaterialProperties_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeRenderCB` | `CCustomBuildingPipeline` | `0x48c990` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `_rpMatFXOpenGLAllInOneRenderCB` | `—` | `0x3578d0` |
| `_rxOpenGLDefaultAllInOneRenderCB` | `—` | `0x3cd73c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x3cced0` | `0x329cdc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357970` | _rpMatFXOpenGLAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd838` | _rxOpenGLDefaultAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bdd4` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca40` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d3f0` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rwOpenGLLightsSetMaterialProperties | — | DATA | Yes | Yes |
