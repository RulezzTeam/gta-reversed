# Function: `OpenGLIm2DRenderPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33e9c0` |
| **Signature** | `RwBool OpenGLIm2DRenderPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x33e9c0` .. `0x33ea8b` |

## Function Metadata

**Comment:**

baim2dgl.cpp:191
DWARF DIE: 128bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33e9c0
 * Signature: RwBool OpenGLIm2DRenderPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupScreenSpaceProjection @ 0x31a8e0 | (global)
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: emu_ArraysVertex @ 0x331920 | (global)
 * CALLEE: emu_ArraysVertexAttrib @ 0x31bb60 | (global)
 * CALLEE: emu_ArraysDrawCurrent @ 0x328d50 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baim2dgl.cpp:191
   DWARF DIE: 128bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool OpenGLIm2DRenderPrimitive
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices)

{
                    /* Unresolved local var: RwOpenGLVertex * vert@[???]
                       Unresolved local var: RwInt32 index@[???] */
  SetupScreenSpaceProjection();
  emu_ArraysReset();
  emu_ArraysVertex(vertices,numVertices * 0x1c,numVertices,0x1c);
  emu_ArraysVertexAttrib(0,3,0x1406,'\0',0);
  emu_ArraysVertexAttrib(3,4,0x1401,'\x01',0x10);
  emu_ArraysVertexAttrib(1,2,0x1406,'\0',0x14);
  emu_ArraysDrawCurrent(PrimLookup[primType]);
                    /* Begin: inline void CleanUpScreenSpaceProjection(void) */
  emu_glMatrixMode(0x1701);
  emu_glPopMatrix();
  emu_glMatrixMode(0x1703);
  emu_glPopMatrix();
  emu_glMatrixMode(0x1700);
  emu_glPopMatrix();
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33e9d8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x33e9dc` | **CALL** | `` | `(ram, 0x31a8e0, 8)` | Direct function call |
| 2 | `0x33e9e0` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 3 | `0x33e9e8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (const, 0x1c, 4)` | Integer multiplication |
| 4 | `0x33e9f8` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (reg...` | Direct function call |
| 5 | `0x33ea10` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 6 | `0x33ea28` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401,...` | Direct function call |
| 7 | `0x33ea40` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406,...` | Direct function call |
| 8 | `0x33ea4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x33ea4c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x9900d8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33ea4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x33ea50` | **CALL** | `` | `(ram, 0x328d50, 8), (unique, 0x49a00, 4)` | Direct function call |
| 12 | `0x33ea58` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 13 | `0x33ea5c` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 14 | `0x33ea64` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 15 | `0x33ea68` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 16 | `0x33ea70` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 17 | `0x33ea74` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 18 | `0x33ea88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x33ea88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| primType | (register, 0x4000, 4) | ? | — | 24 | 24 | 0 |
| vertices | (register, 0x4008, 8) | ? | — | 40 | 40 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 32 | 40 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| vertices | RwIm2DVertex * | 1 |
| numVertices | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33e9c0 | — |
| stmt_0 | StmtNode | assignment | 0x33e9d8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x33e9dc | 1 |
| expr_3 | ExprNode | None (ram, 0x31a8e0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x33e9e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33e9e8 | 3 |
| expr_7 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | call | 0x33e9f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x331920, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (regist... | — | — |
| stmt_10 | StmtNode | call | 0x33ea10 | 5 |
| expr_11 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_12 | StmtNode | call | 0x33ea28 | 6 |
| expr_13 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4)... | — | — |
| stmt_14 | StmtNode | call | 0x33ea40 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4)... | — | — |
| stmt_16 | StmtNode | load | 0x33ea4c | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33ea4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x9900d8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ea4c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | call | 0x33ea50 | 11 |
| expr_23 | ExprNode | None (ram, 0x328d50, 8), (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | call | 0x33ea58 | 12 |
| expr_25 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1701, 4) | — | — |
| stmt_26 | StmtNode | call | 0x33ea5c | 13 |
| expr_27 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_28 | StmtNode | call | 0x33ea64 | 14 |
| expr_29 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1703, 4) | — | — |
| stmt_30 | StmtNode | call | 0x33ea68 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_32 | StmtNode | call | 0x33ea70 | 16 |
| expr_33 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_34 | StmtNode | call | 0x33ea74 | 17 |
| expr_35 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_36 | StmtNode | return | 0x33ea88 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ea88 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33e9d8 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x33e9dc | (ram, 0x31a8e0, 8)() |  | (ram, 0x31a8e0, 8) | inferred |
| 2 | 0x33e9e0 | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 3 | 0x33e9e8 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (const, 0x1c, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x33e9f8 | (ram, 0x331920, 8)((register, 0x4008, 8), (unique, 0x55e00, 4), (register, 0x4010, 4), (const, 0x1c, 4)) |  | (ram, 0x331920, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (r... | inferred |
| 5 | 0x33ea10 | (ram, 0x31bb60, 8)((const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 6 | 0x33ea28 | (ram, 0x31bb60, 8)((const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4), (const, 0x1, 1), (const, 0x10, 4)) |  | (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 7 | 0x33ea40 | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x14, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x140... | inferred |
| 8 | 0x33ea4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x33ea4c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x9900d8, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x9900d8, 8) | inferred |
| 10 | 0x33ea4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 11 | 0x33ea50 | (ram, 0x328d50, 8)((unique, 0x49a00, 4)) |  | (ram, 0x328d50, 8), (unique, 0x49a00, 4) | inferred |
| 12 | 0x33ea58 | (ram, 0x32c000, 8)((const, 0x1701, 4)) |  | (ram, 0x32c000, 8), (const, 0x1701, 4) | inferred |
| 13 | 0x33ea5c | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 14 | 0x33ea64 | (ram, 0x32c000, 8)((const, 0x1703, 4)) |  | (ram, 0x32c000, 8), (const, 0x1703, 4) | inferred |
| 15 | 0x33ea68 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 16 | 0x33ea70 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 17 | 0x33ea74 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 18 | 0x33ea88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x33ea88 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33e9c0\n0x33ea88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33e9c0 | 0x33ea88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33e9c0\n0x33ea8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33e9c0 | 0x33ea8b | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |
| parameter | vertices | RwIm2DVertex * |
| parameter | numVertices | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a8e0, 8) |
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x331920, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x31bb60, 8) |
| call_arg | callee: (ram, 0x328d50, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32ea00, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32ea00, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32ea00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenGLIm2DRenderPrimitive["OpenGLIm2DRenderPrimitive"]
    SetupScreenSpaceProjection_callee["SetupScreenSpaceProjection"]
    OpenGLIm2DRenderPrimitive -->|"call"| SetupScreenSpaceProjection_callee
    emu_ArraysReset_callee["emu_ArraysReset"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_ArraysReset_callee
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_ArraysVertex_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysDrawCurrent_callee["emu_ArraysDrawCurrent"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_ArraysDrawCurrent_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_glMatrixMode_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_glMatrixMode_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_glMatrixMode_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    OpenGLIm2DRenderPrimitive -->|"call"| emu_glPopMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupScreenSpaceProjection` | `—` | `0x31a8e0` | `0x33e9dc` | No | Yes | SetupScreenSpaceProjection |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x33e9e0` | No | Yes | emu_ArraysReset |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x33e9f8` | No | Yes | emu_ArraysVertex |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x33ea10` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x33ea28` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x33ea40` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysDrawCurrent` | `—` | `0x328d50` | `0x33ea50` | No | Yes | emu_ArraysDrawCurrent |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ea58` | No | Yes | emu_glMatrixMode |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x33ea5c` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ea64` | No | Yes | emu_glMatrixMode |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x33ea68` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33ea70` | No | Yes | emu_glMatrixMode |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x33ea74` | No | Yes | emu_glPopMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e90` | — | — | INDIRECTION | No | Yes |
| `0x888430` | — | — | DATA | No | Yes |
| `0x33e9b8` | _rwOpenGLIm2DSetSubmitFuncs | — | DATA | No | Yes |
| `0x33ebcc` | _rwOpenGLIm2DOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OpenGLIm2DRenderPrimitive | — | WRITE | Yes | Yes |
