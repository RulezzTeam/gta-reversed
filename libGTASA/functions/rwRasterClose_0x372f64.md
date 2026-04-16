# Function: `_rwRasterClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372f64` |
| **Signature** | `void * _rwRasterClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x372f64` .. `0x372fd3` |

## Function Metadata

**Comment:**

baraster.cpp:1326
DWARF DIE: e9dbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372f64
 * Signature: void * _rwRasterClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 */

/* baraster.cpp:1326
   DWARF DIE: e9dbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwRasterClose(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *freeList;
  
  freeList = *(RwFreeList **)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0xa0);
  if (freeList != (RwFreeList *)0x0) {
    RwFreeListDestroy(freeList);
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL12rasterModule_0 + 0xa0) = 0;
  }
  _ZL12rasterModule_1 = _ZL12rasterModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372f80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x372f90` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (unique, 0x1000000e, 8)` | Integer addition |
| 2 | `0x372f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x372f90` | **INT_ADD** | `(unique, 0x1000000e, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 4 | `0x372f90` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x372f90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x372f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x372f94` | **CBRANCH** | `` | `(ram, 0x372fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x372f9c` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4040, 8)` | Direct function call |
| 9 | `0x372f9c` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x372f9c` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x372f9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x372fa4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6e0, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x372fac` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (unique, 0x10000016, 8)` | Integer addition |
| 14 | `0x372fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x372fac` | **INDIRECT** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x372fac` | **INDIRECT** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x372fac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x372fac` | **INT_ADD** | `(unique, 0x10000016, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Integer addition |
| 19 | `0x372fac` | **CAST** | `(unique, 0x1000002e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x372fac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 21 | `0x372fb0` | **MULTIEQUAL** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x372fb0` | **MULTIEQUAL** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4), (ram, 0x99a6e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x372fb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x372fb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x372fc4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a6e4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x372fc8` | **COPY** | `(ram, 0x99a6e4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 27 | `0x372fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x372fd0` | **COPY** | `(ram, 0x99a6e0, 4)` | `(ram, 0x99a6e0, 4)` | Direct copy/assignment of a value |
| 29 | `0x372fd0` | **COPY** | `(ram, 0x99a6e4, 4)` | `(ram, 0x99a6e4, 4)` | Direct copy/assignment of a value |
| 30 | `0x372fd0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| instance | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| freeList | (register, 0x4040, 8) | ? | — | 40 | 45 | 5 |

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

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372f64 | — |
| block_1 | BlockNode | B1 | 0x372f98 | — |
| block_2 | BlockNode | B2 | 0x372fb0 | — |
| stmt_0 | StmtNode | assignment | 0x372f80 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x372f90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (unique, 0x1000000e, 8) | — | — |
| stmt_4 | StmtNode | load | 0x372f90 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372f90 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372f90 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x372f90 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x372f94 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x372f94 | 7 |
| expr_15 | ExprNode | None (ram, 0x372fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x372f9c | 8 |
| expr_17 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x372f9c | 9 |
| expr_19 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372f9c | 10 |
| expr_21 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x372f9c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372fa4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6e0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x372fac | 13 |
| expr_27 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (unique, 0x10000016, 8) | — | — |
| stmt_28 | StmtNode | store | 0x372fac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x372fac | 15 |
| expr_31 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x372fac | 16 |
| expr_33 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x372fac | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x372fac | 18 |
| expr_37 | ExprNode | (unique, 0x10000016, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372fac | 19 |
| expr_39 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x372fac | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x372fb0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x372fb0 | 22 |
| expr_45 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4), (ram, 0x99a6e4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x372fb0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x372fb8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x372fc4 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a6e4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x372fc8 | 26 |
| expr_53 | ExprNode | (ram, 0x99a6e4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | return | 0x372fd0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x372fd0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a6e0, 4) (ram, 0x99a6e0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x372fd0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a6e4, 4) (ram, 0x99a6e4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x372fd0 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372f80 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 1 | 0x372f90 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (unique, 0x1000000e, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (unique, 0x1000000e, 8) | exact |
| 2 | 0x372f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x372f90 | (unique, 0x1000000e, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x1000000e, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 4 | 0x372f90 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x372f90 | (unique, 0xc200, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x372f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x372f94 | if ((unique, 0x31600, 1)) goto (ram, 0x372fb0, 1) |  | (ram, 0x372fb0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x372f9c | (ram, 0x321f10, 8)((register, 0x4040, 8)) |  | (ram, 0x321f10, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x372f9c | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x2d, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x372f9c | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x2d, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x372f9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x372fa4 | (register, 0x4048, 8) = int_sext((ram, 0x99a6e0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6e0, 4) | inferred |
| 13 | 0x372fac | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (unique, 0x10000016, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (unique, 0x10000016, 8) | exact |
| 14 | 0x372fac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x372fac | (ram, 0x99a6e0, 4) = indirect((ram, 0x99a6e0, 4), (const, 0x3c, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x372fac | (ram, 0x99a6e4, 4) = indirect((ram, 0x99a6e4, 4), (const, 0x3c, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x372fac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x372fac | (unique, 0x10000016, 8) = (register, 0x4048, 8) + (const, 0xa0, 8) | (unique, 0x10000016, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | exact |
| 19 | 0x372fac | (unique, 0x1000002e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002e, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x372fac | (unique, 0xc200, 8) = cast((unique, 0x10000036, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8) | inferred |
| 21 | 0x372fb0 | (ram, 0x99a6e0, 4) = phi((ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4), (ram, 0x99a6e0, 4) | inferred |
| 22 | 0x372fb0 | (ram, 0x99a6e4, 4) = phi((ram, 0x99a6e4, 4), (ram, 0x99a6e4, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4), (ram, 0x99a6e4, 4) | inferred |
| 23 | 0x372fb0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 24 | 0x372fb8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x372fc4 | (unique, 0x78c00, 4) = (ram, 0x99a6e4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a6e4, 4), (const, 0xffffffff, 4) | exact |
| 26 | 0x372fc8 | (ram, 0x99a6e4, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a6e4, 4) | (unique, 0x78c00, 4) | inferred |
| 27 | 0x372fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x372fd0 | (ram, 0x99a6e0, 4) = copy((ram, 0x99a6e0, 4)) | (ram, 0x99a6e0, 4) | (ram, 0x99a6e0, 4) | inferred |
| 29 | 0x372fd0 | (ram, 0x99a6e4, 4) = copy((ram, 0x99a6e4, 4)) | (ram, 0x99a6e4, 4) | (ram, 0x99a6e4, 4) | inferred |
| 30 | 0x372fd0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x372f64\n0x372f94"]
    BB1["Block 1\n0x372f98\n0x372fac"]
    BB2["Block 2\n0x372fb0\n0x372fd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372f64 | 0x372f94 | 0 | 2 |
| 1 | 0x372f98 | 0x372fac | 1 | 1 |
| 2 | 0x372fb0 | 0x372fd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x372f64\n0x372f97"]
    BB1["Block 1\n0x372f98\n0x372faf"]
    BB2["Block 2\n0x372fb0\n0x372fd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372f64 | 0x372f97 | 13 |
| 1 | 0x372f98 | 0x372faf | 6 |
| 2 | 0x372fb0 | 0x372fd3 | 9 |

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
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwRasterClose["_rwRasterClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwRasterClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x372f9c` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bf90` | — | — | DATA | No | Yes |
| `0x868cd0` | — | — | INDIRECTION | No | Yes |
| `0x88fd90` | — | — | DATA | No | Yes |
| `0x36f390` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwRasterClose | — | WRITE | Yes | Yes |
