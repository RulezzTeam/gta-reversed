# Function: `RwIm2DRenderIndexedPrimitive_BUGFIX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5dd0` |
| **Signature** | `RwBool RwIm2DRenderIndexedPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f5dd0` .. `0x7f5dd3` |

## Function Metadata

**Comment:**

handy.cpp:1548
DWARF DIE: 12cdb1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5dd0
 * Signature: RwBool RwIm2DRenderIndexedPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderIndexedPrimitive @ 0x37d708 | (global)
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 */

/* handy.cpp:1548
   DWARF DIE: 12cdb1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwIm2DRenderIndexedPrimitive_BUGFIX
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices,
                 RwImVertexIndex *indices,RwInt32 numIndices)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderIndexedPrimitive(primType,vertices,numVertices,indices,numIndices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3287fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d708, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3287fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3287fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| primType | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 25 | 13 |
| numVertices | (register, 0x4010, 4) | ? | — | 12 | 12 | 0 |
| vertices | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| numIndices | (register, 0x4020, 4) | ? | — | 12 | 12 | 0 |
| indices | (register, 0x4018, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| vertices | RwIm2DVertex * | 1 |
| numIndices | typedef RwInt32 sdword | 1 |
| indices | RwImVertexIndex * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| primType | RwPrimitiveType | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3287f0 | — |
| stmt_0 | StmtNode | call | 0x3287fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d708, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3287fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3287fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3287fc | (register, 0x4000, 4) = (ram, 0x37d708, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x37d708, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3287fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3287fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287f0\n0x7f5dd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3287f0 | 0x7f5dd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5dd0\n0x7f5dd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5dd0 | 0x7f5dd3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | vertices | RwIm2DVertex * |
| parameter | numIndices | typedef RwInt32 sdword |
| parameter | indices | RwImVertexIndex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d708, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderIndexedPrimitive_BUGFIX["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RwIm2DRenderIndexedPrimitive_BUGFIX_caller["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RwIm2DRenderIndexedPrimitive_BUGFIX_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RwIm2DRenderIndexedPrimitive_callee["RwIm2DRenderIndexedPrimitive"]
    RwIm2DRenderIndexedPrimitive_BUGFIX -->|"call"| RwIm2DRenderIndexedPrimitive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x37d708` | `0x3287fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c60` | — | — | DATA | No | Yes |
| `0x31f76c` | RwIm2DRenderIndexedPrimitive_BUGFIX | — | COMPUTED_CALL | Yes | Yes |
| `0x8872a8` | — | — | INDIRECTION | No | Yes |
| `0x90e0b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3287f0` | RwIm2DRenderIndexedPrimitive | RwIm2DRenderIndexedPrimitive_BUGFIX | — | UNCONDITIONAL_JUMP | No | Yes |
