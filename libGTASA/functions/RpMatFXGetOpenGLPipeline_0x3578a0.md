# Function: `RpMatFXGetOpenGLPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3578a0` |
| **Signature** | `RxPipeline * RpMatFXGetOpenGLPipeline(RpMatFXOpenGLPipeline openglPipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3578a0` .. `0x3578cf` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:353
DWARF DIE: 75a14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3578a0
 * Signature: RxPipeline * RpMatFXGetOpenGLPipeline(RpMatFXOpenGLPipeline openglPipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMatFXOpenGLPipeline | RpMatFXOpenGLPipeline
 */

/* effectPipesMBR.cpp:353
   DWARF DIE: 75a14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RpMatFXGetOpenGLPipeline(RpMatFXOpenGLPipeline openglPipeline)

{
                    /* Unresolved local var: RxPipeline * pipeline@[???] */
  if (openglPipeline == rpMATFXOPENGLWORLDSECTORPIPELINE) {
    return openglMatFXWorldSectorPipeline;
  }
  if (openglPipeline == rpMATFXOPENGLATOMICPIPELINE) {
    return openglMatFXAtomicPipeline;
  }
  return (RxPipeline *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3578a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x3578a4` | **CBRANCH** | `` | `(ram, 0x3578bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3578a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x3578ac` | **CBRANCH** | `` | `(ram, 0x3578c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3578b4` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |
| 5 | `0x3578b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x3578b8` | **COPY** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |
| 7 | `0x3578b8` | **COPY** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8)` | Direct copy/assignment of a value |
| 8 | `0x3578c0` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x994520, 8)` | Direct copy/assignment of a value |
| 9 | `0x3578c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x3578c4` | **COPY** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |
| 11 | `0x3578c4` | **COPY** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8)` | Direct copy/assignment of a value |
| 12 | `0x3578c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3578cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x3578cc` | **COPY** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |
| 15 | `0x3578cc` | **COPY** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| openglPipeline | (register, 0x4000, 4) | ? | — | 5 | 16 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| openglPipeline | RpMatFXOpenGLPipeline | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3578a0 | — |
| block_1 | BlockNode | B1 | 0x3578bc | — |
| block_2 | BlockNode | B2 | 0x3578a8 | — |
| block_3 | BlockNode | B3 | 0x3578c8 | — |
| block_4 | BlockNode | B4 | 0x3578b0 | — |
| stmt_0 | StmtNode | assignment | 0x3578a0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3578a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3578bc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3578a8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3578ac | 3 |
| expr_7 | ExprNode | None (ram, 0x3578c8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3578b4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x994518, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3578b8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3578b8 | 6 |
| expr_13 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3578b8 | 7 |
| expr_15 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3578c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x994520, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3578c4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3578c4 | 10 |
| expr_21 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3578c4 | 11 |
| expr_23 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3578c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3578cc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3578cc | 14 |
| expr_29 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3578cc | 15 |
| expr_31 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3578a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x3578a4 | if ((register, 0x108, 1)) goto (ram, 0x3578bc, 1) |  | (ram, 0x3578bc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x3578a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3578ac | if ((register, 0x108, 1)) goto (ram, 0x3578c8, 1) |  | (ram, 0x3578c8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3578b4 | (register, 0x4000, 8) = copy((ram, 0x994518, 8)) | (register, 0x4000, 8) | (ram, 0x994518, 8) | inferred |
| 5 | 0x3578b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3578b8 | (ram, 0x994518, 8) = copy((ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8) | inferred |
| 7 | 0x3578b8 | (ram, 0x994520, 8) = copy((ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8) | inferred |
| 8 | 0x3578c0 | (register, 0x4000, 8) = copy((ram, 0x994520, 8)) | (register, 0x4000, 8) | (ram, 0x994520, 8) | inferred |
| 9 | 0x3578c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3578c4 | (ram, 0x994518, 8) = copy((ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8) | inferred |
| 11 | 0x3578c4 | (ram, 0x994520, 8) = copy((ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8) | inferred |
| 12 | 0x3578c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3578cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3578cc | (ram, 0x994518, 8) = copy((ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8) | inferred |
| 15 | 0x3578cc | (ram, 0x994520, 8) = copy((ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3578a0\n0x3578a4"]
    BB1["Block 1\n0x3578bc\n0x3578c4"]
    BB2["Block 2\n0x3578a8\n0x3578ac"]
    BB3["Block 3\n0x3578c8\n0x3578cc"]
    BB4["Block 4\n0x3578b0\n0x3578b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3578a0 | 0x3578a4 | 0 | 2 |
| 1 | 0x3578bc | 0x3578c4 | 1 | 0 |
| 2 | 0x3578a8 | 0x3578ac | 1 | 2 |
| 3 | 0x3578c8 | 0x3578cc | 1 | 0 |
| 4 | 0x3578b0 | 0x3578b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3578a0\n0x3578a7"]
    BB1["Block 1\n0x3578a8\n0x3578af"]
    BB2["Block 2\n0x3578b0\n0x3578bb"]
    BB3["Block 3\n0x3578bc\n0x3578c7"]
    BB4["Block 4\n0x3578c8\n0x3578cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3578a0 | 0x3578a7 | 2 |
| 1 | 0x3578a8 | 0x3578af | 2 |
| 2 | 0x3578b0 | 0x3578bb | 3 |
| 3 | 0x3578bc | 0x3578c7 | 3 |
| 4 | 0x3578c8 | 0x3578cf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | openglPipeline | RpMatFXOpenGLPipeline |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867b68` | — | — | INDIRECTION | No | Yes |
| `0x88b938` | — | — | DATA | No | Yes |
