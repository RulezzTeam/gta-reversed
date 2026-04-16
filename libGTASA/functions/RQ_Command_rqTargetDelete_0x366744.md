# Function: `RQ_Command_rqTargetDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366744` |
| **Signature** | `void RQ_Command_rqTargetDelete(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x366744` .. `0x3667b3` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:743
DWARF DIE: b8355
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366744
 * Signature: void RQ_Command_rqTargetDelete(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: glDeleteFramebuffers @ 0x31b650 | <EXTERNAL>
 * CALLEE: glDeleteRenderbuffers @ 0x32bd00 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: long * | long
 */

/* RQES2Texture.cpp:743
   DWARF DIE: b8355
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTargetDelete(char **qData)

{
  long *plVar1;
  
                    /* Unresolved local var: ES2RenderTarget * target@[???] */
                    /* Begin: inline ES2RenderTarget * RQ_PopFromQueue<ES2RenderTarget_*>(char * *
                       data)
                       Unresolved local var: ES2RenderTarget * ret@[???] */
  plVar1 = *(long **)*qData;
  *qData = *qData + 8;
  if ((long *)*plVar1 != (long *)0x0) {
    (**(code **)(*(long *)*plVar1 + 8))();
  }
  glDeleteFramebuffers(1,plVar1 + 4);
  glDeleteRenderbuffers(1,plVar1 + 3);
  glDeleteRenderbuffers(1,(long)plVar1 + 0x1c);
  if (plVar1 != (long *)0x0) {
    operator_delete(plVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x366754` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x366754` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 3 | `0x366754` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x366758` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x36675c` | **LOAD** | `(unique, 0x10000047, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 6 | `0x36675c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 7 | `0x366760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x366760` | **CBRANCH** | `` | `(ram, 0x366770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x366764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 10 | `0x366768` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x366768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x366768` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 13 | `0x36676c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x366770` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x366778` | **CALL** | `` | `(ram, 0x31b650, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x36677c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x366784` | **CALL** | `` | `(ram, 0x32bd00, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x366788` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x1c, 8)` | Integer addition |
| 19 | `0x366788` | **CAST** | `(unique, 0x10000057, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x366790` | **CALL** | `` | `(ram, 0x32bd00, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x366794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x366794` | **CBRANCH** | `` | `(ram, 0x3667a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3667a4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4098, 8)` | Direct function call |
| 24 | `0x3667a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x3667b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 17 | 22 | 5 |
| plVar1 | (register, 0x4098, 8) | ? | — | 20 | 175 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366744 | — |
| block_1 | BlockNode | B1 | 0x366764 | — |
| block_2 | BlockNode | B2 | 0x366770 | — |
| block_3 | BlockNode | B3 | 0x3667a8 | — |
| block_4 | BlockNode | B4 | 0x366798 | — |
| stmt_0 | StmtNode | load | 0x366750 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x366754 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x366754 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x366754 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x366758 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x36675c | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36675c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000047, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x366760 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x366760 | 8 |
| expr_17 | ExprNode | None (ram, 0x366770, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x366764 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x366768 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x366768 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x366768 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_26 | StmtNode | call | 0x36676c | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x366770 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x366778 | 15 |
| expr_31 | ExprNode | None (ram, 0x31b650, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36677c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x366784 | 17 |
| expr_35 | ExprNode | None (ram, 0x32bd00, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x366788 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x366788 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | call | 0x366790 | 20 |
| expr_41 | ExprNode | None (ram, 0x32bd00, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x366794 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x366794 | 22 |
| expr_45 | ExprNode | None (ram, 0x3667a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3667a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3667a4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3667b0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x366754 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x366754 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 3 | 0x366754 | (unique, 0x1000003f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x366758 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 5 | 0x36675c | (unique, 0x10000047, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000047, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 6 | 0x36675c | (register, 0x4000, 8) = cast((unique, 0x10000047, 8)) | (register, 0x4000, 8) | (unique, 0x10000047, 8) | inferred |
| 7 | 0x366760 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x366760 | if ((unique, 0x31600, 1)) goto (ram, 0x366770, 1) |  | (ram, 0x366770, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x366764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 10 | 0x366768 | (unique, 0x1000004f, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 11 | 0x366768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x366768 | (unique, 0xc200, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8) | inferred |
| 13 | 0x36676c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 14 | 0x366770 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x366778 | (ram, 0x31b650, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x31b650, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x36677c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x366784 | (ram, 0x32bd00, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x32bd00, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x366788 | (unique, 0x23700, 8) = (unique, 0x10000057, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x1c, 8) | exact |
| 19 | 0x366788 | (unique, 0x10000057, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000057, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x366790 | (ram, 0x32bd00, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x32bd00, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x366794 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x366794 | if ((unique, 0x31600, 1)) goto (ram, 0x3667a8, 1) |  | (ram, 0x3667a8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3667a4 | (ram, 0x3209a0, 8)((register, 0x4098, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x3667a4 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x3667b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x366744\n0x366760"]
    BB1["Block 1\n0x366764\n0x36676c"]
    BB2["Block 2\n0x366770\n0x366794"]
    BB3["Block 3\n0x3667a8\n0x3667b0"]
    BB4["Block 4\n0x366798\n0x3667a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366744 | 0x366760 | 0 | 2 |
| 1 | 0x366764 | 0x36676c | 1 | 1 |
| 2 | 0x366770 | 0x366794 | 2 | 2 |
| 3 | 0x3667a8 | 0x3667b0 | 1 | 0 |
| 4 | 0x366798 | 0x3667a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x366744\n0x366763"]
    BB1["Block 1\n0x366764\n0x36676f"]
    BB2["Block 2\n0x366770\n0x366797"]
    BB3["Block 3\n0x366798\n0x3667a7"]
    BB4["Block 4\n0x3667a8\n0x3667b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366744 | 0x366763 | 8 |
| 1 | 0x366764 | 0x36676f | 3 |
| 2 | 0x366770 | 0x366797 | 10 |
| 3 | 0x366798 | 0x3667a7 | 4 |
| 4 | 0x3667a8 | 0x3667b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b650, 8) |
| call_arg | callee: (ram, 0x32bd00, 8) |
| call_arg | callee: (ram, 0x32bd00, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTargetDelete["RQ_Command_rqTargetDelete"]
    None_callee[""]
    RQ_Command_rqTargetDelete --->|"indirect"| None_callee
    glDeleteFramebuffers_callee["glDeleteFramebuffers"]
    RQ_Command_rqTargetDelete -->|"call"| glDeleteFramebuffers_callee
    glDeleteRenderbuffers_callee["glDeleteRenderbuffers"]
    RQ_Command_rqTargetDelete -->|"call"| glDeleteRenderbuffers_callee
    glDeleteRenderbuffers_callee["glDeleteRenderbuffers"]
    RQ_Command_rqTargetDelete -->|"call"| glDeleteRenderbuffers_callee
    operator_delete_callee["operator.delete"]
    RQ_Command_rqTargetDelete -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36676c` | Yes | No |  |
| `glDeleteFramebuffers` | `<EXTERNAL>` | `0x31b650` | `0x366778` | No | Yes | glDeleteFramebuffers |
| `glDeleteRenderbuffers` | `<EXTERNAL>` | `0x32bd00` | `0x366784` | No | Yes | glDeleteRenderbuffers |
| `glDeleteRenderbuffers` | `<EXTERNAL>` | `0x32bd00` | `0x366790` | No | Yes | glDeleteRenderbuffers |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x3667a4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950f68` | — | — | DATA | No | Yes |
| `0x868550` | — | — | INDIRECTION | No | Yes |
| `0x88dff0` | — | — | DATA | No | Yes |
| `0x3673e0` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQ_Command_rqTargetDelete | — | WRITE | Yes | Yes |
