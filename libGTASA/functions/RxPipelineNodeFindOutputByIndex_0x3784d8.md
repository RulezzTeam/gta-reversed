# Function: `RxPipelineNodeFindOutputByIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3784d8` |
| **Signature** | `RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode * node, RwUInt32 outputindex)` |
| **Return Type** | `RwUInt32 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3784d8` .. `0x37850b` |

## Function Metadata

**Comment:**

p2define.cpp:1201
DWARF DIE: 10815e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3784d8
 * Signature: RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode * node, RwUInt32 outputindex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2define.cpp:1201
   DWARF DIE: 10815e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode *node,RwUInt32 outputindex)

{
  RwUInt32 *pRVar1;
  
  pRVar1 = (RwUInt32 *)0x0;
  if (node != (RxPipelineNode *)0x0) {
    if (node->nodeDef == (RxNodeDefinition *)0x0) {
      return (RwUInt32 *)0x0;
    }
    if (node->numOutputs <= outputindex) {
      return (RwUInt32 *)0x0;
    }
    pRVar1 = node->outputs + outputindex;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3784d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3784d8` | **CBRANCH** | `` | `(ram, 0x3784f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3784d8` | **COPY** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3784dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 4 | `0x3784dc` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3784e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3784e0` | **CBRANCH** | `` | `(ram, 0x3784fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3784e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3784e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3784ec` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x3784ec` | **CBRANCH** | `` | `(ram, 0x378504, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3784f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3784f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3784f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3784f4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3784f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x3784f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000005, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3784fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x378500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x378504` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x378508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x22800, 8) | ? | — | 62 | 80 | 18 |
| pRVar1 | (unique, 0x10000005, 8) | ? | — | 62 | 76 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 34 | 62 | 28 |
| node | (register, 0x4000, 8) | ? | — | 0 | 79 | 79 |
| outputindex | (register, 0x4008, 4) | ? | — | 19 | 23 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| outputindex | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwUInt32 * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x3784f8 | RETURN@0x3784f8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3784d8 | — |
| block_1 | BlockNode | B1 | 0x3784dc | — |
| block_2 | BlockNode | B2 | 0x3784fc | — |
| block_3 | BlockNode | B3 | 0x3784e4 | — |
| block_4 | BlockNode | B4 | 0x378504 | — |
| block_5 | BlockNode | B5 | 0x3784f0 | — |
| block_6 | BlockNode | B6 | 0x3784f8 | — |
| stmt_0 | StmtNode | assignment | 0x3784d8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3784d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3784f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3784d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3784dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3784dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3784e0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3784e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3784fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3784e4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3784e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3784ec | 9 |
| expr_19 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3784ec | 10 |
| expr_21 | ExprNode | None (ram, 0x378504, 1), (unique, 0x2000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3784f0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3784f0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3784f4 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3784f4 | 14 |
| expr_29 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3784f8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3784f8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000005, 8), (unique, 0x22800, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3784fc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x378500 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x378504 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x378508 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3784d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3784d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3784f8, 1) |  | (ram, 0x3784f8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3784d8 | (unique, 0x10000005, 8) = copy((const, 0x0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3784dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 4 | 0x3784dc | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3784e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3784e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3784fc, 1) |  | (ram, 0x3784fc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3784e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3784e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3784ec | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x3784ec | if ((unique, 0x2000, 1)) goto (ram, 0x378504, 1) |  | (ram, 0x378504, 1), (unique, 0x2000, 1) | inferred |
| 11 | 0x3784f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3784f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3784f4 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3784f4 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3784f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3784f8 | (register, 0x4000, 8) = phi((unique, 0x10000005, 8), (unique, 0x22800, 8)) | (register, 0x4000, 8) | (unique, 0x10000005, 8), (unique, 0x22800, 8) | inferred |
| 17 | 0x3784fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x378500 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x378504 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x378508 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3784d8\n0x3784d8"]
    BB1["Block 1\n0x3784dc\n0x3784e0"]
    BB2["Block 2\n0x3784fc\n0x378500"]
    BB3["Block 3\n0x3784e4\n0x3784ec"]
    BB4["Block 4\n0x378504\n0x378508"]
    BB5["Block 5\n0x3784f0\n0x3784f4"]
    BB6["Block 6\n0x3784f8\n0x3784f8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3784d8 | 0x3784d8 | 0 | 2 |
| 1 | 0x3784dc | 0x3784e0 | 1 | 2 |
| 2 | 0x3784fc | 0x378500 | 1 | 0 |
| 3 | 0x3784e4 | 0x3784ec | 1 | 2 |
| 4 | 0x378504 | 0x378508 | 1 | 0 |
| 5 | 0x3784f0 | 0x3784f4 | 1 | 1 |
| 6 | 0x3784f8 | 0x3784f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3784d8\n0x3784db"]
    BB1["Block 1\n0x3784dc\n0x3784e3"]
    BB2["Block 2\n0x3784e4\n0x3784ef"]
    BB3["Block 3\n0x3784f0\n0x3784f7"]
    BB4["Block 4\n0x3784f8\n0x3784fb"]
    BB5["Block 5\n0x3784fc\n0x378503"]
    BB6["Block 6\n0x378504\n0x37850b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3784d8 | 0x3784db | 1 |
| 1 | 0x3784dc | 0x3784e3 | 2 |
| 2 | 0x3784e4 | 0x3784ef | 3 |
| 3 | 0x3784f0 | 0x3784f7 | 2 |
| 4 | 0x3784f8 | 0x3784fb | 1 |
| 5 | 0x3784fc | 0x378503 | 2 |
| 6 | 0x378504 | 0x37850b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | outputindex | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8690b0` | — | — | INDIRECTION | No | Yes |
| `0x890ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3784f8` | RxPipelineNodeFindOutputByIndex | RxPipelineNodeFindOutputByIndex | — | CONDITIONAL_JUMP | No | Yes |
