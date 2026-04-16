# Function: `RwRasterSubRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331850` |
| **Signature** | `RwRaster * RwRasterSubRaster(RwRaster * subRaster, RwRaster * raster, RwRect * rect)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331850` .. `0x33185f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331850
 * Signature: RwRaster * RwRasterSubRaster(RwRaster * subRaster, RwRaster * raster, RwRect * rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterSubRaster @ 0x372da4 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwRect * | RwRect
 */

RwRaster * RwRasterSubRaster(RwRaster *subRaster,RwRaster *raster,RwRect *rect)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterSubRaster(subRaster,raster,rect);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33185c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372da4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33185c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subRaster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| raster | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| rect | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subRaster | RwRaster * | 1 |
| raster | RwRaster * | 1 |
| rect | RwRect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| subRaster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331850 | — |
| stmt_0 | StmtNode | call | 0x33185c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372da4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33185c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33185c | (register, 0x4000, 8) = (ram, 0x372da4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x372da4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33185c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331850\n0x33185c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331850 | 0x33185c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331850\n0x33185f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331850 | 0x33185f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subRaster | RwRaster * |
| parameter | raster | RwRaster * |
| parameter | rect | RwRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372da4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterSubRaster["RwRasterSubRaster"]
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwRasterSubRaster
    RwRGBAGetRasterPixel_caller["RwRGBAGetRasterPixel"]
    RwRGBAGetRasterPixel_caller --> RwRasterSubRaster
    RwRasterSubRaster_callee["RwRasterSubRaster"]
    RwRasterSubRaster -->|"call"| RwRasterSubRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtTileRender` | `—` | `0x3b7990` |
| `RwRGBAGetRasterPixel` | `—` | `0x372680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterSubRaster` | `—` | `0x372da4` | `0x33185c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7b5c` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7b8c` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3726dc` | RwRGBAGetRasterPixel | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwRasterSubRaster | — | DATA | Yes | Yes |
