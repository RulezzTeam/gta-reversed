# Function: `RwIm2DRenderPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d6f4` |
| **Signature** | `RwBool RwIm2DRenderPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d6f4` .. `0x37d707` |

## Function Metadata

**Comment:**

baimmedi.cpp:515
DWARF DIE: 129311
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d6f4
 * Signature: RwBool RwIm2DRenderPrimitive(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baimmedi.cpp:515
   DWARF DIE: 129311
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwIm2DRenderPrimitive(RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices)

{
  RwBool RVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0037d704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RVar1 = (**(code **)((long)RwEngineInstance + 0x50))(primType,vertices,numVertices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d700` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x50, 8)` | Integer addition |
| 1 | `0x37d700` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37d700` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d700` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x37d704` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4018, 8), (register, 0x4000, 4), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x37d704` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x37d704` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x37d704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d704` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 16 | 8 |
| primType | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |
| vertices | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |
| numVertices | (register, 0x4010, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| vertices | RwIm2DVertex * | 1 |
| numVertices | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d6f4 | — |
| stmt_0 | StmtNode | assignment | 0x37d700 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d700 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d700 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d700 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37d704 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4018, 8), (register, 0x4000, 4), (register... | — | — |
| stmt_10 | StmtNode | return | 0x37d704 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d704 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d704 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d704 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d700 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x50, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x50, 8) | exact |
| 1 | 0x37d700 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37d700 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d700 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x37d704 | (register, 0x4000, 4) = (register, 0x4018, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4018, 8), (register, 0x4000, 4), (register, 0x4008, 8)... | inferred |
| 5 | 0x37d704 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x37d704 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x37d704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8, 4) | inferred |
| 8 | 0x37d704 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d6f4\n0x37d704"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d6f4 | 0x37d704 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d6f4\n0x37d707"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d6f4 | 0x37d707 | 5 |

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
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderPrimitive["RwIm2DRenderPrimitive"]
    RwIm2DRenderPrimitive_caller["RwIm2DRenderPrimitive"]
    RwIm2DRenderPrimitive_caller --> RwIm2DRenderPrimitive
    None_callee[""]
    RwIm2DRenderPrimitive --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm2DRenderPrimitive` | `—` | `0x32c280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x37d704` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471f0` | — | — | DATA | No | Yes |
| `0x32c28c` | RwIm2DRenderPrimitive | — | COMPUTED_CALL | Yes | Yes |
| `0x869360` | — | — | INDIRECTION | No | Yes |
| `0x891730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm2DRenderPrimitive | — | DATA | Yes | Yes |
