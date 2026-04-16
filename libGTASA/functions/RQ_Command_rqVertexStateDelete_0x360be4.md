# Function: `RQ_Command_rqVertexStateDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360be4` |
| **Signature** | `void RQ_Command_rqVertexStateDelete(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x360be4` .. `0x360c07` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:363
DWARF DIE: a3e41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360be4
 * Signature: void RQ_Command_rqVertexStateDelete(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: long * | long
 * TYPE: char * * | char
 */

/* RQES2Buffer.cpp:363
   DWARF DIE: a3e41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqVertexStateDelete(char **qData)

{
  long *plVar1;
  
                    /* Unresolved local var: ES2VertexState * state@[???] */
                    /* Begin: inline ES2VertexState * RQ_PopFromQueue<ES2VertexState_*>(char * *
                       data)
                       Unresolved local var: ES2VertexState * ret@[???] */
  plVar1 = *(long **)*qData;
  *qData = (char *)((long)*qData + 8);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00360c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360be8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360bec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 2 | `0x360bec` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x360bec` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x360bec` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 5 | `0x360bec` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x360bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x360bf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x360bf4` | **CBRANCH** | `` | `(ram, 0x360c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x360bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 10 | `0x360bfc` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x360bfc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x360bfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 13 | `0x360c00` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x360c00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x360c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (register, 0x4000, 8) | ? | — | 5 | 11 | 6 |
| qData | (register, 0x4000, 8) | ? | — | 2 | 7 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360be4 | — |
| block_1 | BlockNode | B1 | 0x360c04 | — |
| block_2 | BlockNode | B2 | 0x360bf8 | — |
| stmt_0 | StmtNode | load | 0x360be8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x360bec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x360bec | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360bec | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x360bec | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360bec | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x360bf0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360bf4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x360bf4 | 8 |
| expr_17 | ExprNode | None (ram, 0x360c04, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x360bf8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x360bfc | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x360bfc | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x360bfc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_26 | StmtNode | call | 0x360c00 | 13 |
| expr_27 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | return | 0x360c00 | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | return | 0x360c04 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360be8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360bec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 2 | 0x360bec | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x8, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | exact |
| 3 | 0x360bec | (unique, 0x10000012, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000012, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x360bec | (register, 0x4048, 8) = cast((unique, 0x1000001a, 8)) | (register, 0x4048, 8) | (unique, 0x1000001a, 8) | inferred |
| 5 | 0x360bec | (unique, 0x10000022, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000022, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x360bf0 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 7 | 0x360bf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x360bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x360c04, 1) |  | (ram, 0x360c04, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x360bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 10 | 0x360bfc | (unique, 0x1000002a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 11 | 0x360bfc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x360bfc | (unique, 0xc200, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8) | inferred |
| 13 | 0x360c00 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 14 | 0x360c00 | return  |  | (const, 0x1, 4) | inferred |
| 15 | 0x360c04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360be4\n0x360bf4"]
    BB1["Block 1\n0x360c04\n0x360c04"]
    BB2["Block 2\n0x360bf8\n0x360c00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360be4 | 0x360bf4 | 0 | 2 |
| 1 | 0x360c04 | 0x360c04 | 1 | 0 |
| 2 | 0x360bf8 | 0x360c00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360be4\n0x360bf7"]
    BB1["Block 1\n0x360bf8\n0x360c03"]
    BB2["Block 2\n0x360c04\n0x360c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360be4 | 0x360bf7 | 5 |
| 1 | 0x360bf8 | 0x360c03 | 3 |
| 2 | 0x360c04 | 0x360c07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqVertexStateDelete["RQ_Command_rqVertexStateDelete"]
    None_callee[""]
    RQ_Command_rqVertexStateDelete --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x360c00` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a508` | — | — | DATA | No | Yes |
| `0x8682c0` | — | — | INDIRECTION | No | Yes |
| `0x88d568` | — | — | DATA | No | Yes |
| `0x3671b8` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |
