# Function: `OpenGLIm2DRenderIndexedPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ea8c` |
| **Signature** | `RwBool OpenGLIm2DRenderIndexedPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x33ea8c` .. `0x33eb77` |

## Function Metadata

**Comment:**

baim2dgl.cpp:228
DWARF DIE: 12934
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ea8c
 * Signature: RwBool OpenGLIm2DRenderIndexedPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupScreenSpaceProjection @ 0x31a8e0 | (global)
 * CALLEE: emu_ArraysReset @ 0x320e20 | (global)
 * CALLEE: emu_ArraysIndices @ 0x32b040 | (global)
 * CALLEE: emu_ArraysVertex @ 0x331920 | (global)
 * CALLEE: emu_ArraysVertexAttrib @ 0x31bb60 | (global)
 * CALLEE: emu_ArraysDrawCurrent @ 0x328d50 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 */

/* baim2dgl.cpp:228
   DWARF DIE: 12934
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool OpenGLIm2DRenderIndexedPrimitive
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices,
                 RwImVertexIndex *indices,RwInt32 numIndices)

{
  SetupScreenSpaceProjection();
  emu_ArraysReset();
  emu_ArraysIndices(indices,0x1403,numIndices);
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
| 0 | `0x33eab0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x33eab4` | **CALL** | `` | `(ram, 0x31a8e0, 8)` | Direct function call |
| 2 | `0x33eab8` | **CALL** | `` | `(ram, 0x320e20, 8)` | Direct function call |
| 3 | `0x33eac8` | **CALL** | `` | `(ram, 0x32b040, 8), (register, 0x4018, 8), (const, 0x1403, 4), (regis...` | Direct function call |
| 4 | `0x33ead0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (const, 0x1c, 4)` | Integer multiplication |
| 5 | `0x33eae0` | **CALL** | `` | `(ram, 0x331920, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (reg...` | Direct function call |
| 6 | `0x33eaf8` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406,...` | Direct function call |
| 7 | `0x33eb10` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401,...` | Direct function call |
| 8 | `0x33eb28` | **CALL** | `` | `(ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406,...` | Direct function call |
| 9 | `0x33eb34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x33eb34` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x9900d8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33eb34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x33eb38` | **CALL** | `` | `(ram, 0x328d50, 8), (unique, 0x49a00, 4)` | Direct function call |
| 13 | `0x33eb40` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 14 | `0x33eb44` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 15 | `0x33eb4c` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 16 | `0x33eb50` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 17 | `0x33eb58` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 18 | `0x33eb5c` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 19 | `0x33eb74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x33eb74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| numIndices | (register, 0x4020, 4) | ? | — | 41 | 41 | 0 |
| primType | (register, 0x4000, 4) | ? | — | 32 | 32 | 0 |
| vertices | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 45 | 53 | 8 |
| indices | (register, 0x4018, 8) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numIndices | typedef RwInt32 sdword | 1 |
| primType | RwPrimitiveType | 1 |
| vertices | RwIm2DVertex * | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| indices | RwImVertexIndex * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ea8c | — |
| stmt_0 | StmtNode | assignment | 0x33eab0 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x33eab4 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a8e0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x33eab8 | 2 |
| expr_5 | ExprNode | None (ram, 0x320e20, 8) | — | — |
| stmt_6 | StmtNode | call | 0x33eac8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b040, 8), (register, 0x4018, 8), (const, 0x1403, 4), (register... | — | — |
| stmt_8 | StmtNode | assignment | 0x33ead0 | 4 |
| expr_9 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x33eae0 | 5 |
| expr_11 | ExprNode | None (ram, 0x331920, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (regist... | — | — |
| stmt_12 | StmtNode | call | 0x33eaf8 | 6 |
| expr_13 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4)... | — | — |
| stmt_14 | StmtNode | call | 0x33eb10 | 7 |
| expr_15 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4)... | — | — |
| stmt_16 | StmtNode | call | 0x33eb28 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4)... | — | — |
| stmt_18 | StmtNode | load | 0x33eb34 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33eb34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x9900d8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33eb34 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | call | 0x33eb38 | 12 |
| expr_25 | ExprNode | None (ram, 0x328d50, 8), (unique, 0x49a00, 4) | — | — |
| stmt_26 | StmtNode | call | 0x33eb40 | 13 |
| expr_27 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1701, 4) | — | — |
| stmt_28 | StmtNode | call | 0x33eb44 | 14 |
| expr_29 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_30 | StmtNode | call | 0x33eb4c | 15 |
| expr_31 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1703, 4) | — | — |
| stmt_32 | StmtNode | call | 0x33eb50 | 16 |
| expr_33 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_34 | StmtNode | call | 0x33eb58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_36 | StmtNode | call | 0x33eb5c | 18 |
| expr_37 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_38 | StmtNode | return | 0x33eb74 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33eb74 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33eab0 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x33eab4 | (ram, 0x31a8e0, 8)() |  | (ram, 0x31a8e0, 8) | inferred |
| 2 | 0x33eab8 | (ram, 0x320e20, 8)() |  | (ram, 0x320e20, 8) | inferred |
| 3 | 0x33eac8 | (ram, 0x32b040, 8)((register, 0x4018, 8), (const, 0x1403, 4), (register, 0x4020, 4)) |  | (ram, 0x32b040, 8), (register, 0x4018, 8), (const, 0x1403, 4), (reg... | inferred |
| 4 | 0x33ead0 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (const, 0x1c, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x33eae0 | (ram, 0x331920, 8)((register, 0x4008, 8), (unique, 0x55e00, 4), (register, 0x4010, 4), (const, 0x1c, 4)) |  | (ram, 0x331920, 8), (register, 0x4008, 8), (unique, 0x55e00, 4), (r... | inferred |
| 6 | 0x33eaf8 | (ram, 0x31bb60, 8)((const, 0x0, 4), (const, 0x3, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31bb60, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x140... | inferred |
| 7 | 0x33eb10 | (ram, 0x31bb60, 8)((const, 0x3, 4), (const, 0x4, 4), (const, 0x1401, 4), (const, 0x1, 1), (const, 0x10, 4)) |  | (ram, 0x31bb60, 8), (const, 0x3, 4), (const, 0x4, 4), (const, 0x140... | inferred |
| 8 | 0x33eb28 | (ram, 0x31bb60, 8)((const, 0x1, 4), (const, 0x2, 4), (const, 0x1406, 4), (const, 0x0, 1), (const, 0x14, 4)) |  | (ram, 0x31bb60, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x140... | inferred |
| 9 | 0x33eb34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x33eb34 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x9900d8, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x9900d8, 8) | inferred |
| 11 | 0x33eb34 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 12 | 0x33eb38 | (ram, 0x328d50, 8)((unique, 0x49a00, 4)) |  | (ram, 0x328d50, 8), (unique, 0x49a00, 4) | inferred |
| 13 | 0x33eb40 | (ram, 0x32c000, 8)((const, 0x1701, 4)) |  | (ram, 0x32c000, 8), (const, 0x1701, 4) | inferred |
| 14 | 0x33eb44 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 15 | 0x33eb4c | (ram, 0x32c000, 8)((const, 0x1703, 4)) |  | (ram, 0x32c000, 8), (const, 0x1703, 4) | inferred |
| 16 | 0x33eb50 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 17 | 0x33eb58 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 18 | 0x33eb5c | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 19 | 0x33eb74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x33eb74 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ea8c\n0x33eb74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ea8c | 0x33eb74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ea8c\n0x33eb77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ea8c | 0x33eb77 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numIndices | typedef RwInt32 sdword |
| parameter | primType | RwPrimitiveType |
| parameter | vertices | RwIm2DVertex * |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | indices | RwImVertexIndex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a8e0, 8) |
| call_arg | callee: (ram, 0x320e20, 8) |
| call_arg | callee: (ram, 0x32b040, 8) |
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
    OpenGLIm2DRenderIndexedPrimitive["OpenGLIm2DRenderIndexedPrimitive"]
    SetupScreenSpaceProjection_callee["SetupScreenSpaceProjection"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| SetupScreenSpaceProjection_callee
    emu_ArraysReset_callee["emu_ArraysReset"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysReset_callee
    emu_ArraysIndices_callee["emu_ArraysIndices"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysIndices_callee
    emu_ArraysVertex_callee["emu_ArraysVertex"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysVertex_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysVertexAttrib_callee["emu_ArraysVertexAttrib"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysVertexAttrib_callee
    emu_ArraysDrawCurrent_callee["emu_ArraysDrawCurrent"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_ArraysDrawCurrent_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_glMatrixMode_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_glMatrixMode_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_glMatrixMode_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    OpenGLIm2DRenderIndexedPrimitive -->|"call"| emu_glPopMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupScreenSpaceProjection` | `—` | `0x31a8e0` | `0x33eab4` | No | Yes | SetupScreenSpaceProjection |
| `emu_ArraysReset` | `—` | `0x320e20` | `0x33eab8` | No | Yes | emu_ArraysReset |
| `emu_ArraysIndices` | `—` | `0x32b040` | `0x33eac8` | No | Yes | emu_ArraysIndices |
| `emu_ArraysVertex` | `—` | `0x331920` | `0x33eae0` | No | Yes | emu_ArraysVertex |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x33eaf8` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x33eb10` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysVertexAttrib` | `—` | `0x31bb60` | `0x33eb28` | No | Yes | emu_ArraysVertexAttrib |
| `emu_ArraysDrawCurrent` | `—` | `0x328d50` | `0x33eb38` | No | Yes | emu_ArraysDrawCurrent |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33eb40` | No | Yes | emu_glMatrixMode |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x33eb44` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33eb4c` | No | Yes | emu_glMatrixMode |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x33eb50` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33eb58` | No | Yes | emu_glMatrixMode |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x33eb5c` | No | Yes | emu_glPopMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e98` | — | — | INDIRECTION | No | Yes |
| `0x888450` | — | — | DATA | No | Yes |
| `0x33e9b8` | _rwOpenGLIm2DSetSubmitFuncs | — | DATA | No | Yes |
| `0x33ebcc` | _rwOpenGLIm2DOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OpenGLIm2DRenderIndexedPrimitive | — | WRITE | Yes | Yes |
