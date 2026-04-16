# Function: `RwIm2DRenderLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d6cc` |
| **Signature** | `RwBool RwIm2DRenderLine(RwIm2DVertex * vertices, RwInt32 numVertices, RwInt32 vert1, RwInt32 vert2)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d6cc` .. `0x37d6df` |

## Function Metadata

**Comment:**

baimmedi.cpp:353
DWARF DIE: 129255
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d6cc
 * Signature: RwBool RwIm2DRenderLine(RwIm2DVertex * vertices, RwInt32 numVertices, RwInt32 vert1, RwInt32 vert2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 */

/* baimmedi.cpp:353
   DWARF DIE: 129255
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwIm2DRenderLine(RwIm2DVertex *vertices,RwInt32 numVertices,RwInt32 vert1,RwInt32 vert2)

{
  RwBool RVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0037d6dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RVar1 = (**(code **)((long)RwEngineInstance + 0x40))((int)vertices,numVertices,vert1,vert2);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d6cc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x37d6d8` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x40, 8)` | Integer addition |
| 2 | `0x37d6d8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37d6d8` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37d6d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 5 | `0x37d6dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 4), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 6 | `0x37d6dc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x37d6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37d6dc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vert2 | (register, 0x4018, 4) | ? | — | 8 | 8 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| vertices | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| numVertices | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vert2 | typedef RwInt32 sdword | 1 |
| vertices | RwIm2DVertex * | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| vert1 | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d6cc | — |
| stmt_0 | StmtNode | assignment | 0x37d6cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d6d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37d6d8 | 2 |
| expr_5 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d6d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d6d8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | call | 0x37d6dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 4), (register... | — | — |
| stmt_12 | StmtNode | return | 0x37d6dc | 6 |
| expr_13 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d6dc | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d6dc | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d6cc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x37d6d8 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x40, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x40, 8) | exact |
| 2 | 0x37d6d8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37d6d8 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37d6d8 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 5 | 0x37d6dc | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 4), (register, 0x4008, 4)... | inferred |
| 6 | 0x37d6dc | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x37d6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8, 4) | inferred |
| 8 | 0x37d6dc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d6cc\n0x37d6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d6cc | 0x37d6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d6cc\n0x37d6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d6cc | 0x37d6df | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vert2 | typedef RwInt32 sdword |
| parameter | vertices | RwIm2DVertex * |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | vert1 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderLine["RwIm2DRenderLine"]
    RwIm2DRenderLine_caller["RwIm2DRenderLine"]
    RwIm2DRenderLine_caller --> RwIm2DRenderLine
    None_callee[""]
    RwIm2DRenderLine --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm2DRenderLine` | `—` | `0x32f780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x37d6dc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c70` | — | — | DATA | No | Yes |
| `0x32f78c` | RwIm2DRenderLine | — | COMPUTED_CALL | Yes | Yes |
| `0x869350` | — | — | INDIRECTION | No | Yes |
| `0x891700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm2DRenderLine | — | DATA | Yes | Yes |
