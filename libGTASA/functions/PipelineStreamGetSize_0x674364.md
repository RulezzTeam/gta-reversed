# Function: `PipelineStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674364` |
| **Signature** | `RwInt32 PipelineStreamGetSize(void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x674364` .. `0x67437f` |

## Function Metadata

**Comment:**

PipelinePlugin.cpp:79
DWARF DIE: cbc592
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674364
 * Signature: RwInt32 PipelineStreamGetSize(void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* PipelinePlugin.cpp:79
   DWARF DIE: cbc592
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 PipelineStreamGetSize(void *pData,RwInt32 offset,RwInt32 size)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: uint32 * pipelineID@[???] */
  RVar1 = 0;
  if (*(int *)((long)pData + (long)gPluginOffset) != 0) {
    RVar1 = 4;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674368` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98bdb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x67436c` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x67436c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x67436c` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x67436c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 5 | `0x674370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x674378` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x674378` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x674378` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x674378` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 10 | `0x67437c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x67437c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 12 | `0x67437c` | **COPY** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 30 | 31 | 1 |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 22 | 30 | 8 |
| RVar1 | (register, 0x4040, 4) | ? | — | 30 | 37 | 7 |
| pData | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x3b200, 4) | 0x674378 | COPY@0x67437c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674364 | — |
| block_1 | BlockNode | B1 | 0x674378 | — |
| block_2 | BlockNode | B2 | 0x674378 | — |
| stmt_0 | StmtNode | assignment | 0x674368 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98bdb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67436c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67436c | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67436c | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67436c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x674370 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674378 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x674378 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x674378 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x674378 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | return | 0x67437c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67437c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67437c | 12 |
| expr_25 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674368 | (register, 0x4040, 8) = int_sext((ram, 0x98bdb8, 4)) | (register, 0x4040, 8) | (ram, 0x98bdb8, 4) | inferred |
| 1 | 0x67436c | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (register, 0x4040, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (register, 0x4040, 8) | exact |
| 2 | 0x67436c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x67436c | (unique, 0x10000005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x67436c | (unique, 0xe300, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8) | inferred |
| 5 | 0x674370 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x674378 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x674378 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x674378 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x674378 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 10 | 0x67437c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x67437c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 12 | 0x67437c | (ram, 0x98bdb8, 4) = copy((ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x674364\n0x674378"]
    BB1["Block 1\n0x674378\n0x674378"]
    BB2["Block 2\n0x674378\n0x67437c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674364 | 0x674378 | 0 | 2 |
| 1 | 0x674378 | 0x674378 | 1 | 1 |
| 2 | 0x674378 | 0x67437c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674364\n0x67437f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674364 | 0x67437f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87be78` | — | — | INDIRECTION | No | Yes |
| `0x8debc0` | — | — | DATA | No | Yes |
| `0x674288` | PipelinePluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x98b000` | — | PipelineStreamGetSize | — | DATA | Yes | Yes |
