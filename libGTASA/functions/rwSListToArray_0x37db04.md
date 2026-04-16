# Function: `_rwSListToArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37db04` |
| **Signature** | `void * _rwSListToArray(RwSList * sList)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x37db04` .. `0x37db6b` |

## Function Metadata

**Comment:**

balist.cpp:362
DWARF DIE: 12be95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37db04
 * Signature: void * _rwSListToArray(RwSList * sList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwSList * | RwSList
 */

/* balist.cpp:362
   DWARF DIE: 12be95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwSListToArray(RwSList *sList)

{
  RwUInt8 *pRVar1;
  
                    /* Unresolved local var: RwUInt8 * cpNew@[???] */
  pRVar1 = sList->listElements;
  if ((sList->numElementsFilled == 0) && (pRVar1 != (RwUInt8 *)0x0)) {
    (**(code **)((long)RwEngineInstance + 0x250))(pRVar1);
    pRVar1 = (RwUInt8 *)0x0;
    sList->listElements = (RwUInt8 *)0x0;
  }
  (**(code **)((long)RwEngineInstance + 0x250))(sList);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37db14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37db14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37db18` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 3 | `0x37db18` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37db1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x37db1c` | **CBRANCH** | `` | `(ram, 0x37db44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37db20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x37db20` | **CBRANCH** | `` | `(ram, 0x37db44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37db34` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x250, 8)` | Integer addition |
| 9 | `0x37db34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x37db34` | **CAST** | `(unique, 0x1000002c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x37db34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 12 | `0x37db38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x37db38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37db3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x37db40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x37db40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37db40` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37db44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x37db44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x37db54` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x250, 8)` | Integer addition |
| 21 | `0x37db54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x37db54` | **CAST** | `(unique, 0x1000003c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x37db54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 24 | `0x37db58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x37db58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37db60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 27 | `0x37db68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x37db68` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 61 | 101 | 40 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 24 | 101 | 77 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 40 | 101 | 61 |
| sList | (register, 0x4000, 8) | ? | — | 54 | 125 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sList | RwSList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | 0x37db44 | COPY@0x37db60 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37db04 | — |
| block_1 | BlockNode | B1 | 0x37db20 | — |
| block_2 | BlockNode | B2 | 0x37db24 | — |
| block_3 | BlockNode | B3 | 0x37db44 | — |
| stmt_0 | StmtNode | load | 0x37db14 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37db14 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37db18 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37db18 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37db1c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37db1c | 5 |
| expr_11 | ExprNode | None (ram, 0x37db44, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37db20 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x37db20 | 7 |
| expr_15 | ExprNode | None (ram, 0x37db44, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x37db34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x250, 8) | — | — |
| stmt_18 | StmtNode | load | 0x37db34 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37db34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37db34 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8) | — | — |
| stmt_24 | StmtNode | call | 0x37db38 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37db38 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37db3c | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x37db40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37db40 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37db40 | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37db44 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x37db44 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37db54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x250, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37db54 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37db54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37db54 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_48 | StmtNode | call | 0x37db58 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37db58 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37db60 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x37db68 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37db68 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37db14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37db14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x37db18 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 3 | 0x37db18 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37db1c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x37db1c | if ((unique, 0x31300, 1)) goto (ram, 0x37db44, 1) |  | (ram, 0x37db44, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x37db20 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x37db20 | if ((unique, 0x31600, 1)) goto (ram, 0x37db44, 1) |  | (ram, 0x37db44, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x37db34 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (const, 0x250, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x250, 8) | exact |
| 9 | 0x37db34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x37db34 | (unique, 0x1000002c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002c, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x37db34 | (unique, 0xc200, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8) | inferred |
| 12 | 0x37db38 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x37db38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 14 | 0x37db3c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x37db40 | *((unique, 0x10000024, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | exact |
| 16 | 0x37db40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 17 | 0x37db40 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37db44 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x37db44 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 20 | 0x37db54 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x250, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x250, 8) | exact |
| 21 | 0x37db54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x37db54 | (unique, 0x1000003c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003c, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x37db54 | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 24 | 0x37db58 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x37db58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 26 | 0x37db60 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x37db68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x37db68 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x37db04\n0x37db1c"]
    BB1["Block 1\n0x37db20\n0x37db20"]
    BB2["Block 2\n0x37db24\n0x37db40"]
    BB3["Block 3\n0x37db44\n0x37db68"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37db04 | 0x37db1c | 0 | 2 |
| 1 | 0x37db20 | 0x37db20 | 1 | 2 |
| 2 | 0x37db24 | 0x37db40 | 1 | 1 |
| 3 | 0x37db44 | 0x37db68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x37db04\n0x37db1f"]
    BB1["Block 1\n0x37db20\n0x37db23"]
    BB2["Block 2\n0x37db24\n0x37db43"]
    BB3["Block 3\n0x37db44\n0x37db6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37db04 | 0x37db1f | 7 |
| 1 | 0x37db20 | 0x37db23 | 1 |
| 2 | 0x37db24 | 0x37db43 | 8 |
| 3 | 0x37db44 | 0x37db6b | 10 |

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
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListToArray["_rwSListToArray"]
    None_callee[""]
    _rwSListToArray --->|"indirect"| None_callee
    None_callee[""]
    _rwSListToArray --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37db38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37db58` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8693c8` | — | — | INDIRECTION | No | Yes |
| `0x891898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwSListToArray | — | WRITE | Yes | Yes |
