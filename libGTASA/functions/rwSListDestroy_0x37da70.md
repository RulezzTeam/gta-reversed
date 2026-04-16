# Function: `_rwSListDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37da70` |
| **Signature** | `RwBool _rwSListDestroy(RwSList * sList)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x37da70` .. `0x37dad3` |

## Function Metadata

**Comment:**

balist.cpp:302
DWARF DIE: 12be0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37da70
 * Signature: RwBool _rwSListDestroy(RwSList * sList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwSList * | RwSList
 */

/* balist.cpp:302
   DWARF DIE: 12be0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwSListDestroy(RwSList *sList)

{
  if ((sList->listElements != (RwUInt8 *)0x0) && (sList->numElementsAlloced != 0)) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    sList->listElements = (RwUInt8 *)0x0;
    sList->numElementsAlloced = 0;
  }
  (**(code **)((long)RwEngineInstance + 0x250))(sList);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37da80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x37da80` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37da84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x37da84` | **CBRANCH** | `` | `(ram, 0x37daac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37da88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x37da88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37da8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x37da8c` | **CBRANCH** | `` | `(ram, 0x37daac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37da9c` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x250, 8)` | Integer addition |
| 9 | `0x37da9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x37da9c` | **CAST** | `(unique, 0x10000034, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x37da9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 12 | `0x37daa0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x37daa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37daa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x37daa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37daa4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37daa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x37daa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37daa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37daac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x37dabc` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x250, 8)` | Integer addition |
| 22 | `0x37dabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x37dabc` | **CAST** | `(unique, 0x10000044, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x37dabc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 25 | `0x37dac0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x37dac0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37dad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x37dad0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x37dad0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 52 | 121 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37da70 | — |
| block_1 | BlockNode | B1 | 0x37da88 | — |
| block_2 | BlockNode | B2 | 0x37da90 | — |
| block_3 | BlockNode | B3 | 0x37daac | — |
| stmt_0 | StmtNode | load | 0x37da80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37da80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37da84 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x37da84 | 3 |
| expr_7 | ExprNode | None (ram, 0x37daac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x37da88 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37da88 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37da8c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x37da8c | 7 |
| expr_15 | ExprNode | None (ram, 0x37daac, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x37da9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x250, 8) | — | — |
| stmt_18 | StmtNode | load | 0x37da9c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37da9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37da9c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x37daa0 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37daa0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | store | 0x37daa4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37daa4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37daa4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x37daa8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37daa8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37daa8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37daac | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37dabc | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x250, 8) | — | — |
| stmt_44 | StmtNode | load | 0x37dabc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37dabc | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37dabc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_50 | StmtNode | call | 0x37dac0 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37dac0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | return | 0x37dad0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37dad0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37dad0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37da80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x37da80 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x37da84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37da84 | if ((unique, 0x31600, 1)) goto (ram, 0x37daac, 1) |  | (ram, 0x37daac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x37da88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x37da88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x37da8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x37da8c | if ((unique, 0x31500, 1)) goto (ram, 0x37daac, 1) |  | (ram, 0x37daac, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x37da9c | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (const, 0x250, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x250, 8) | exact |
| 9 | 0x37da9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x37da9c | (unique, 0x10000034, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000034, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x37da9c | (unique, 0xc200, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8) | inferred |
| 12 | 0x37daa0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x37daa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 14 | 0x37daa4 | *((unique, 0x10000024, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | exact |
| 15 | 0x37daa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 16 | 0x37daa4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37daa8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x37daa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 19 | 0x37daa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x37daac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 21 | 0x37dabc | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x250, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x250, 8) | exact |
| 22 | 0x37dabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x37dabc | (unique, 0x10000044, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000044, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x37dabc | (unique, 0xc200, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8) | inferred |
| 25 | 0x37dac0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x37dac0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 27 | 0x37dad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x37dad0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x37dad0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x37da70\n0x37da84"]
    BB1["Block 1\n0x37da88\n0x37da8c"]
    BB2["Block 2\n0x37da90\n0x37daa8"]
    BB3["Block 3\n0x37daac\n0x37dad0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37da70 | 0x37da84 | 0 | 2 |
| 1 | 0x37da88 | 0x37da8c | 1 | 2 |
| 2 | 0x37da90 | 0x37daa8 | 1 | 1 |
| 3 | 0x37daac | 0x37dad0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x37da70\n0x37da87"]
    BB1["Block 1\n0x37da88\n0x37da8f"]
    BB2["Block 2\n0x37da90\n0x37daab"]
    BB3["Block 3\n0x37daac\n0x37dad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37da70 | 0x37da87 | 6 |
| 1 | 0x37da88 | 0x37da8f | 2 |
| 2 | 0x37da90 | 0x37daab | 7 |
| 3 | 0x37daac | 0x37dad3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListDestroy["_rwSListDestroy"]
    _rwSListDestroy_caller["_rwSListDestroy"]
    _rwSListDestroy_caller --> _rwSListDestroy
    None_callee[""]
    _rwSListDestroy --->|"indirect"| None_callee
    None_callee[""]
    _rwSListDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwSListDestroy` | `—` | `0x324970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37daa0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37dac0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943568` | — | — | DATA | No | Yes |
| `0x32497c` | _rwSListDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x8693b0` | — | — | INDIRECTION | No | Yes |
| `0x891840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwSListDestroy | — | WRITE | Yes | Yes |
