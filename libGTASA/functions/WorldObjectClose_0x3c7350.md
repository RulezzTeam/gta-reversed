# Function: `WorldObjectClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7350` |
| **Signature** | `void * WorldObjectClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x3c7350` .. `0x3c73db` |

## Function Metadata

**Comment:**

baworobj.cpp:286
DWARF DIE: 1d03e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7350
 * Signature: void * WorldObjectClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: void * | void
 */

/* baworobj.cpp:286
   DWARF DIE: 1d03e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldObjectClose(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *freeList;
  int iVar1;
  
  freeList = *(RwFreeList **)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8);
  iVar1 = _ZL14worldObjModule_0;
  if (freeList != (RwFreeList *)0x0) {
    RwFreeListDestroy(freeList);
    iVar1 = _ZL14worldObjModule_0;
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8) = 0;
  }
  if (*(RwFreeList **)((long)RwEngineInstance + (long)iVar1) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)iVar1));
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0) = 0;
  }
  _ZL14worldObjModule_1 = _ZL14worldObjModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c736c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c737c` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000018, 8)` | Integer addition |
| 2 | `0x3c737c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3c737c` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x3c737c` | **CAST** | `(unique, 0x10000030, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3c737c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 6 | `0x3c7380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3c7380` | **CBRANCH** | `` | `(ram, 0x3c73a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c7380` | **COPY** | `(unique, 0x1000002c, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 9 | `0x3c7388` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4040, 8)` | Direct function call |
| 10 | `0x3c7388` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c7388` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c7388` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c7388` | **COPY** | `(unique, 0x10000028, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 14 | `0x3c7390` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3c7398` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000020, 8)` | Integer addition |
| 16 | `0x3c7398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3c7398` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c7398` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c7398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c7398` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x3c7398` | **CAST** | `(unique, 0x10000040, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x3c7398` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 23 | `0x3c73a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3c73a0` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (unique, 0xb700, 8)` | Integer addition |
| 25 | `0x3c73a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x3c73a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c73a0` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3c73a0` | **MULTIEQUAL** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (ram, 0x99b284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c73a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c73a0` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x3c73a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 32 | `0x3c73a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3c73a4` | **CBRANCH** | `` | `(ram, 0x3c73b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3c73a8` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3c73a8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c73a8` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c73a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c73b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3c73b4` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (register, 0x4048, 8)` | Integer addition |
| 40 | `0x3c73b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3c73b4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c73b4` | **INDIRECT** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3c73b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c73b4` | **CAST** | `(unique, 0x10000060, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 45 | `0x3c73b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 46 | `0x3c73b8` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3c73b8` | **MULTIEQUAL** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4), (ram, 0x99b284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c73b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3c73c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x3c73cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99b284, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x3c73d0` | **COPY** | `(ram, 0x99b284, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 52 | `0x3c73d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x3c73d8` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 54 | `0x3c73d8` | **COPY** | `(ram, 0x99b284, 4)` | `(ram, 0x99b284, 4)` | Direct copy/assignment of a value |
| 55 | `0x3c73d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| iVar1 | (unique, 0x10000028, 4) | ? | — | 192 | 241 | 49 |
| iVar1 | (unique, 0x1000002c, 4) | ? | — | 192 | 242 | 50 |
| iVar1 | (register, 0x4048, 4) | ? | — | 63 | 192 | 129 |
| freeList | (register, 0x4040, 8) | ? | — | 40 | 45 | 5 |
| instance | (register, 0x4000, 8) | ? | — | 88 | 88 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 4) | 0x3c73a0 | INT_SEXT@0x3c73a0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 10

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7350 | — |
| block_1 | BlockNode | B1 | 0x3c7384 | — |
| block_2 | BlockNode | B2 | 0x3c73a0 | — |
| block_3 | BlockNode | B3 | 0x3c73a8 | — |
| block_4 | BlockNode | B4 | 0x3c73b8 | — |
| stmt_0 | StmtNode | assignment | 0x3c736c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c737c | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (unique, 0x10000018, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c737c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c737c | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c737c | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c737c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7380 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3c7380 | 7 |
| expr_15 | ExprNode | None (ram, 0x3c73a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7380 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 4) (ram, 0x99b280, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3c7388 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7388 | 10 |
| expr_21 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7388 | 11 |
| expr_23 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7388 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7388 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 4) (ram, 0x99b280, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7390 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7398 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (unique, 0x10000020, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3c7398 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7398 | 17 |
| expr_35 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7398 | 18 |
| expr_37 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7398 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7398 | 20 |
| expr_41 | ExprNode | (unique, 0x10000020, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7398 | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7398 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c73a0 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c73a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (unique, 0xb700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3c73a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c73a0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002c, 4), (unique, 0x10000028, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c73a0 | 27 |
| expr_55 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c73a0 | 28 |
| expr_57 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (ram, 0x99b284, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c73a0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c73a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c73a0 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c73a4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3c73a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3c73b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3c73a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c73a8 | 35 |
| expr_71 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c73a8 | 36 |
| expr_73 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c73a8 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c73b0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c73b4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3c73b4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c73b4 | 41 |
| expr_83 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c73b4 | 42 |
| expr_85 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c73b4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c73b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000060, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c73b4 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000068, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c73b8 | 46 |
| expr_93 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c73b8 | 47 |
| expr_95 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4), (ram, 0x99b284, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c73b8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c73c0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c73cc | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b284, 4), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c73d0 | 51 |
| expr_103 | ExprNode | (ram, 0x99b284, 4) (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | return | 0x3c73d8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c73d8 | 53 |
| expr_107 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c73d8 | 54 |
| expr_109 | ExprNode | (ram, 0x99b284, 4) (ram, 0x99b284, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c73d8 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c736c | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 1 | 0x3c737c | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (unique, 0x10000018, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (unique, 0x10000018, 8) | exact |
| 2 | 0x3c737c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3c737c | (unique, 0x10000018, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000018, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 4 | 0x3c737c | (unique, 0x10000030, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000030, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3c737c | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 6 | 0x3c7380 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c7380 | if ((unique, 0x31600, 1)) goto (ram, 0x3c73a0, 1) |  | (ram, 0x3c73a0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3c7380 | (unique, 0x1000002c, 4) = copy((ram, 0x99b280, 4)) | (unique, 0x1000002c, 4) | (ram, 0x99b280, 4) | inferred |
| 9 | 0x3c7388 | (ram, 0x321f10, 8)((register, 0x4040, 8)) |  | (ram, 0x321f10, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3c7388 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x2d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x3c7388 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x2d, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x3c7388 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 13 | 0x3c7388 | (unique, 0x10000028, 4) = copy((ram, 0x99b280, 4)) | (unique, 0x10000028, 4) | (ram, 0x99b280, 4) | inferred |
| 14 | 0x3c7390 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 15 | 0x3c7398 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (unique, 0x10000020, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (unique, 0x10000020, 8) | exact |
| 16 | 0x3c7398 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x3c7398 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3c, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x3c7398 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x3c, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x3c7398 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 20 | 0x3c7398 | (unique, 0x10000020, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000020, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 21 | 0x3c7398 | (unique, 0x10000040, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000040, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3c7398 | (unique, 0xc200, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8) | inferred |
| 23 | 0x3c73a0 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 24 | 0x3c73a0 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (unique, 0xb700, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (unique, 0xb700, 8) | exact |
| 25 | 0x3c73a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x3c73a0 | (register, 0x4048, 4) = phi((unique, 0x1000002c, 4), (unique, 0x10000028, 4)) | (register, 0x4048, 4) | (unique, 0x1000002c, 4), (unique, 0x10000028, 4) | inferred |
| 27 | 0x3c73a0 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 28 | 0x3c73a0 | (ram, 0x99b284, 4) = phi((ram, 0x99b284, 4), (ram, 0x99b284, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (ram, 0x99b284, 4) | inferred |
| 29 | 0x3c73a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x3c73a0 | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x3c73a0 | (unique, 0xe300, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xe300, 8) | (unique, 0x10000058, 8) | inferred |
| 32 | 0x3c73a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c73a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c73b8, 1) |  | (ram, 0x3c73b8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3c73a8 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3c73a8 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x47, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x47, 4) | inferred |
| 36 | 0x3c73a8 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x47, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x47, 4) | inferred |
| 37 | 0x3c73a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 38 | 0x3c73b0 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 39 | 0x3c73b4 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (register, 0x4048, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (register, 0x4048, 8) | exact |
| 40 | 0x3c73b4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 41 | 0x3c73b4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x53, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x53, 4) | inferred |
| 42 | 0x3c73b4 | (ram, 0x99b284, 4) = indirect((ram, 0x99b284, 4), (const, 0x53, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (const, 0x53, 4) | inferred |
| 43 | 0x3c73b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 44 | 0x3c73b4 | (unique, 0x10000060, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000060, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x3c73b4 | (unique, 0xe300, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xe300, 8) | (unique, 0x10000068, 8) | inferred |
| 46 | 0x3c73b8 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 47 | 0x3c73b8 | (ram, 0x99b284, 4) = phi((ram, 0x99b284, 4), (ram, 0x99b284, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4), (ram, 0x99b284, 4) | inferred |
| 48 | 0x3c73b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x3c73c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x3c73cc | (unique, 0x78c00, 4) = (ram, 0x99b284, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99b284, 4), (const, 0xffffffff, 4) | exact |
| 51 | 0x3c73d0 | (ram, 0x99b284, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99b284, 4) | (unique, 0x78c00, 4) | inferred |
| 52 | 0x3c73d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x3c73d8 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 54 | 0x3c73d8 | (ram, 0x99b284, 4) = copy((ram, 0x99b284, 4)) | (ram, 0x99b284, 4) | (ram, 0x99b284, 4) | inferred |
| 55 | 0x3c73d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7350\n0x3c7380"]
    BB1["Block 1\n0x3c7384\n0x3c739c"]
    BB2["Block 2\n0x3c73a0\n0x3c73a4"]
    BB3["Block 3\n0x3c73a8\n0x3c73b4"]
    BB4["Block 4\n0x3c73b8\n0x3c73d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7350 | 0x3c7380 | 0 | 2 |
| 1 | 0x3c7384 | 0x3c739c | 1 | 1 |
| 2 | 0x3c73a0 | 0x3c73a4 | 2 | 2 |
| 3 | 0x3c73a8 | 0x3c73b4 | 1 | 1 |
| 4 | 0x3c73b8 | 0x3c73d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7350\n0x3c7383"]
    BB1["Block 1\n0x3c7384\n0x3c739f"]
    BB2["Block 2\n0x3c73a0\n0x3c73a7"]
    BB3["Block 3\n0x3c73a8\n0x3c73b7"]
    BB4["Block 4\n0x3c73b8\n0x3c73db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7350 | 0x3c7383 | 13 |
| 1 | 0x3c7384 | 0x3c739f | 7 |
| 2 | 0x3c73a0 | 0x3c73a7 | 2 |
| 3 | 0x3c73a8 | 0x3c73b7 | 4 |
| 4 | 0x3c73b8 | 0x3c73db | 9 |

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
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldObjectClose["WorldObjectClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    WorldObjectClose -->|"call"| RwFreeListDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    WorldObjectClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c7388` | No | Yes | RwFreeListDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c73a8` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b438` | — | — | INDIRECTION | No | Yes |
| `0x899b40` | — | — | DATA | No | Yes |
| `0x3c6fa0` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WorldObjectClose | — | WRITE | Yes | Yes |
