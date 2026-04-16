# Function: `RpGeometryTriangleGetVertexIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bce30` |
| **Signature** | `RpGeometry * RpGeometryTriangleGetVertexIndices(RpGeometry * geometry, RpTriangle * triangle, RwUInt16 * vert1, RwUInt16 * vert2, RwUInt16 * vert3)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3bce30` .. `0x3bce57` |

## Function Metadata

**Comment:**

bageomet.cpp:1543
DWARF DIE: 1b11dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bce30
 * Signature: RpGeometry * RpGeometryTriangleGetVertexIndices(RpGeometry * geometry, RpTriangle * triangle, RwUInt16 * vert1, RwUInt16 * vert2, RwUInt16 * vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: RwUInt16 * | RwUInt16
 */

/* bageomet.cpp:1543
   DWARF DIE: 1b11dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpGeometry *
RpGeometryTriangleGetVertexIndices
          (RpGeometry *geometry,RpTriangle *triangle,RwUInt16 *vert1,RwUInt16 *vert2,RwUInt16 *vert3
          )

{
  if (vert1 != (RwUInt16 *)0x0) {
    *vert1 = triangle->vertIndex[0];
  }
  if (vert2 != (RwUInt16 *)0x0) {
    *vert2 = triangle->vertIndex[1];
  }
  if (vert3 != (RwUInt16 *)0x0) {
    *vert3 = triangle->vertIndex[2];
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bce30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3bce30` | **CBRANCH** | `` | `(ram, 0x3bce3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3bce34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000003, 8)` | Load value from memory address |
| 3 | `0x3bce34` | **PTRSUB** | `(unique, 0x10000003, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bce38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 5 | `0x3bce3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3bce3c` | **CBRANCH** | `` | `(ram, 0x3bce48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3bce40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x3bce40` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3bce40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3bce44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 11 | `0x3bce48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3bce48` | **CBRANCH** | `` | `(ram, 0x3bce54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3bce4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x3bce4c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bce4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3bce50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 17 | `0x3bce54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| triangle | (register, 0x4008, 8) | ? | — | 58 | 61 | 3 |
| vert1 | (register, 0x4010, 8) | ? | — | 0 | 7 | 7 |
| vert2 | (register, 0x4018, 8) | ? | — | 8 | 15 | 7 |
| vert3 | (register, 0x4020, 8) | ? | — | 16 | 23 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| triangle | RpTriangle * | 1 |
| vert1 | RwUInt16 * | 1 |
| vert2 | RwUInt16 * | 1 |
| vert3 | RwUInt16 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bce30 | — |
| block_1 | BlockNode | B1 | 0x3bce34 | — |
| block_2 | BlockNode | B2 | 0x3bce3c | — |
| block_3 | BlockNode | B3 | 0x3bce40 | — |
| block_4 | BlockNode | B4 | 0x3bce48 | — |
| block_5 | BlockNode | B5 | 0x3bce4c | — |
| block_6 | BlockNode | B6 | 0x3bce54 | — |
| stmt_0 | StmtNode | assignment | 0x3bce30 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3bce30 | 1 |
| expr_3 | ExprNode | None (ram, 0x3bce3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3bce34 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000003, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bce34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000003, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3bce38 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bce3c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3bce3c | 6 |
| expr_13 | ExprNode | None (ram, 0x3bce48, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3bce40 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bce40 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bce40 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3bce44 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bce48 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3bce48 | 12 |
| expr_25 | ExprNode | None (ram, 0x3bce54, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3bce4c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bce4c | 14 |
| expr_29 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bce4c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3bce50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | return | 0x3bce54 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bce30 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3bce30 | if ((unique, 0x31600, 1)) goto (ram, 0x3bce3c, 1) |  | (ram, 0x3bce3c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3bce34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000003, 8) | exact |
| 3 | 0x3bce34 | (unique, 0x10000003, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000003, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bce38 | *((register, 0x4010, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4a500, 2) | exact |
| 5 | 0x3bce3c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3bce3c | if ((unique, 0x31600, 1)) goto (ram, 0x3bce48, 1) |  | (ram, 0x3bce48, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3bce40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x3bce40 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3bce40 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 10 | 0x3bce44 | *((register, 0x4018, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a500, 2) | exact |
| 11 | 0x3bce48 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3bce48 | if ((unique, 0x31600, 1)) goto (ram, 0x3bce54, 1) |  | (ram, 0x3bce54, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3bce4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x3bce4c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bce4c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 16 | 0x3bce50 | *((register, 0x4020, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2) | exact |
| 17 | 0x3bce54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3bce30\n0x3bce30"]
    BB1["Block 1\n0x3bce34\n0x3bce38"]
    BB2["Block 2\n0x3bce3c\n0x3bce3c"]
    BB3["Block 3\n0x3bce40\n0x3bce44"]
    BB4["Block 4\n0x3bce48\n0x3bce48"]
    BB5["Block 5\n0x3bce4c\n0x3bce50"]
    BB6["Block 6\n0x3bce54\n0x3bce54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bce30 | 0x3bce30 | 0 | 2 |
| 1 | 0x3bce34 | 0x3bce38 | 1 | 1 |
| 2 | 0x3bce3c | 0x3bce3c | 2 | 2 |
| 3 | 0x3bce40 | 0x3bce44 | 1 | 1 |
| 4 | 0x3bce48 | 0x3bce48 | 2 | 2 |
| 5 | 0x3bce4c | 0x3bce50 | 1 | 1 |
| 6 | 0x3bce54 | 0x3bce54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3bce30\n0x3bce33"]
    BB1["Block 1\n0x3bce34\n0x3bce3b"]
    BB2["Block 2\n0x3bce3c\n0x3bce3f"]
    BB3["Block 3\n0x3bce40\n0x3bce47"]
    BB4["Block 4\n0x3bce48\n0x3bce4b"]
    BB5["Block 5\n0x3bce4c\n0x3bce53"]
    BB6["Block 6\n0x3bce54\n0x3bce57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bce30 | 0x3bce33 | 1 |
| 1 | 0x3bce34 | 0x3bce3b | 2 |
| 2 | 0x3bce3c | 0x3bce3f | 1 |
| 3 | 0x3bce40 | 0x3bce47 | 2 |
| 4 | 0x3bce48 | 0x3bce4b | 1 |
| 5 | 0x3bce4c | 0x3bce53 | 2 |
| 6 | 0x3bce54 | 0x3bce57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | triangle | RpTriangle * |
| parameter | vert1 | RwUInt16 * |
| parameter | vert2 | RwUInt16 * |
| parameter | vert3 | RwUInt16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86af58` | — | — | INDIRECTION | No | Yes |
| `0x898828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3bce3c` | RpGeometryTriangleGetVertexIndices | RpGeometryTriangleGetVertexIndices | — | CONDITIONAL_JUMP | No | Yes |
