# Function: `OpenGLIm2DRenderTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ec24` |
| **Signature** | `RwBool OpenGLIm2DRenderTriangle(RwIm2DVertex * verts, RwInt32 numVerts, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x33ec24` .. `0x33ec77` |

## Function Metadata

**Comment:**

baim2dgl.cpp:79
DWARF DIE: 12a9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ec24
 * Signature: RwBool OpenGLIm2DRenderTriangle(RwIm2DVertex * verts, RwInt32 numVerts, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: undefined2 | undefined2
 */

/* baim2dgl.cpp:79
   DWARF DIE: 12a9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool OpenGLIm2DRenderTriangle
                 (RwIm2DVertex *verts,RwInt32 numVerts,RwInt32 vert1,RwInt32 vert2,RwInt32 vert3)

{
  RwImVertexIndex local_18;
  ushort local_16;
  ushort local_14;
  
                    /* Unresolved local var: RwImVertexIndex[3] indices@[DW_OP_breg31(sp): +8] */
  local_18 = (RwImVertexIndex)vert1;
  local_16 = (undefined2)vert2;
  local_14 = (undefined2)vert3;
  (*GlobalDevice->fpIm2DRenderIndexedPrimitive)(rwPRIMTYPETRILIST,verts,numVerts,&local_18,3);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ec38` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x33ec3c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x33ec40` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x33ec44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x33ec44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9900d0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33ec54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33ec64` | **CALLIND** | `` | `(register, 0x4050, 8), (const, 0x3, 4), (register, 0x4000, 8), (regis...` | Indirect (virtual/computed) function call |
| 7 | `0x33ec64` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x33ec64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x74a00, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x33ec64` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(unique, 0x74a00, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x33ec64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x74a00, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x33ec74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x33ec74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x33ec74` | **COPY** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| verts | (register, 0x4000, 8) | ? | — | 47 | 47 | 0 |
| numVerts | (register, 0x4008, 4) | ? | — | 47 | 47 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 70 | 70 | 0 |
| vert2 | (register, 0x4018, 4) | ? | — | 71 | 71 | 0 |
| vert3 | (register, 0x4020, 4) | ? | — | 72 | 72 | 0 |
| local_18 | (unique, 0x74a00, 2) | ? | — | 70 | 103 | 33 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | ? | — | 103 | 103 | 0 |
| local_16 | (unique, 0x74a00, 2) | ? | — | 71 | 104 | 33 |
| local_16 | (stack, 0xffffffffffffffea, 2) | ? | — | 104 | 104 | 0 |
| local_14 | (unique, 0x74a00, 2) | ? | — | 72 | 105 | 33 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 105 | 105 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| verts | RwIm2DVertex * | 1 |
| numVerts | typedef RwInt32 sdword | 1 |
| vert1 | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |
| vert3 | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 14

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ec24 | — |
| stmt_0 | StmtNode | assignment | 0x33ec38 | 0 |
| expr_1 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ec3c | 1 |
| expr_3 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ec40 | 2 |
| expr_5 | ExprNode | (unique, 0x74a00, 2) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x33ec44 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ec44 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (ram, 0x9900d0, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33ec54 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x33ec64 | 6 |
| expr_13 | ExprNode | None (register, 0x4050, 8), (const, 0x3, 4), (register, 0x4000, 8), (register... | — | — |
| stmt_14 | StmtNode | assignment | 0x33ec64 | 7 |
| expr_15 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33ec64 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 2) (unique, 0x74a00, 2), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33ec64 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffea, 2) (unique, 0x74a00, 2), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ec64 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 2) (unique, 0x74a00, 2), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | return | 0x33ec74 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ec74 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ec74 | 13 |
| expr_27 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ec38 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x33ec3c | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 2 | 0x33ec40 | (unique, 0x74a00, 2) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 3 | 0x33ec44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x33ec44 | (unique, 0xc200, 8) = ptrsub((ram, 0x9900d0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (ram, 0x9900d0, 8), (const, 0x40, 8) | inferred |
| 5 | 0x33ec54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x33ec64 | (register, 0x4050, 8)((const, 0x3, 4), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (const, 0x3, 4)) |  | (register, 0x4050, 8), (const, 0x3, 4), (register, 0x4000, 8), (reg... | inferred |
| 7 | 0x33ec64 | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x2f, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x33ec64 | (stack, 0xffffffffffffffe8, 2) = indirect((unique, 0x74a00, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffe8, 2) | (unique, 0x74a00, 2), (const, 0x2f, 4) | inferred |
| 9 | 0x33ec64 | (stack, 0xffffffffffffffea, 2) = indirect((unique, 0x74a00, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffea, 2) | (unique, 0x74a00, 2), (const, 0x2f, 4) | inferred |
| 10 | 0x33ec64 | (stack, 0xffffffffffffffec, 2) = indirect((unique, 0x74a00, 2), (const, 0x2f, 4)) | (stack, 0xffffffffffffffec, 2) | (unique, 0x74a00, 2), (const, 0x2f, 4) | inferred |
| 11 | 0x33ec74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x33ec74 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x33ec74 | (ram, 0x9900d0, 8) = copy((ram, 0x9900d0, 8)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined2 | local | 0 | 0 | 0 |
| -22 | local_16 | undefined2 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ec24\n0x33ec74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ec24 | 0x33ec74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ec24\n0x33ec77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ec24 | 0x33ec77 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | verts | RwIm2DVertex * |
| parameter | numVerts | typedef RwInt32 sdword |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | vert2 | typedef RwInt32 sdword |
| parameter | vert3 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenGLIm2DRenderTriangle["OpenGLIm2DRenderTriangle"]
    None_callee[""]
    OpenGLIm2DRenderTriangle --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x33ec64` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866eb8` | — | — | INDIRECTION | No | Yes |
| `0x8884c8` | — | — | DATA | No | Yes |
| `0x33ebbc` | _rwOpenGLIm2DOpen | — | DATA | No | Yes |
