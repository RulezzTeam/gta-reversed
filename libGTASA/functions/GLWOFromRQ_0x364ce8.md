# Function: `GLWOFromRQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364ce8` |
| **Signature** | `GLenum GLWOFromRQ(RQWindingOrder order)` |
| **Return Type** | `typedef GLenum uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x364ce8` .. `0x364d03` |

## Function Metadata

**Comment:**

RQES2State.cpp:44
DWARF DIE: b33bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364ce8
 * Signature: GLenum GLWOFromRQ(RQWindingOrder order)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RQWindingOrder | RQWindingOrder
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* RQES2State.cpp:44
   DWARF DIE: b33bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLenum GLWOFromRQ(RQWindingOrder order)

{
  GLenum GVar1;
  GLenum GVar2;
  
  GVar2 = 0x900;
  if (order != WO_CW) {
    GVar2 = 0x901;
  }
  GVar1 = 0x901;
  if (order != WO_CCW) {
    GVar1 = GVar2;
  }
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x364cf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x364cf0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x901, 4)` | Direct copy/assignment of a value |
| 3 | `0x364cf0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x364cf0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| 5 | `0x364cf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x364cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x364cfc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000000a, 4), (unique, 0x1000000e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x364cfc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x901, 4)` | Direct copy/assignment of a value |
| 9 | `0x364cfc` | **COPY** | `(unique, 0x1000000a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 10 | `0x364cfc` | **COPY** | `(unique, 0x1000000e, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 11 | `0x364d00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x364d00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| order | (register, 0x4000, 4) | ? | — | 5 | 22 | 17 |
| GVar2 | (unique, 0x34700, 4) | ? | — | 35 | 57 | 22 |
| GVar2 | (unique, 0x34700, 4) | ? | — | 15 | 35 | 20 |
| GVar2 | (register, 0x4040, 4) | ? | — | 35 | 45 | 10 |
| GVar1 | (unique, 0x3b200, 4) | ? | — | 36 | 44 | 8 |
| GVar1 | (unique, 0x1000000a, 4) | ? | — | 36 | 56 | 20 |
| GVar1 | (unique, 0x1000000e, 4) | ? | — | 36 | 57 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| order | RQWindingOrder | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| order | RQWindingOrder | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar2 | (unique, 0x34700, 4) | 0x364cf0 | COPY@0x364cfc |
| GVar1 | (unique, 0x3b200, 4) | 0x364cfc | COPY@0x364d00 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364ce8 | — |
| block_1 | BlockNode | B1 | 0x364cf0 | — |
| block_2 | BlockNode | B2 | 0x364cf0 | — |
| block_3 | BlockNode | B3 | 0x364cfc | — |
| block_4 | BlockNode | B4 | 0x364cfc | — |
| stmt_0 | StmtNode | assignment | 0x364ce8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x364cf0 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x364cf0 | 2 |
| expr_5 | ExprNode | (unique, 0x34700, 4) (const, 0x901, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x364cf0 | 3 |
| expr_7 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x364cf0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0x900, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x364cf4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x364cfc | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x364cfc | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000000a, 4), (unique, 0x1000000e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x364cfc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x901, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x364cfc | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 4) (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x364cfc | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 4) (unique, 0x34700, 4) | — | — |
| stmt_22 | StmtNode | return | 0x364d00 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x364d00 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364ce8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x364cf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 2 | 0x364cf0 | (unique, 0x34700, 4) = copy((const, 0x901, 4)) | (unique, 0x34700, 4) | (const, 0x901, 4) | inferred |
| 3 | 0x364cf0 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 4 | 0x364cf0 | (register, 0x4040, 4) = copy((const, 0x900, 4)) | (register, 0x4040, 4) | (const, 0x900, 4) | inferred |
| 5 | 0x364cf4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x364cfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x364cfc | (unique, 0x3b200, 4) = phi((unique, 0x1000000a, 4), (unique, 0x1000000e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000000a, 4), (unique, 0x1000000e, 4) | inferred |
| 8 | 0x364cfc | (register, 0x4048, 4) = copy((const, 0x901, 4)) | (register, 0x4048, 4) | (const, 0x901, 4) | inferred |
| 9 | 0x364cfc | (unique, 0x1000000a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000000a, 4) | (register, 0x4048, 4) | inferred |
| 10 | 0x364cfc | (unique, 0x1000000e, 4) = copy((unique, 0x34700, 4)) | (unique, 0x1000000e, 4) | (unique, 0x34700, 4) | inferred |
| 11 | 0x364d00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x364d00 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x364ce8\n0x364cf0"]
    BB1["Block 1\n0x364cf0\n0x364cf0"]
    BB2["Block 2\n0x364cf0\n0x364cfc"]
    BB3["Block 3\n0x364cfc\n0x364cfc"]
    BB4["Block 4\n0x364cfc\n0x364d00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364ce8 | 0x364cf0 | 0 | 2 |
| 1 | 0x364cf0 | 0x364cf0 | 1 | 1 |
| 2 | 0x364cf0 | 0x364cfc | 2 | 2 |
| 3 | 0x364cfc | 0x364cfc | 1 | 1 |
| 4 | 0x364cfc | 0x364d00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x364ce8\n0x364d03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364ce8 | 0x364d03 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | order | RQWindingOrder |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868438` | — | — | INDIRECTION | No | Yes |
| `0x88db80` | — | — | DATA | No | Yes |
