# Function: `RpGeometryTriangleSetMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bcdc8` |
| **Signature** | `RpGeometry * RpGeometryTriangleSetMaterial(RpGeometry * geometry, RpTriangle * triangle, RpMaterial * material)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3bcdc8` .. `0x3bce2f` |

## Function Metadata

**Comment:**

bageomet.cpp:1476
DWARF DIE: 1b1170
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bcdc8
 * Signature: RpGeometry * RpGeometryTriangleSetMaterial(RpGeometry * geometry, RpTriangle * triangle, RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListFindMaterialIndex @ 0x322e60 | (global)
 * CALLEE: _rpMaterialListAppendMaterial @ 0x330de0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: RpMaterial * | RpMaterial
 */

/* bageomet.cpp:1476
   DWARF DIE: 1b1170
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry *
RpGeometryTriangleSetMaterial(RpGeometry *geometry,RpTriangle *triangle,RpMaterial *material)

{
  RwInt32 RVar1;
  
  if (material == (RpMaterial *)0x0) {
    RVar1 = 0xffff;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 i@[???] */
    RVar1 = _rpMaterialListFindMaterialIndex(&geometry->matList,material);
    if ((RVar1 < 0) &&
       (RVar1 = _rpMaterialListAppendMaterial(&geometry->matList,material), RVar1 < 0)) {
      return (RpGeometry *)0x0;
    }
  }
  triangle->matIndex = (RwInt16)RVar1;
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bcde4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3bcde4` | **CBRANCH** | `` | `(ram, 0x3bce14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3bcde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bcdf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322e60, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 4 | `0x3bcdf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x3bcdf8` | **CBRANCH** | `` | `(ram, 0x3bce18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bce04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330de0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 7 | `0x3bce08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x3bce08` | **CBRANCH** | `` | `(ram, 0x3bce18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3bce14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x3bce18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x3bce18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3bce18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3bce18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bce1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x3bce1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3bce2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x3bce2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 106 | 158 | 52 |
| RVar1 | (register, 0x4000, 4) | ? | — | 40 | 158 | 118 |
| RVar1 | (register, 0x4000, 4) | ? | — | 49 | 158 | 109 |
| RVar1 | (register, 0x4000, 4) | ? | — | 158 | 159 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 57 | 192 | 135 |
| triangle | (register, 0x4008, 8) | ? | — | 193 | 193 | 0 |
| material | (register, 0x4010, 8) | ? | — | 28 | 49 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| triangle | RpTriangle * | 1 |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x3bce18 | SUBPIECE@0x3bce18 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bcdc8 | — |
| block_1 | BlockNode | B1 | 0x3bce14 | — |
| block_2 | BlockNode | B2 | 0x3bcde8 | — |
| block_3 | BlockNode | B3 | 0x3bcdfc | — |
| block_4 | BlockNode | B4 | 0x3bce0c | — |
| block_5 | BlockNode | B5 | 0x3bce18 | — |
| stmt_0 | StmtNode | assignment | 0x3bcde4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3bcde4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3bce14, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bcde8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3bcdf4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x322e60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x3bcdf8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bcdf8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bce18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3bce04 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x330de0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x3bce08 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3bce08 | 8 |
| expr_17 | ExprNode | None (ram, 0x3bce18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bce14 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x3bce18 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bce18 | 11 |
| expr_23 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bce18 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x3bce18 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bce1c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bce1c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x3bce2c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3bce2c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bcde4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3bcde4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bce14, 1) |  | (ram, 0x3bce14, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3bcde8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x3bcdf4 | (register, 0x4000, 4) = (ram, 0x322e60, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x322e60, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 4 | 0x3bcdf8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3bcdf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bce18, 1) |  | (ram, 0x3bce18, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3bce04 | (register, 0x4000, 4) = (ram, 0x330de0, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x330de0, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 7 | 0x3bce08 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3bce08 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bce18, 1) |  | (ram, 0x3bce18, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3bce14 | (register, 0x4000, 4) = copy((const, 0xffff, 4)) | (register, 0x4000, 4) | (const, 0xffff, 4) | inferred |
| 10 | 0x3bce18 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x3bce18 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3bce18 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x3bce18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 14 | 0x3bce1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3bce1c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3bce2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3bce2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcdc8\n0x3bcde4"]
    BB1["Block 1\n0x3bce14\n0x3bce14"]
    BB2["Block 2\n0x3bcde8\n0x3bcdf8"]
    BB3["Block 3\n0x3bcdfc\n0x3bce08"]
    BB4["Block 4\n0x3bce0c\n0x3bce2c"]
    BB5["Block 5\n0x3bce18\n0x3bce2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bcdc8 | 0x3bcde4 | 0 | 2 |
| 1 | 0x3bce14 | 0x3bce14 | 1 | 1 |
| 2 | 0x3bcde8 | 0x3bcdf8 | 1 | 2 |
| 3 | 0x3bcdfc | 0x3bce08 | 1 | 2 |
| 4 | 0x3bce0c | 0x3bce2c | 1 | 0 |
| 5 | 0x3bce18 | 0x3bce2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcdc8\n0x3bcde7"]
    BB1["Block 1\n0x3bcde8\n0x3bcdfb"]
    BB2["Block 2\n0x3bcdfc\n0x3bce0b"]
    BB3["Block 3\n0x3bce0c\n0x3bce13"]
    BB4["Block 4\n0x3bce14\n0x3bce17"]
    BB5["Block 5\n0x3bce18\n0x3bce1b"]
    BB6["Block 6\n0x3bce1c\n0x3bce2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bcdc8 | 0x3bcde7 | 8 |
| 1 | 0x3bcde8 | 0x3bcdfb | 5 |
| 2 | 0x3bcdfc | 0x3bce0b | 4 |
| 3 | 0x3bce0c | 0x3bce13 | 2 |
| 4 | 0x3bce14 | 0x3bce17 | 1 |
| 5 | 0x3bce18 | 0x3bce1b | 1 |
| 6 | 0x3bce1c | 0x3bce2f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | triangle | RpTriangle * |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322e60, 8) |
| call_arg | callee: (ram, 0x330de0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryTriangleSetMaterial["RpGeometryTriangleSetMaterial"]
    RpGeometryTriangleSetMaterial_caller["RpGeometryTriangleSetMaterial"]
    RpGeometryTriangleSetMaterial_caller --> RpGeometryTriangleSetMaterial
    _rpMaterialListFindMaterialIndex_callee["_rpMaterialListFindMaterialIndex"]
    RpGeometryTriangleSetMaterial -->|"call"| _rpMaterialListFindMaterialIndex_callee
    _rpMaterialListAppendMaterial_callee["_rpMaterialListAppendMaterial"]
    RpGeometryTriangleSetMaterial -->|"call"| _rpMaterialListAppendMaterial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryTriangleSetMaterial` | `—` | `0x330d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListFindMaterialIndex` | `—` | `0x322e60` | `0x3bcdf4` | No | Yes | _rpMaterialListFindMaterialIndex |
| `_rpMaterialListAppendMaterial` | `—` | `0x330de0` | `0x3bce04` | No | Yes | _rpMaterialListAppendMaterial |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949770` | — | — | DATA | No | Yes |
| `0x330d8c` | RpGeometryTriangleSetMaterial | — | COMPUTED_CALL | Yes | Yes |
| `0x86af50` | — | — | INDIRECTION | No | Yes |
| `0x898800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpGeometryTriangleSetMaterial | — | WRITE | Yes | Yes |
