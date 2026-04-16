# Function: `RwRasterGetOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a90` |
| **Signature** | `RwRaster * RwRasterGetOffset(RwRaster * raster, RwInt16 * xOffset, RwInt16 * yOffset)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a90` .. `0x329a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a90
 * Signature: RwRaster * RwRasterGetOffset(RwRaster * raster, RwInt16 * xOffset, RwInt16 * yOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterGetOffset @ 0x372940 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwInt16 * | RwInt16
 */

RwRaster * RwRasterGetOffset(RwRaster *raster,RwInt16 *xOffset,RwInt16 *yOffset)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterGetOffset(raster,xOffset,yOffset);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| xOffset | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| yOffset | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| xOffset | RwInt16 * | 1 |
| yOffset | RwInt16 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329a90 | — |
| stmt_0 | StmtNode | call | 0x329a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372940, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a9c | (register, 0x4000, 8) = (ram, 0x372940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x372940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a90\n0x329a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a90 | 0x329a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a90\n0x329a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a90 | 0x329a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | xOffset | RwInt16 * |
| parameter | yOffset | RwInt16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterGetOffset["RwRasterGetOffset"]
    _rwCameraValRender_caller["_rwCameraValRender"]
    _rwCameraValRender_caller --> RwRasterGetOffset
    RwRasterGetOffset_callee["RwRasterGetOffset"]
    RwRasterGetOffset -->|"call"| RwRasterGetOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwCameraValRender` | `—` | `0x36e458` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterGetOffset` | `—` | `0x372940` | `0x329a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e4dc` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwRasterGetOffset | — | DATA | Yes | Yes |
