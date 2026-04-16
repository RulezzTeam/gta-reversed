# Function: `RwIm2DRenderIndexedPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d708` |
| **Signature** | `RwBool RwIm2DRenderIndexedPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d708` .. `0x37d71b` |

## Function Metadata

**Comment:**

baimmedi.cpp:609
DWARF DIE: 12935a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d708
 * Signature: RwBool RwIm2DRenderIndexedPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: RwPrimitiveType | RwPrimitiveType
 */

/* baimmedi.cpp:609
   DWARF DIE: 12935a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwIm2DRenderIndexedPrimitive
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices,
                 RwImVertexIndex *indices,RwInt32 numIndices)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwIm2DRenderIndexedPrimitiveFunction
                       fpIm2DRenderIndexedPrimitive@[???]
                       Unresolved local var: RwBool result@[???] */
                    /* WARNING: Could not recover jumptable at 0x0037d718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RVar1 = (**(code **)((long)RwEngineInstance + 0x58))
                    (primType,vertices,numVertices,indices,numIndices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d714` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x58, 8)` | Integer addition |
| 1 | `0x37d714` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37d714` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d714` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x37d718` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4028, 8), (register, 0x4000, 4), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x37d718` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x37d718` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x37d718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d718` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vertices | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 8 | 8 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 17 | 9 |
| indices | (register, 0x4018, 8) | ? | — | 8 | 8 | 0 |
| numIndices | (register, 0x4020, 4) | ? | — | 8 | 8 | 0 |
| primType | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vertices | RwIm2DVertex * | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| indices | RwImVertexIndex * | 1 |
| numIndices | typedef RwInt32 sdword | 1 |
| primType | RwPrimitiveType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d708 | — |
| stmt_0 | StmtNode | assignment | 0x37d714 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x58, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d714 | 1 |
| expr_3 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d714 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d714 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37d718 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4028, 8), (register, 0x4000, 4), (register... | — | — |
| stmt_10 | StmtNode | return | 0x37d718 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d718 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d718 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d718 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d714 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x58, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x58, 8) | exact |
| 1 | 0x37d714 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37d714 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d714 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x37d718 | (register, 0x4000, 4) = (register, 0x4028, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (register, 0x4028, 8), (register, 0x4000, 4), (register, 0x4008, 8)... | inferred |
| 5 | 0x37d718 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x37d718 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x37d718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8, 4) | inferred |
| 8 | 0x37d718 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d708\n0x37d718"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d708 | 0x37d718 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d708\n0x37d71b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d708 | 0x37d71b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vertices | RwIm2DVertex * |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | indices | RwImVertexIndex * |
| parameter | numIndices | typedef RwInt32 sdword |
| parameter | primType | RwPrimitiveType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderIndexedPrimitive["RwIm2DRenderIndexedPrimitive"]
    RwIm2DRenderIndexedPrimitive_caller["RwIm2DRenderIndexedPrimitive"]
    RwIm2DRenderIndexedPrimitive_caller --> RwIm2DRenderIndexedPrimitive
    None_callee[""]
    RwIm2DRenderIndexedPrimitive --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm2DRenderIndexedPrimitive` | `—` | `0x3287f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x37d718` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454a8` | — | — | DATA | No | Yes |
| `0x3287fc` | RwIm2DRenderIndexedPrimitive | — | COMPUTED_CALL | Yes | Yes |
| `0x869368` | — | — | INDIRECTION | No | Yes |
| `0x891748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm2DRenderIndexedPrimitive | — | DATA | Yes | Yes |
