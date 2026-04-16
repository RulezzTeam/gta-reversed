# Function: `RpGeometryForAllMeshes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bcee0` |
| **Signature** | `RpGeometry * RpGeometryForAllMeshes(RpGeometry * geometry, RpMeshCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3bcee0` .. `0x3bcf13` |

## Function Metadata

**Comment:**

bageomet.cpp:1910
DWARF DIE: 1b1327
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bcee0
 * Signature: RpGeometry * RpGeometryForAllMeshes(RpGeometry * geometry, RpMeshCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshHeaderForAllMeshes @ 0x325930 | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr
 * TYPE: void * | void
 */

/* bageomet.cpp:1910
   DWARF DIE: 1b1327
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryForAllMeshes(RpGeometry *geometry,RpMeshCallBack fpCallBack,void *pData)

{
  RpMeshHeader *pRVar1;
  
  if ((geometry->mesh == (RpMeshHeader *)0x0) ||
     (pRVar1 = _rpMeshHeaderForAllMeshes(geometry->mesh,fpCallBack,pData),
     pRVar1 == (RpMeshHeader *)0x0)) {
    geometry = (RpGeometry *)0x0;
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bcef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bcef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bcef4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3bcef4` | **CBRANCH** | `` | `(ram, 0x3bcf00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bcef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x3bcefc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3bcefc` | **CBRANCH** | `` | `(ram, 0x3bcf04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3bcf00` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3bcf04` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3bcf08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 10 | `0x3bcf10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 65 | 78 | 13 |
| geometry | (register, 0x4098, 8) | ? | — | 32 | 65 | 33 |
| geometry | (register, 0x4098, 8) | ? | — | 25 | 65 | 40 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 3 |
| fpCallBack | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| geometry | (register, 0x4098, 8) | 0x3bcf04 | COPY@0x3bcf08 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bcee0 | — |
| block_1 | BlockNode | B1 | 0x3bcef8 | — |
| block_2 | BlockNode | B2 | 0x3bcf00 | — |
| block_3 | BlockNode | B3 | 0x3bcf04 | — |
| stmt_0 | StmtNode | load | 0x3bcef0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bcef0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bcef4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3bcef4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3bcf00, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3bcef8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x325930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3bcefc | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3bcefc | 6 |
| expr_13 | ExprNode | None (ram, 0x3bcf04, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bcf00 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bcf04 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bcf08 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3bcf10 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bcef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bcef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x3bcef4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bcef4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bcf00, 1) |  | (ram, 0x3bcf00, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3bcef8 | (register, 0x4000, 8) = (ram, 0x325930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x325930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x3bcefc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3bcefc | if ((unique, 0x31400, 1)) goto (ram, 0x3bcf04, 1) |  | (ram, 0x3bcf04, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x3bcf00 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3bcf04 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x3bcf08 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 10 | 0x3bcf10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcee0\n0x3bcef4"]
    BB1["Block 1\n0x3bcef8\n0x3bcefc"]
    BB2["Block 2\n0x3bcf00\n0x3bcf00"]
    BB3["Block 3\n0x3bcf04\n0x3bcf10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bcee0 | 0x3bcef4 | 0 | 2 |
| 1 | 0x3bcef8 | 0x3bcefc | 1 | 2 |
| 2 | 0x3bcf00 | 0x3bcf00 | 2 | 1 |
| 3 | 0x3bcf04 | 0x3bcf10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcee0\n0x3bcef7"]
    BB1["Block 1\n0x3bcef8\n0x3bceff"]
    BB2["Block 2\n0x3bcf00\n0x3bcf03"]
    BB3["Block 3\n0x3bcf04\n0x3bcf13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bcee0 | 0x3bcef7 | 6 |
| 1 | 0x3bcef8 | 0x3bceff | 2 |
| 2 | 0x3bcf00 | 0x3bcf03 | 1 |
| 3 | 0x3bcf04 | 0x3bcf13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | fpCallBack | typedef RpMeshCallBack _func_RpMesh_p... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryForAllMeshes["RpGeometryForAllMeshes"]
    _rpMeshHeaderForAllMeshes_callee["_rpMeshHeaderForAllMeshes"]
    RpGeometryForAllMeshes -->|"call"| _rpMeshHeaderForAllMeshes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshHeaderForAllMeshes` | `—` | `0x325930` | `0x3bcef8` | No | Yes | _rpMeshHeaderForAllMeshes |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86af70` | — | — | INDIRECTION | No | Yes |
| `0x898880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpGeometryForAllMeshes | — | WRITE | Yes | Yes |
