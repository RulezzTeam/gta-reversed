# Function: `RxPipelineNodeFindInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37850c` |
| **Signature** | `RxPipelineNode * RxPipelineNodeFindInput(RxPipelineNode * node)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x37850c` .. `0x378523` |

## Function Metadata

**Comment:**

p2define.cpp:1251
DWARF DIE: 108182
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37850c
 * Signature: RxPipelineNode * RxPipelineNodeFindInput(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2define.cpp:1251
   DWARF DIE: 108182
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipelineNode * RxPipelineNodeFindInput(RxPipelineNode *node)

{
  if ((node != (RxPipelineNode *)0x0) && (node->nodeDef != (RxNodeDefinition *)0x0)) {
    return node;
  }
  return (RxPipelineNode *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37850c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x37850c` | **CBRANCH** | `` | `(ram, 0x37851c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x378510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000002, 8)` | Load value from memory address |
| 3 | `0x378510` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x378514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x378514` | **CBRANCH** | `` | `(ram, 0x37851c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x378518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x37851c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x378520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 0 | 16 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 23 | Edges: 22

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37850c | — |
| block_1 | BlockNode | B1 | 0x378510 | — |
| block_2 | BlockNode | B2 | 0x37851c | — |
| block_3 | BlockNode | B3 | 0x378518 | — |
| stmt_0 | StmtNode | assignment | 0x37850c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x37850c | 1 |
| expr_3 | ExprNode | None (ram, 0x37851c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x378510 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000002, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x378510 | 3 |
| expr_7 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x378514 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x378514 | 5 |
| expr_11 | ExprNode | None (ram, 0x37851c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | return | 0x378518 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37851c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x378520 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37850c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x37850c | if ((unique, 0x31600, 1)) goto (ram, 0x37851c, 1) |  | (ram, 0x37851c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x378510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000002, 8) | exact |
| 3 | 0x378510 | (unique, 0x10000002, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x378514 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x378514 | if ((unique, 0x31600, 1)) goto (ram, 0x37851c, 1) |  | (ram, 0x37851c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x378518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x37851c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x378520 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37850c\n0x37850c"]
    BB1["Block 1\n0x378510\n0x378514"]
    BB2["Block 2\n0x37851c\n0x378520"]
    BB3["Block 3\n0x378518\n0x378518"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37850c | 0x37850c | 0 | 2 |
| 1 | 0x378510 | 0x378514 | 1 | 2 |
| 2 | 0x37851c | 0x378520 | 2 | 0 |
| 3 | 0x378518 | 0x378518 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37850c\n0x37850f"]
    BB1["Block 1\n0x378510\n0x378517"]
    BB2["Block 2\n0x378518\n0x37851b"]
    BB3["Block 3\n0x37851c\n0x378523"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37850c | 0x37850f | 1 |
| 1 | 0x378510 | 0x378517 | 2 |
| 2 | 0x378518 | 0x37851b | 1 |
| 3 | 0x37851c | 0x378523 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8690b8` | — | — | INDIRECTION | No | Yes |
| `0x890cc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x37851c` | RxPipelineNodeFindInput | RxPipelineNodeFindInput | — | CONDITIONAL_JUMP | No | Yes |
