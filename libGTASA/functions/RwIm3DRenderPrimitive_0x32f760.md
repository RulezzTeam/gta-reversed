# Function: `RwIm3DRenderPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f760` |
| **Signature** | `RwBool RwIm3DRenderPrimitive(RwPrimitiveType primType)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f760` .. `0x32f76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f760
 * Signature: RwBool RwIm3DRenderPrimitive(RwPrimitiveType primType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DRenderPrimitive @ 0x375fd8 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwPrimitiveType | RwPrimitiveType
 */

RwBool RwIm3DRenderPrimitive(RwPrimitiveType primType)

{
  RwBool RVar1;
  
  RVar1 = RwIm3DRenderPrimitive(primType);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f76c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x375fd8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32f76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f76c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| primType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f760 | — |
| stmt_0 | StmtNode | call | 0x32f76c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x375fd8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f76c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f76c | (register, 0x4000, 4) = (ram, 0x375fd8, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x375fd8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32f76c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f76c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f760\n0x32f76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f760 | 0x32f76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f760\n0x32f76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f760 | 0x32f76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x375fd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DRenderPrimitive["RwIm3DRenderPrimitive"]
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> RwIm3DRenderPrimitive
    Render_caller["Render"]
    Render_caller --> RwIm3DRenderPrimitive
    RenderEnd_caller["RenderEnd"]
    RenderEnd_caller --> RwIm3DRenderPrimitive
    RenderWaterFog_caller["RenderWaterFog"]
    RenderWaterFog_caller --> RwIm3DRenderPrimitive
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> RwIm3DRenderPrimitive
    RenderAddTri_caller["RenderAddTri"]
    RenderAddTri_caller --> RwIm3DRenderPrimitive
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> RwIm3DRenderPrimitive
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive -->|"call"| RwIm3DRenderPrimitive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `RenderEnd` | `—` | `0x536e20` |
| `RenderWaterFog` | `CWaterLevel` | `0x7c0268` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `RenderAddTri` | `—` | `0x536cd8` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DRenderPrimitive` | `—` | `0x375fd8` | `0x32f76c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536dfc` | RenderAddTri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536e70` | RenderEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53808c` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538350` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5389fc` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538c84` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c05b4` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0610` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5110` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5184` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5910` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c595c` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwIm3DRenderPrimitive | — | DATA | Yes | Yes |
