# Function: `RwIm2DRenderTriangle_BUGFIX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5dd4` |
| **Signature** | `RwBool RwIm2DRenderTriangle_BUGFIX(RwIm2DVertex * vertices, RwInt32 numVertices, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f5dd4` .. `0x7f5dd7` |

## Function Metadata

**Comment:**

handy.cpp:1557
DWARF DIE: 12cdb82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5dd4
 * Signature: RwBool RwIm2DRenderTriangle_BUGFIX(RwIm2DVertex * vertices, RwInt32 numVertices, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderTriangle @ 0x37d6e0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 */

/* handy.cpp:1557
   DWARF DIE: 12cdb82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwIm2DRenderTriangle_BUGFIX
                 (RwIm2DVertex *vertices,RwInt32 numVertices,RwInt32 vert1,RwInt32 vert2,
                 RwInt32 vert3)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderTriangle(vertices,numVertices,vert1,vert2,vert3);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32c8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c8cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vert2 | (register, 0x4018, 4) | ? | — | 12 | 12 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 12 | 12 | 0 |
| vert3 | (register, 0x4020, 4) | ? | — | 12 | 12 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 26 | 14 |
| numVertices | (register, 0x4008, 4) | ? | — | 12 | 12 | 0 |
| vertices | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vert2 | typedef RwInt32 sdword | 1 |
| vert1 | typedef RwInt32 sdword | 1 |
| vert3 | typedef RwInt32 sdword | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| vertices | RwIm2DVertex * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c8c0 | — |
| stmt_0 | StmtNode | call | 0x32c8cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d6e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c8cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c8cc | (register, 0x4000, 4) = (ram, 0x37d6e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x37d6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32c8cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c8cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8c0\n0x7f5dd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c8c0 | 0x7f5dd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5dd4\n0x7f5dd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5dd4 | 0x7f5dd7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vert2 | typedef RwInt32 sdword |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | vert3 | typedef RwInt32 sdword |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | vertices | RwIm2DVertex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d6e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderTriangle_BUGFIX["RwIm2DRenderTriangle_BUGFIX"]
    RwIm2DRenderTriangle_callee["RwIm2DRenderTriangle"]
    RwIm2DRenderTriangle_BUGFIX -->|"call"| RwIm2DRenderTriangle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderTriangle` | `—` | `0x37d6e0` | `0x32c8cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8872b0` | — | — | INDIRECTION | No | Yes |
| `0x90e0d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32c8c0` | RwIm2DRenderTriangle | RwIm2DRenderTriangle_BUGFIX | — | UNCONDITIONAL_JUMP | No | Yes |
