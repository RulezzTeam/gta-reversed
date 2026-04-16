# Function: `RQ_Command_rqDeleteShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x363120` |
| **Signature** | `void RQ_Command_rqDeleteShader(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x363120` .. `0x363143` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:473
DWARF DIE: ad162
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x363120
 * Signature: void RQ_Command_rqDeleteShader(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: char * * | char
 * TYPE: long * | long
 */

/* RQES2Shader.cpp:473
   DWARF DIE: ad162
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqDeleteShader(char **qData)

{
  long *plVar1;
  
                    /* Unresolved local var: ES2Shader * shader@[???] */
                    /* Begin: inline ES2Shader * RQ_PopFromQueue<ES2Shader_*>(char * * data)
                       Unresolved local var: ES2Shader * ret@[???] */
  plVar1 = *(long **)*qData;
  *qData = (char *)((long)*qData + 8);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0036313c. Too many branches */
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
| 0 | `0x363124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x363128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 2 | `0x363128` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x363128` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x363128` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 5 | `0x363128` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x36312c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x363130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x363130` | **CBRANCH** | `` | `(ram, 0x363140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x363134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 10 | `0x363138` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x363138` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x363138` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 13 | `0x36313c` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x36313c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x363140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| qData | (register, 0x4000, 8) | ? | — | 2 | 7 | 5 |
| plVar1 | (register, 0x4000, 8) | ? | — | 5 | 11 | 6 |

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
| block_0 | BlockNode | B0 | 0x363120 | — |
| block_1 | BlockNode | B1 | 0x363140 | — |
| block_2 | BlockNode | B2 | 0x363134 | — |
| stmt_0 | StmtNode | load | 0x363124 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x363128 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x363128 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x363128 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x363128 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x363128 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36312c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x363130 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x363130 | 8 |
| expr_17 | ExprNode | None (ram, 0x363140, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x363134 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x363138 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x363138 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x363138 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_26 | StmtNode | call | 0x36313c | 13 |
| expr_27 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | return | 0x36313c | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | return | 0x363140 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x363124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x363128 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 2 | 0x363128 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x8, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | exact |
| 3 | 0x363128 | (unique, 0x10000012, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000012, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x363128 | (register, 0x4048, 8) = cast((unique, 0x1000001a, 8)) | (register, 0x4048, 8) | (unique, 0x1000001a, 8) | inferred |
| 5 | 0x363128 | (unique, 0x10000022, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000022, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x36312c | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 7 | 0x363130 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x363130 | if ((unique, 0x31600, 1)) goto (ram, 0x363140, 1) |  | (ram, 0x363140, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x363134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 10 | 0x363138 | (unique, 0x1000002a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 11 | 0x363138 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x363138 | (unique, 0xc200, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8) | inferred |
| 13 | 0x36313c | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 14 | 0x36313c | return  |  | (const, 0x1, 4) | inferred |
| 15 | 0x363140 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x363120\n0x363130"]
    BB1["Block 1\n0x363140\n0x363140"]
    BB2["Block 2\n0x363134\n0x36313c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x363120 | 0x363130 | 0 | 2 |
| 1 | 0x363140 | 0x363140 | 1 | 0 |
| 2 | 0x363134 | 0x36313c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x363120\n0x363133"]
    BB1["Block 1\n0x363134\n0x36313f"]
    BB2["Block 2\n0x363140\n0x363143"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x363120 | 0x363133 | 5 |
| 1 | 0x363134 | 0x36313f | 3 |
| 2 | 0x363140 | 0x363143 | 1 |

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
    RQ_Command_rqDeleteShader["RQ_Command_rqDeleteShader"]
    None_callee[""]
    RQ_Command_rqDeleteShader --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x36313c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a910` | — | — | DATA | No | Yes |
| `0x8683f0` | — | — | INDIRECTION | No | Yes |
| `0x88da98` | — | — | DATA | No | Yes |
