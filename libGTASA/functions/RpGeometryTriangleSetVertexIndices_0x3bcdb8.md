# Function: `RpGeometryTriangleSetVertexIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bcdb8` |
| **Signature** | `RpGeometry * RpGeometryTriangleSetVertexIndices(RpGeometry * geometry, RpTriangle * triangle, RwUInt16 vert1, RwUInt16 vert2, RwUInt16 vert3)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3bcdb8` .. `0x3bcdc7` |

## Function Metadata

**Comment:**

bageomet.cpp:1424
DWARF DIE: 1b110b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bcdb8
 * Signature: RpGeometry * RpGeometryTriangleSetVertexIndices(RpGeometry * geometry, RpTriangle * triangle, RwUInt16 vert1, RwUInt16 vert2, RwUInt16 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RpGeometry * | RpGeometry
 */

/* bageomet.cpp:1424
   DWARF DIE: 1b110b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpGeometry *
RpGeometryTriangleSetVertexIndices
          (RpGeometry *geometry,RpTriangle *triangle,RwUInt16 vert1,RwUInt16 vert2,RwUInt16 vert3)

{
  triangle->vertIndex[0] = vert1;
  triangle->vertIndex[1] = vert2;
  triangle->vertIndex[2] = vert3;
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bcdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4010, 2)` | Store value to memory address |
| 1 | `0x3bcdb8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bcdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 3 | `0x3bcdbc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bcdbc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3bcdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2)` | Store value to memory address |
| 6 | `0x3bcdc0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bcdc0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3bcdc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| triangle | (register, 0x4008, 8) | ? | — | 32 | 35 | 3 |
| vert1 | (register, 0x4010, 2) | ? | — | 2 | 2 | 0 |
| vert2 | (register, 0x4018, 2) | ? | — | 5 | 5 | 0 |
| vert3 | (register, 0x4020, 2) | ? | — | 8 | 8 | 0 |
| geometry | (register, 0x4000, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| triangle | RpTriangle * | 1 |
| vert1 | typedef RwUInt16 word | 1 |
| vert2 | typedef RwUInt16 word | 1 |
| vert3 | typedef RwUInt16 word | 1 |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bcdb8 | — |
| stmt_0 | StmtNode | store | 0x3bcdb8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bcdb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3bcdbc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bcdbc | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bcdbc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3bcdc0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bcdc0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bcdc0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3bcdc4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bcdb8 | *((unique, 0x10000000, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4010, 2) | exact |
| 1 | 0x3bcdb8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bcdbc | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 3 | 0x3bcdbc | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bcdbc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 5 | 0x3bcdc0 | *((unique, 0xbe00, 8)) = (register, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | exact |
| 6 | 0x3bcdc0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3bcdc0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 8 | 0x3bcdc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcdb8\n0x3bcdc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bcdb8 | 0x3bcdc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcdb8\n0x3bcdc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bcdb8 | 0x3bcdc7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | triangle | RpTriangle * |
| parameter | vert1 | typedef RwUInt16 word |
| parameter | vert2 | typedef RwUInt16 word |
| parameter | vert3 | typedef RwUInt16 word |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryTriangleSetVertexIndices["RpGeometryTriangleSetVertexIndices"]
    RpGeometryTriangleSetVertexIndices_caller["RpGeometryTriangleSetVertexIndices"]
    RpGeometryTriangleSetVertexIndices_caller --> RpGeometryTriangleSetVertexIndices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryTriangleSetVertexIndices` | `—` | `0x322ff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428a8` | — | — | DATA | No | Yes |
| `0x322ffc` | RpGeometryTriangleSetVertexIndices | — | COMPUTED_CALL | Yes | Yes |
| `0x86af48` | — | — | INDIRECTION | No | Yes |
| `0x8987e8` | — | — | DATA | No | Yes |
