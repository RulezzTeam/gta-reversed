# Function: `_rwMatrixClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37df20` |
| **Signature** | `void * _rwMatrixClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x37df20` .. `0x37df87` |

## Function Metadata

**Comment:**

bamatrix.cpp:866
DWARF DIE: 12ec4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37df20
 * Signature: void * _rwMatrixClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bamatrix.cpp:866
   DWARF DIE: 12ec4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwMatrixClose(void *instance,RwInt32 offset,RwInt32 size)

{
  if (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL12matrixModule_0) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL12matrixModule_0));
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL12matrixModule_0) = 0;
  }
  _ZL12matrixModule_1 = _ZL12matrixModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37df3c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37df48` | **INT_ADD** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x37df48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x37df48` | **CAST** | `(unique, 0x1000000e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37df48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 5 | `0x37df4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x37df4c` | **CBRANCH** | `` | `(ram, 0x37df64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37df54` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4040, 8)` | Direct function call |
| 8 | `0x37df54` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37df54` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x37df54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37df5c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x37df60` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x37df60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x37df60` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37df60` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37df60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37df60` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x37df60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 19 | `0x37df64` | **MULTIEQUAL** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (ram, 0x99a870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x37df64` | **MULTIEQUAL** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (ram, 0x99a874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x37df64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x37df6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x37df78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a874, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x37df7c` | **COPY** | `(ram, 0x99a874, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 25 | `0x37df84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x37df84` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 27 | `0x37df84` | **COPY** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4)` | Direct copy/assignment of a value |
| 28 | `0x37df84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| instance | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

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
| block_0 | BlockNode | B0 | 0x37df20 | — |
| block_1 | BlockNode | B1 | 0x37df50 | — |
| block_2 | BlockNode | B2 | 0x37df64 | — |
| stmt_0 | StmtNode | assignment | 0x37df3c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37df48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37df48 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37df48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37df48 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37df4c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x37df4c | 6 |
| expr_13 | ExprNode | None (ram, 0x37df64, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x37df54 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37df54 | 8 |
| expr_17 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37df54 | 9 |
| expr_19 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37df54 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37df5c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37df60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | store | 0x37df60 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37df60 | 14 |
| expr_29 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37df60 | 15 |
| expr_31 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37df60 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37df60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37df60 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37df64 | 19 |
| expr_39 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (ram, 0x99a870, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37df64 | 20 |
| expr_41 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (ram, 0x99a874, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37df64 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37df6c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37df78 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a874, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37df7c | 24 |
| expr_49 | ExprNode | (ram, 0x99a874, 4) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x37df84 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37df84 | 26 |
| expr_53 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37df84 | 27 |
| expr_55 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37df84 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37df3c | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 1 | 0x37df48 | (unique, 0x10000016, 8) = (unique, 0x1000000e, 8) + (register, 0x4048, 8) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (register, 0x4048, 8) | exact |
| 2 | 0x37df48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x37df48 | (unique, 0x1000000e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000000e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37df48 | (unique, 0xe300, 8) = cast((unique, 0x10000016, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8) | inferred |
| 5 | 0x37df4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x37df4c | if ((unique, 0x31600, 1)) goto (ram, 0x37df64, 1) |  | (ram, 0x37df64, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x37df54 | (ram, 0x321f10, 8)((register, 0x4040, 8)) |  | (ram, 0x321f10, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x37df54 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x29, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x29, 4) | inferred |
| 9 | 0x37df54 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x29, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x29, 4) | inferred |
| 10 | 0x37df54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 11 | 0x37df5c | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 12 | 0x37df60 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (register, 0x4048, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (register, 0x4048, 8) | exact |
| 13 | 0x37df60 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x37df60 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x35, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x35, 4) | inferred |
| 15 | 0x37df60 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x35, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x35, 4) | inferred |
| 16 | 0x37df60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 17 | 0x37df60 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x37df60 | (unique, 0xe300, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8) | inferred |
| 19 | 0x37df64 | (ram, 0x99a870, 4) = phi((ram, 0x99a870, 4), (ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (ram, 0x99a870, 4) | inferred |
| 20 | 0x37df64 | (ram, 0x99a874, 4) = phi((ram, 0x99a874, 4), (ram, 0x99a874, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (ram, 0x99a874, 4) | inferred |
| 21 | 0x37df64 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x37df6c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x37df78 | (unique, 0x78c00, 4) = (ram, 0x99a874, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a874, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x37df7c | (ram, 0x99a874, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a874, 4) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x37df84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x37df84 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 27 | 0x37df84 | (ram, 0x99a874, 4) = copy((ram, 0x99a874, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4) | inferred |
| 28 | 0x37df84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x37df20\n0x37df4c"]
    BB1["Block 1\n0x37df50\n0x37df60"]
    BB2["Block 2\n0x37df64\n0x37df84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37df20 | 0x37df4c | 0 | 2 |
| 1 | 0x37df50 | 0x37df60 | 1 | 1 |
| 2 | 0x37df64 | 0x37df84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37df20\n0x37df4f"]
    BB1["Block 1\n0x37df50\n0x37df63"]
    BB2["Block 2\n0x37df64\n0x37df87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37df20 | 0x37df4f | 12 |
| 1 | 0x37df50 | 0x37df63 | 5 |
| 2 | 0x37df64 | 0x37df87 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMatrixClose["_rwMatrixClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwMatrixClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x37df54` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c100` | — | — | DATA | No | Yes |
| `0x869420` | — | — | INDIRECTION | No | Yes |
| `0x8919a8` | — | — | DATA | No | Yes |
| `0x36f2c8` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwMatrixClose | — | WRITE | Yes | Yes |
