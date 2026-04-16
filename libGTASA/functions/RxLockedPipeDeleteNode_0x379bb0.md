# Function: `RxLockedPipeDeleteNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379bb0` |
| **Signature** | `RxPipeline * RxLockedPipeDeleteNode(RxPipeline * pipeline, RxPipelineNode * node)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x379bb0` .. `0x379bff` |

## Function Metadata

**Comment:**

p2define.cpp:2684
DWARF DIE: 108fd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379bb0
 * Signature: RxPipeline * RxLockedPipeDeleteNode(RxPipeline * pipeline, RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PipelineNodeDestroy @ 0x31d650 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* p2define.cpp:2684
   DWARF DIE: 108fd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RxLockedPipeDeleteNode(RxPipeline *pipeline,RxPipelineNode *node)

{
  RxPipeline *pRVar1;
  
                    /* Unresolved local var: RwBool deletable@[???] */
  pRVar1 = pipeline;
  if (((pipeline != (RxPipeline *)0x0) &&
      (pRVar1 = (RxPipeline *)0x0, node != (RxPipelineNode *)0x0)) && (pipeline->locked != 0)) {
    if (node->nodeDef == (RxNodeDefinition *)0x0) {
      pRVar1 = (RxPipeline *)0x0;
    }
    else {
      PipelineNodeDestroy(node,pipeline);
      pRVar1 = pipeline;
    }
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379bc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x379bc0` | **CBRANCH** | `` | `(ram, 0x379bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x379bc0` | **COPY** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x379bc4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x379bc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x379bc8` | **CBRANCH** | `` | `(ram, 0x379bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x379bc8` | **COPY** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x379bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 8 | `0x379bcc` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x379bd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x379bd0` | **CBRANCH** | `` | `(ram, 0x379bf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x379bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 12 | `0x379bd4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x379bd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x379bd8` | **CBRANCH** | `` | `(ram, 0x379bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x379be4` | **CALL** | `` | `(ram, 0x31d650, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x379bec` | **BRANCH** | `` | `(ram, 0x379bf4, 1)` | Unconditional jump to target address |
| 17 | `0x379bec` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x379bf0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x379bf4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x10000024...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x379bfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 17 | 88 | 71 |
| node | (register, 0x4008, 8) | ? | — | 20 | 84 | 64 |
| pRVar1 | (unique, 0x1000001c, 8) | ? | — | 66 | 85 | 19 |
| pRVar1 | (unique, 0x10000024, 8) | ? | — | 66 | 86 | 20 |
| pRVar1 | (unique, 0x10000034, 8) | ? | — | 66 | 88 | 22 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 47 | 66 | 19 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 48 | 66 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| node | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x379bf4 | RETURN@0x379bfc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379bb0 | — |
| block_1 | BlockNode | B1 | 0x379bc4 | — |
| block_2 | BlockNode | B2 | 0x379bcc | — |
| block_3 | BlockNode | B3 | 0x379bd4 | — |
| block_4 | BlockNode | B4 | 0x379bf0 | — |
| block_5 | BlockNode | B5 | 0x379bdc | — |
| block_6 | BlockNode | B6 | 0x379bf4 | — |
| stmt_0 | StmtNode | assignment | 0x379bc0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x379bc0 | 1 |
| expr_3 | ExprNode | None (ram, 0x379bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x379bc0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x379bc4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x379bc8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x379bc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x379bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x379bc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x379bcc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x379bcc | 8 |
| expr_17 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x379bd0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x379bd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x379bf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x379bd4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x379bd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x379bd8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x379bd8 | 14 |
| expr_29 | ExprNode | None (ram, 0x379bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x379be4 | 15 |
| expr_31 | ExprNode | None (ram, 0x31d650, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x379bec | 16 |
| expr_33 | ExprNode | None (ram, 0x379bf4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x379bec | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x379bf0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x379bf4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001c, 8), (unique, 0x10000024, 8), (uniq... | — | — |
| stmt_40 | StmtNode | return | 0x379bfc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379bc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x379bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x379bf4, 1) |  | (ram, 0x379bf4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x379bc0 | (unique, 0x1000001c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x379bc4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x379bc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x379bc8 | if ((unique, 0x31600, 1)) goto (ram, 0x379bf4, 1) |  | (ram, 0x379bf4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x379bc8 | (unique, 0x10000024, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x379bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 8 | 0x379bcc | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x379bd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x379bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x379bf4, 1) |  | (ram, 0x379bf4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x379bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 12 | 0x379bd4 | (unique, 0x10000014, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x379bd8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x379bd8 | if ((unique, 0x31600, 1)) goto (ram, 0x379bf0, 1) |  | (ram, 0x379bf0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x379be4 | (ram, 0x31d650, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x31d650, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x379bec | branch((ram, 0x379bf4, 1)) |  | (ram, 0x379bf4, 1) | inferred |
| 17 | 0x379bec | (unique, 0x10000034, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x379bf0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x379bf4 | (register, 0x4000, 8) = phi((unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x10000024, 8), (unique, 0x10000034, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x100000... | inferred |
| 20 | 0x379bfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x379bb0\n0x379bc0"]
    BB1["Block 1\n0x379bc4\n0x379bc8"]
    BB2["Block 2\n0x379bcc\n0x379bd0"]
    BB3["Block 3\n0x379bd4\n0x379bd8"]
    BB4["Block 4\n0x379bf0\n0x379bf0"]
    BB5["Block 5\n0x379bdc\n0x379bec"]
    BB6["Block 6\n0x379bf4\n0x379bfc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379bb0 | 0x379bc0 | 0 | 2 |
| 1 | 0x379bc4 | 0x379bc8 | 1 | 2 |
| 2 | 0x379bcc | 0x379bd0 | 1 | 2 |
| 3 | 0x379bd4 | 0x379bd8 | 1 | 2 |
| 4 | 0x379bf0 | 0x379bf0 | 1 | 1 |
| 5 | 0x379bdc | 0x379bec | 1 | 1 |
| 6 | 0x379bf4 | 0x379bfc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x379bb0\n0x379bc3"]
    BB1["Block 1\n0x379bc4\n0x379bcb"]
    BB2["Block 2\n0x379bcc\n0x379bd3"]
    BB3["Block 3\n0x379bd4\n0x379bdb"]
    BB4["Block 4\n0x379bdc\n0x379bef"]
    BB5["Block 5\n0x379bf0\n0x379bf3"]
    BB6["Block 6\n0x379bf4\n0x379bff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379bb0 | 0x379bc3 | 5 |
| 1 | 0x379bc4 | 0x379bcb | 2 |
| 2 | 0x379bcc | 0x379bd3 | 2 |
| 3 | 0x379bd4 | 0x379bdb | 2 |
| 4 | 0x379bdc | 0x379bef | 5 |
| 5 | 0x379bf0 | 0x379bf3 | 1 |
| 6 | 0x379bf4 | 0x379bff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d650, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxLockedPipeDeleteNode["RxLockedPipeDeleteNode"]
    PipelineNodeDestroy_callee["PipelineNodeDestroy"]
    RxLockedPipeDeleteNode -->|"call"| PipelineNodeDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PipelineNodeDestroy` | `—` | `0x31d650` | `0x379be4` | No | Yes | PipelineNodeDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869130` | — | — | INDIRECTION | No | Yes |
| `0x890ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxLockedPipeDeleteNode | — | WRITE | Yes | Yes |
