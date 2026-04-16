# Function: `_rpMaterialClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be4c0` |
| **Signature** | `void * _rpMaterialClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3be4c0` .. `0x3be527` |

## Function Metadata

**Comment:**

bamateri.cpp:179
DWARF DIE: 1b7f50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be4c0
 * Signature: void * _rpMaterialClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* bamateri.cpp:179
   DWARF DIE: 1b7f50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpMaterialClose(void *instance,RwInt32 offset,RwInt32 size)

{
  if (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL14materialModule_0) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL14materialModule_0));
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0) = 0;
  }
  _ZL14materialModule_1 = _ZL14materialModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be4dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3be4e8` | **INT_ADD** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x3be4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3be4e8` | **CAST** | `(unique, 0x1000000e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3be4e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 5 | `0x3be4ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3be4ec` | **CBRANCH** | `` | `(ram, 0x3be504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3be4f4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4040, 8)` | Direct function call |
| 8 | `0x3be4f4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3be4f4` | **INDIRECT** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3be4f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3be4fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3be500` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x3be500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3be500` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3be500` | **INDIRECT** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3be500` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3be500` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x3be500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 19 | `0x3be504` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3be504` | **MULTIEQUAL** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4), (ram, 0x99b1a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3be504` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3be50c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3be518` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99b1a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x3be51c` | **COPY** | `(ram, 0x99b1a4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 25 | `0x3be524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3be524` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3be524` | **COPY** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4)` | Direct copy/assignment of a value |
| 28 | `0x3be524` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| instance | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be4c0 | — |
| block_1 | BlockNode | B1 | 0x3be4f0 | — |
| block_2 | BlockNode | B2 | 0x3be504 | — |
| stmt_0 | StmtNode | assignment | 0x3be4dc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be4e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3be4e8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be4e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be4e8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be4ec | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3be4ec | 6 |
| expr_13 | ExprNode | None (ram, 0x3be504, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3be4f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be4f4 | 8 |
| expr_17 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3be4f4 | 9 |
| expr_19 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be4f4 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be4fc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be500 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3be500 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be500 | 14 |
| expr_29 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be500 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be500 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3be500 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be500 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be504 | 19 |
| expr_39 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be504 | 20 |
| expr_41 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4), (ram, 0x99b1a4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be504 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be50c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be518 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b1a4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be51c | 24 |
| expr_49 | ExprNode | (ram, 0x99b1a4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x3be524 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be524 | 26 |
| expr_53 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be524 | 27 |
| expr_55 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be524 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be4dc | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 1 | 0x3be4e8 | (unique, 0x10000016, 8) = (unique, 0x1000000e, 8) + (register, 0x4048, 8) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (register, 0x4048, 8) | exact |
| 2 | 0x3be4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3be4e8 | (unique, 0x1000000e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000000e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3be4e8 | (unique, 0xe300, 8) = cast((unique, 0x10000016, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8) | inferred |
| 5 | 0x3be4ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3be4ec | if ((unique, 0x31600, 1)) goto (ram, 0x3be504, 1) |  | (ram, 0x3be504, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3be4f4 | (ram, 0x321f10, 8)((register, 0x4040, 8)) |  | (ram, 0x321f10, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x3be4f4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x29, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x29, 4) | inferred |
| 9 | 0x3be4f4 | (ram, 0x99b1a4, 4) = indirect((ram, 0x99b1a4, 4), (const, 0x29, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4), (const, 0x29, 4) | inferred |
| 10 | 0x3be4f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 11 | 0x3be4fc | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 12 | 0x3be500 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (register, 0x4048, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (register, 0x4048, 8) | exact |
| 13 | 0x3be500 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3be500 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x35, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x35, 4) | inferred |
| 15 | 0x3be500 | (ram, 0x99b1a4, 4) = indirect((ram, 0x99b1a4, 4), (const, 0x35, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4), (const, 0x35, 4) | inferred |
| 16 | 0x3be500 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 17 | 0x3be500 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x3be500 | (unique, 0xe300, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8) | inferred |
| 19 | 0x3be504 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 20 | 0x3be504 | (ram, 0x99b1a4, 4) = phi((ram, 0x99b1a4, 4), (ram, 0x99b1a4, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4), (ram, 0x99b1a4, 4) | inferred |
| 21 | 0x3be504 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x3be50c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3be518 | (unique, 0x78c00, 4) = (ram, 0x99b1a4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99b1a4, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x3be51c | (ram, 0x99b1a4, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99b1a4, 4) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x3be524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3be524 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 27 | 0x3be524 | (ram, 0x99b1a4, 4) = copy((ram, 0x99b1a4, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4) | inferred |
| 28 | 0x3be524 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3be4c0\n0x3be4ec"]
    BB1["Block 1\n0x3be4f0\n0x3be500"]
    BB2["Block 2\n0x3be504\n0x3be524"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be4c0 | 0x3be4ec | 0 | 2 |
| 1 | 0x3be4f0 | 0x3be500 | 1 | 1 |
| 2 | 0x3be504 | 0x3be524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3be4c0\n0x3be4ef"]
    BB1["Block 1\n0x3be4f0\n0x3be503"]
    BB2["Block 2\n0x3be504\n0x3be527"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be4c0 | 0x3be4ef | 12 |
| 1 | 0x3be4f0 | 0x3be503 | 5 |
| 2 | 0x3be504 | 0x3be527 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialClose["_rpMaterialClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rpMaterialClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3be4f4` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c248` | — | — | DATA | No | Yes |
| `0x86b080` | — | — | INDIRECTION | No | Yes |
| `0x898c60` | — | — | DATA | No | Yes |
| `0x3c6c60` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialClose | — | WRITE | Yes | Yes |
