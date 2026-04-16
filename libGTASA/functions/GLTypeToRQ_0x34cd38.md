# Function: `GLTypeToRQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cd38` |
| **Signature** | `RQVertexAttributeFormat GLTypeToRQ(GLenum type)` |
| **Return Type** | `RQVertexAttributeFormat` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x34cd38` .. `0x34cd57` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:571
DWARF DIE: 40db5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cd38
 * Signature: RQVertexAttributeFormat GLTypeToRQ(GLenum type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuImmRendering.cpp:571
   DWARF DIE: 40db5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQVertexAttributeFormat GLTypeToRQ(GLenum type)

{
  if (type >> 2 == 0x500) {
    return type - 0x13ff;
  }
  return VAF_Float;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cd38` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x34cd3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000014, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| 2 | `0x34cd40` | **CBRANCH** | `` | `(ram, 0x34cd50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34cd48` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x13ff, 4)` | Integer subtraction |
| 4 | `0x34cd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x34cd4c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 6 | `0x34cd54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x34cd54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 18 | 45 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef GLenum uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | typedef GLenum uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cd38 | — |
| block_1 | BlockNode | B1 | 0x34cd50 | — |
| block_2 | BlockNode | B2 | 0x34cd44 | — |
| stmt_0 | StmtNode | assignment | 0x34cd38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000014, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34cd3c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x10000014, 4), (const, 0x500, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x34cd40 | 2 |
| expr_5 | ExprNode | None (ram, 0x34cd50, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34cd48 | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x13ff, 4) | — | — |
| stmt_8 | StmtNode | return | 0x34cd4c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34cd4c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_12 | StmtNode | return | 0x34cd54 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34cd54 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cd38 | (unique, 0x10000014, 4) = int_right((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x10000014, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x34cd3c | (register, 0x108, 1) = int_equal((unique, 0x10000014, 4), (const, 0x500, 4)) | (register, 0x108, 1) | (unique, 0x10000014, 4), (const, 0x500, 4) | inferred |
| 2 | 0x34cd40 | if ((register, 0x108, 1)) goto (ram, 0x34cd50, 1) |  | (ram, 0x34cd50, 1), (register, 0x108, 1) | inferred |
| 3 | 0x34cd48 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x13ff, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x13ff, 4) | exact |
| 4 | 0x34cd4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x34cd4c | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 6 | 0x34cd54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x34cd54 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x34cd38\n0x34cd40"]
    BB1["Block 1\n0x34cd50\n0x34cd54"]
    BB2["Block 2\n0x34cd44\n0x34cd4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cd38 | 0x34cd40 | 0 | 2 |
| 1 | 0x34cd50 | 0x34cd54 | 1 | 0 |
| 2 | 0x34cd44 | 0x34cd4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x34cd38\n0x34cd43"]
    BB1["Block 1\n0x34cd44\n0x34cd4f"]
    BB2["Block 2\n0x34cd50\n0x34cd57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cd38 | 0x34cd43 | 3 |
| 1 | 0x34cd44 | 0x34cd4f | 3 |
| 2 | 0x34cd50 | 0x34cd57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GLTypeToRQ["GLTypeToRQ"]
    GLTypeToRQ_caller["GLTypeToRQ"]
    GLTypeToRQ_caller --> GLTypeToRQ
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GLTypeToRQ` | `—` | `0x326140` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944150` | — | — | DATA | No | Yes |
| `0x32614c` | GLTypeToRQ | — | COMPUTED_CALL | Yes | Yes |
| `0x867500` | — | — | INDIRECTION | No | Yes |
| `0x88a120` | — | — | DATA | No | Yes |
