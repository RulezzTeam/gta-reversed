# Function: `AtomicDefaultRenderCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9b08` |
| **Signature** | `RpAtomic * AtomicDefaultRenderCallBack(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3b9b08` .. `0x3b9b5f` |

## Function Metadata

**Comment:**

baclump.cpp:457
DWARF DIE: 1ab11a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9b08
 * Signature: RpAtomic * AtomicDefaultRenderCallBack(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RpAtomic * | RpAtomic
 */

/* baclump.cpp:457
   DWARF DIE: 1ab11a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * AtomicDefaultRenderCallBack(RpAtomic *atomic)

{
  RpAtomic *pRVar1;
  RxPipeline *pRVar2;
  
                    /* Unresolved local var: RxPipeline * pipeline@[???] */
  pRVar2 = atomic->pipeline;
  if (pRVar2 == (RxPipeline *)0x0) {
    pRVar2 = *(RxPipeline **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x50);
  }
  pRVar2 = RxPipelineExecute(pRVar2,atomic,1);
  pRVar1 = (RpAtomic *)0x0;
  if (pRVar2 != (RxPipeline *)0x0) {
    pRVar1 = atomic;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9b18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b9b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b9b1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3b9b1c` | **CBRANCH** | `` | `(ram, 0x3b9b40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b9b34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3b9b3c` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000001b, 8)` | Integer addition |
| 6 | `0x3b9b3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3b9b3c` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 8 | `0x3b9b3c` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3b9b3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 10 | `0x3b9b40` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3b9b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 12 | `0x3b9b48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b9b48` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3b9b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3b9b54` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3b9b54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b9b54` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 18 | `0x3b9b54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000023, 8), (unique, 0x1000002b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b9b54` | **COPY** | `(unique, 0x10000023, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 20 | `0x3b9b54` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x3b9b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3b9b5c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 23 | `0x3b9b5c` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 44 | 93 | 49 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 18 | 93 | 75 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 40 | 93 | 53 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 44 | 56 | 12 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 65 | 78 | 13 |
| pRVar1 | (unique, 0x10000023, 8) | ? | — | 78 | 113 | 35 |
| pRVar1 | (unique, 0x1000002b, 8) | ? | — | 78 | 114 | 36 |
| atomic | (register, 0x4000, 8) | ? | — | 44 | 114 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RxPipeline * | (register, 0x4000, 8) |
| pRVar2 | RxPipeline * | (register, 0x4000, 8) |
| pRVar2 | RxPipeline * | (register, 0x4000, 8) |
| pRVar2 | RxPipeline * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x3b9b40 | CALL@0x3b9b48 |
| pRVar1 | (unique, 0x3b500, 8) | 0x3b9b54 | COPY@0x3b9b54 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9b08 | — |
| block_1 | BlockNode | B1 | 0x3b9b20 | — |
| block_2 | BlockNode | B2 | 0x3b9b40 | — |
| block_3 | BlockNode | B3 | 0x3b9b54 | — |
| block_4 | BlockNode | B4 | 0x3b9b54 | — |
| stmt_0 | StmtNode | load | 0x3b9b18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9b18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9b1c | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3b9b1c | 3 |
| expr_7 | ExprNode | None (ram, 0x3b9b40, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b9b34 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9b3c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b9b3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9b3c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9b3c | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9b3c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9b40 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3b9b48 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b9b48 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b9b48 | 13 |
| expr_27 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b9b50 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9b54 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3b9b54 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b9b54 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9b54 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9b54 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9b54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3b9b5c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9b5c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b9b5c | 23 |
| expr_47 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9b18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b9b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x3b9b1c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b9b1c | if ((unique, 0x31400, 1)) goto (ram, 0x3b9b40, 1) |  | (ram, 0x3b9b40, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x3b9b34 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 5 | 0x3b9b3c | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (unique, 0x1000001b, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (unique, 0x1000001b, 8) | exact |
| 6 | 0x3b9b3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3b9b3c | (unique, 0x1000001b, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x1000001b, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 8 | 0x3b9b3c | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3b9b3c | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 10 | 0x3b9b40 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3b9b48 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 12 | 0x3b9b48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x3b9b48 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x3b9b50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3b9b54 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3b9b54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3b9b54 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 18 | 0x3b9b54 | (unique, 0x3b500, 8) = phi((unique, 0x10000023, 8), (unique, 0x1000002b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | inferred |
| 19 | 0x3b9b54 | (unique, 0x10000023, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000023, 8) | (unique, 0x3b500, 8) | inferred |
| 20 | 0x3b9b54 | (unique, 0x1000002b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3b9b5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3b9b5c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x3b9b5c | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9b08\n0x3b9b1c"]
    BB1["Block 1\n0x3b9b20\n0x3b9b3c"]
    BB2["Block 2\n0x3b9b40\n0x3b9b54"]
    BB3["Block 3\n0x3b9b54\n0x3b9b54"]
    BB4["Block 4\n0x3b9b54\n0x3b9b5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9b08 | 0x3b9b1c | 0 | 2 |
| 1 | 0x3b9b20 | 0x3b9b3c | 1 | 1 |
| 2 | 0x3b9b40 | 0x3b9b54 | 2 | 2 |
| 3 | 0x3b9b54 | 0x3b9b54 | 1 | 1 |
| 4 | 0x3b9b54 | 0x3b9b5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9b08\n0x3b9b1f"]
    BB1["Block 1\n0x3b9b20\n0x3b9b3f"]
    BB2["Block 2\n0x3b9b40\n0x3b9b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9b08 | 0x3b9b1f | 6 |
| 1 | 0x3b9b20 | 0x3b9b3f | 8 |
| 2 | 0x3b9b40 | 0x3b9b5f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicDefaultRenderCallBack["AtomicDefaultRenderCallBack"]
    AtomicDefaultRenderCallBack_caller["AtomicDefaultRenderCallBack"]
    AtomicDefaultRenderCallBack_caller --> AtomicDefaultRenderCallBack
    RxPipelineExecute_callee["RxPipelineExecute"]
    AtomicDefaultRenderCallBack -->|"call"| RxPipelineExecute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x3b9b48` | No | Yes | RxPipelineExecute |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944720` | — | — | DATA | No | Yes |
| `0x94e820` | — | — | DATA | No | Yes |
| `0x326cec` | AtomicDefaultRenderCallBack | — | COMPUTED_CALL | Yes | Yes |
| `0x86ace0` | — | — | INDIRECTION | No | Yes |
| `0x897ea8` | — | — | DATA | No | Yes |
| `0x7dba94` | CShadowCamera::Update | CShadowCamera | DATA | No | Yes |
| `0x7dbaa8` | CShadowCamera::Update | CShadowCamera | DATA | No | Yes |
| `0x7fb5b4` | CVisibilityPlugins::SetAtomicRenderCallback | CVisibilityPlugins | DATA | No | Yes |
| `0x7db6d0` | ShCamStdClumpRenderCB | — | DATA | No | Yes |
| `0x3bb7e8` | ClumpAtomicStreamRead | — | DATA | No | Yes |
| `0x7db6e0` | ShCamStdClumpRenderCB | — | DATA | No | Yes |
| `0x3ba288` | RpClumpCreateSpace | — | DATA | No | Yes |
| `0x3ba45c` | RpAtomicCreate | — | DATA | No | Yes |
| `0x3ba800` | RpAtomicClone | — | DATA | No | Yes |
| `0x55e7c4` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AtomicDefaultRenderCallBack | — | WRITE | Yes | Yes |
