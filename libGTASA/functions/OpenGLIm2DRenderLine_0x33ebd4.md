# Function: `OpenGLIm2DRenderLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ebd4` |
| **Signature** | `RwBool OpenGLIm2DRenderLine(RwIm2DVertex * verts, RwInt32 numVerts, RwInt32 vert1, RwInt32 vert2)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x33ebd4` .. `0x33ec23` |

## Function Metadata

**Comment:**

baim2dgl.cpp:62
DWARF DIE: 12a37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ebd4
 * Signature: RwBool OpenGLIm2DRenderLine(RwIm2DVertex * verts, RwInt32 numVerts, RwInt32 vert1, RwInt32 vert2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: undefined2 | undefined2
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baim2dgl.cpp:62
   DWARF DIE: 12a37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool OpenGLIm2DRenderLine(RwIm2DVertex *verts,RwInt32 numVerts,RwInt32 vert1,RwInt32 vert2)

{
  RwImVertexIndex local_14;
  ushort local_12;
  
                    /* Unresolved local var: RwImVertexIndex[2] indices@[DW_OP_fbreg: -4] */
  local_14 = (RwImVertexIndex)vert1;
  local_12 = (undefined2)vert2;
  (*GlobalDevice->fpIm2DRenderIndexedPrimitive)(rwPRIMTYPELINELIST,verts,numVerts,&local_14,2);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ebe8` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x33ebec` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x33ebf4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x33ebf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9900d0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33ec00` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33ec10` | **CALLIND** | `` | `(register, 0x4050, 8), (const, 0x1, 4), (register, 0x4000, 8), (regis...` | Indirect (virtual/computed) function call |
| 6 | `0x33ec10` | **INDIRECT** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x33ec10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x74f00, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x33ec10` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x74f00, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x33ec20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x33ec20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x33ec20` | **COPY** | `(ram, 0x9900d0, 8)` | `(ram, 0x9900d0, 8)` | Direct copy/assignment of a value |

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
| local_14 | (unique, 0x74f00, 2) | ? | — | 56 | 86 | 30 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 86 | 86 | 0 |
| local_12 | (unique, 0x74f00, 2) | ? | — | 57 | 87 | 30 |
| local_12 | (stack, 0xffffffffffffffee, 2) | ? | — | 87 | 87 | 0 |
| verts | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| numVerts | (register, 0x4008, 4) | ? | — | 34 | 34 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 56 | 56 | 0 |
| vert2 | (register, 0x4018, 4) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| verts | RwIm2DVertex * | 1 |
| numVerts | typedef RwInt32 sdword | 1 |
| vert1 | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ebd4 | — |
| stmt_0 | StmtNode | assignment | 0x33ebe8 | 0 |
| expr_1 | ExprNode | (unique, 0x74f00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ebec | 1 |
| expr_3 | ExprNode | (unique, 0x74f00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x33ebf4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ebf4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x9900d0, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ec00 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_10 | StmtNode | call | 0x33ec10 | 5 |
| expr_11 | ExprNode | None (register, 0x4050, 8), (const, 0x1, 4), (register, 0x4000, 8), (register... | — | — |
| stmt_12 | StmtNode | assignment | 0x33ec10 | 6 |
| expr_13 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33ec10 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffec, 2) (unique, 0x74f00, 2), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33ec10 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffee, 2) (unique, 0x74f00, 2), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | return | 0x33ec20 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ec20 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33ec20 | 11 |
| expr_23 | ExprNode | (ram, 0x9900d0, 8) (ram, 0x9900d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ebe8 | (unique, 0x74f00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x33ebec | (unique, 0x74f00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 2 | 0x33ebf4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x33ebf4 | (unique, 0xc200, 8) = ptrsub((ram, 0x9900d0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (ram, 0x9900d0, 8), (const, 0x40, 8) | inferred |
| 4 | 0x33ec00 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 5 | 0x33ec10 | (register, 0x4050, 8)((const, 0x1, 4), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 8), (const, 0x2, 4)) |  | (register, 0x4050, 8), (const, 0x1, 4), (register, 0x4000, 8), (reg... | inferred |
| 6 | 0x33ec10 | (ram, 0x9900d0, 8) = indirect((ram, 0x9900d0, 8), (const, 0x22, 4)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8), (const, 0x22, 4) | inferred |
| 7 | 0x33ec10 | (stack, 0xffffffffffffffec, 2) = indirect((unique, 0x74f00, 2), (const, 0x22, 4)) | (stack, 0xffffffffffffffec, 2) | (unique, 0x74f00, 2), (const, 0x22, 4) | inferred |
| 8 | 0x33ec10 | (stack, 0xffffffffffffffee, 2) = indirect((unique, 0x74f00, 2), (const, 0x22, 4)) | (stack, 0xffffffffffffffee, 2) | (unique, 0x74f00, 2), (const, 0x22, 4) | inferred |
| 9 | 0x33ec20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x33ec20 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x33ec20 | (ram, 0x9900d0, 8) = copy((ram, 0x9900d0, 8)) | (ram, 0x9900d0, 8) | (ram, 0x9900d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -18 | local_12 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ebd4\n0x33ec20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ebd4 | 0x33ec20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ebd4\n0x33ec23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ebd4 | 0x33ec23 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | verts | RwIm2DVertex * |
| parameter | numVerts | typedef RwInt32 sdword |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | vert2 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenGLIm2DRenderLine["OpenGLIm2DRenderLine"]
    None_callee[""]
    OpenGLIm2DRenderLine --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x33ec10` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866eb0` | — | — | INDIRECTION | No | Yes |
| `0x8884a8` | — | — | DATA | No | Yes |
| `0x33ebbc` | _rwOpenGLIm2DOpen | — | DATA | No | Yes |
