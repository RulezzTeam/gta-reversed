# Function: `RwRasterRenderFast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324210` |
| **Signature** | `RwRaster * RwRasterRenderFast(RwRaster * raster, RwInt32 x, RwInt32 y)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324210` .. `0x32421f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324210
 * Signature: RwRaster * RwRasterRenderFast(RwRaster * raster, RwInt32 x, RwInt32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterRenderFast @ 0x372a18 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwRaster * RwRasterRenderFast(RwRaster *raster,RwInt32 x,RwInt32 y)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterRenderFast(raster,x,y);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32421c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372a18, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32421c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| x | typedef RwInt32 sdword | 1 |
| y | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324210 | — |
| stmt_0 | StmtNode | call | 0x32421c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372a18, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32421c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32421c | (register, 0x4000, 8) = (ram, 0x372a18, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x372a18, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32421c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324210\n0x32421c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324210 | 0x32421c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324210\n0x32421f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324210 | 0x32421f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372a18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterRenderFast["RwRasterRenderFast"]
    Render_caller["Render"]
    Render_caller --> RwRasterRenderFast
    CCTV_caller["CCTV"]
    CCTV_caller --> RwRasterRenderFast
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwRasterRenderFast
    RwRasterRenderFast_callee["RwRasterRenderFast"]
    RwRasterRenderFast -->|"call"| RwRasterRenderFast_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterRenderFast` | `—` | `0x372a18` | `0x32421c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d734c` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d94ec` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da114` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwRasterRenderFast | — | DATA | Yes | Yes |
