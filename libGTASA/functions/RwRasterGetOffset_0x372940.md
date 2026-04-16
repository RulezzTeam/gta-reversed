# Function: `RwRasterGetOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372940` |
| **Signature** | `RwRaster * RwRasterGetOffset(RwRaster * raster, RwInt16 * xOffset, RwInt16 * yOffset)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x372940` .. `0x372953` |

## Function Metadata

**Comment:**

baraster.cpp:454
DWARF DIE: e97d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372940
 * Signature: RwRaster * RwRasterGetOffset(RwRaster * raster, RwInt16 * xOffset, RwInt16 * yOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwInt16 * | RwInt16
 */

/* baraster.cpp:454
   DWARF DIE: e97d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwRaster * RwRasterGetOffset(RwRaster *raster,RwInt16 *xOffset,RwInt16 *yOffset)

{
  *xOffset = raster->nOffsetX;
  *yOffset = raster->nOffsetY;
  return raster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372940` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x372940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x372944` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 3 | `0x372948` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x372948` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37294c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 6 | `0x372950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 13 | 25 | 12 |
| xOffset | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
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
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372940 | — |
| stmt_0 | StmtNode | load | 0x372940 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x372940 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x372944 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | load | 0x372948 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372948 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_10 | StmtNode | store | 0x37294c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | return | 0x372950 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372940 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x372940 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x372944 | *((register, 0x4008, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a500, 2) | exact |
| 3 | 0x372948 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x372948 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 5 | 0x37294c | *((register, 0x4010, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2) | exact |
| 6 | 0x372950 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372940\n0x372950"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372940 | 0x372950 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372940\n0x372953"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372940 | 0x372953 | 5 |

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
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterGetOffset["RwRasterGetOffset"]
    RwRasterGetOffset_caller["RwRasterGetOffset"]
    RwRasterGetOffset_caller --> RwRasterGetOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterGetOffset` | `—` | `0x329a90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945df8` | — | — | DATA | No | Yes |
| `0x329a9c` | RwRasterGetOffset | — | COMPUTED_CALL | Yes | Yes |
| `0x868c40` | — | — | INDIRECTION | No | Yes |
| `0x88fb58` | — | — | DATA | No | Yes |
