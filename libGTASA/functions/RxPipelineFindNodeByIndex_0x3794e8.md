# Function: `RxPipelineFindNodeByIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3794e8` |
| **Signature** | `RxPipelineNode * RxPipelineFindNodeByIndex(RxPipeline * pipeline, RwUInt32 nodeindex)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3794e8` .. `0x37950f` |

## Function Metadata

**Comment:**

p2define.cpp:2362
DWARF DIE: 108b22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3794e8
 * Signature: RxPipelineNode * RxPipelineFindNodeByIndex(RxPipeline * pipeline, RwUInt32 nodeindex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2define.cpp:2362
   DWARF DIE: 108b22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipelineNode * RxPipelineFindNodeByIndex(RxPipeline *pipeline,RwUInt32 nodeindex)

{
  RxPipelineNode *pRVar1;
  
  pRVar1 = (RxPipelineNode *)0x0;
  if (pipeline != (RxPipeline *)0x0) {
    if (pipeline->numNodes <= nodeindex) {
      return (RxPipelineNode *)0x0;
    }
    pRVar1 = pipeline->nodes + nodeindex;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3794e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3794e8` | **CBRANCH** | `` | `(ram, 0x379504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3794e8` | **COPY** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3794ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3794ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3794f4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x3794f4` | **CBRANCH** | `` | `(ram, 0x379508, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3794f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3794f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x379500` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x379500` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x379504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x379504` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000005, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x379508` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x37950c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 0 | 65 | 65 |
| nodeindex | (register, 0x4008, 4) | ? | — | 15 | 20 | 5 |
| pRVar1 | (unique, 0x10000005, 8) | ? | — | 47 | 63 | 16 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 25 | 47 | 22 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 47 | 66 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| nodeindex | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar1 | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x379504 | RETURN@0x379504 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3794e8 | — |
| block_1 | BlockNode | B1 | 0x3794ec | — |
| block_2 | BlockNode | B2 | 0x379508 | — |
| block_3 | BlockNode | B3 | 0x3794f8 | — |
| block_4 | BlockNode | B4 | 0x379504 | — |
| stmt_0 | StmtNode | assignment | 0x3794e8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3794e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x379504, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3794e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3794ec | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3794ec | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3794f4 | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3794f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x379508, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3794f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3794f8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x379500 | 9 |
| expr_19 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x379500 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | return | 0x379504 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x379504 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000005, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x379508 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x37950c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3794e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3794e8 | if ((unique, 0x31600, 1)) goto (ram, 0x379504, 1) |  | (ram, 0x379504, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3794e8 | (unique, 0x10000005, 8) = copy((const, 0x0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3794ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3794ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3794f4 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 6 | 0x3794f4 | if ((unique, 0x2000, 1)) goto (ram, 0x379508, 1) |  | (ram, 0x379508, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x3794f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3794f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x379500 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x379500 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 11 | 0x379504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x379504 | (register, 0x4000, 8) = phi((unique, 0x10000005, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000005, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x379508 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x37950c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3794e8\n0x3794e8"]
    BB1["Block 1\n0x3794ec\n0x3794f4"]
    BB2["Block 2\n0x379508\n0x37950c"]
    BB3["Block 3\n0x3794f8\n0x379500"]
    BB4["Block 4\n0x379504\n0x379504"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3794e8 | 0x3794e8 | 0 | 2 |
| 1 | 0x3794ec | 0x3794f4 | 1 | 2 |
| 2 | 0x379508 | 0x37950c | 1 | 0 |
| 3 | 0x3794f8 | 0x379500 | 1 | 1 |
| 4 | 0x379504 | 0x379504 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3794e8\n0x3794eb"]
    BB1["Block 1\n0x3794ec\n0x3794f7"]
    BB2["Block 2\n0x3794f8\n0x379503"]
    BB3["Block 3\n0x379504\n0x379507"]
    BB4["Block 4\n0x379508\n0x37950f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3794e8 | 0x3794eb | 1 |
| 1 | 0x3794ec | 0x3794f7 | 3 |
| 2 | 0x3794f8 | 0x379503 | 3 |
| 3 | 0x379504 | 0x379507 | 1 |
| 4 | 0x379508 | 0x37950f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | nodeindex | typedef RwUInt32 dword |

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
| `0x869108` | — | — | INDIRECTION | No | Yes |
| `0x890e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x379504` | RxPipelineFindNodeByIndex | RxPipelineFindNodeByIndex | — | CONDITIONAL_JUMP | No | Yes |
