# Function: `WorldOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6d88` |
| **Signature** | `void * WorldOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3c6d88` .. `0x3c6e27` |

## Function Metadata

**Comment:**

baworld.cpp:732
DWARF DIE: 1cc51f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6d88
 * Signature: void * WorldOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpWorldPipelineOpen @ 0x327500 | (global)
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: long | long
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworld.cpp:732
   DWARF DIE: 1cc51f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  long *plVar1;
  RwBool RVar2;
  RwFreeList *pRVar3;
  long lVar4;
  
  _ZL11worldModule_0 = offset;
  RVar2 = _rpWorldPipelineOpen();
  if (RVar2 != 0) {
    pRVar3 = RwFreeListCreateAndPreallocateSpace(0x20,8,4,1,&_rpWorldListFreeList);
    lVar4 = (long)_ZL11worldModule_0;
    *(RwFreeList **)((long)RwEngineInstance + lVar4) = pRVar3;
    plVar1 = (long *)((long)RwEngineInstance + lVar4);
    if (*plVar1 != 0) {
      plVar1[1] = (long)(plVar1 + 1);
      *(long *)((long)RwEngineInstance + lVar4 + 0x10) = (long)RwEngineInstance + lVar4 + 8;
      _ZL11worldModule_1 = _ZL11worldModule_1 + 1;
      return instance;
    }
  }
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6da0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327500, 8)` | Direct function call |
| 1 | `0x3c6da0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(unique, 0x1000003c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3c6da0` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3c6da0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3c6da0` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 5 | `0x3c6da4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x3c6da4` | **CBRANCH** | `` | `(ram, 0x3c6e14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c6dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x20, 4), (const, 0x8, 4), (const, 0x4, 4...` | Direct function call |
| 8 | `0x3c6dc0` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c6dc0` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c6dc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c6dc0` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x99b1c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c6dcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3c6dd4` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x3c6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x3c6dd4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c6dd4` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c6dd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c6dd4` | **CAST** | `(unique, 0x10000040, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x3c6dd4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 20 | `0x3c6ddc` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (register, 0x4048, 8)` | Integer addition |
| 21 | `0x3c6ddc` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x3c6ddc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 23 | `0x3c6de0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 24 | `0x3c6de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3c6de4` | **CBRANCH** | `` | `(ram, 0x3c6e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3c6de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3c6dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 28 | `0x3c6dec` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c6dec` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c6dec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c6dec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3c6dec` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x3c6df8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000068, 8), (unique, 0x1000002c, 8)` | Integer addition |
| 34 | `0x3c6df8` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 35 | `0x3c6df8` | **CAST** | `(unique, 0x10000068, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 36 | `0x3c6dfc` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000034, 8)` | Integer addition |
| 37 | `0x3c6dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 38 | `0x3c6dfc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c6dfc` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c6dfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c6dfc` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 42 | `0x3c6dfc` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x3c6dfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 44 | `0x3c6e08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b1fc, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3c6e14` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c6e14` | **MULTIEQUAL** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3c6e14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c6e18` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 49 | `0x3c6e18` | **COPY** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4)` | Direct copy/assignment of a value |
| 50 | `0x3c6e18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 51 | `0x3c6e1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x3c6e1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x3c6e24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x3c6e24` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 55 | `0x3c6e24` | **COPY** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4)` | Direct copy/assignment of a value |
| 56 | `0x3c6e24` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 57 | `0x3c6e24` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 58 | `0x3c6e24` | **COPY** | `(ram, 0x99b1fc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 59 | `0x3c6e24` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 60 | `0x3c6e24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | ? | — | 46 | 295 | 249 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 40 | 54 | 14 |
| RVar2 | (register, 0x4000, 4) | ? | — | 24 | 25 | 1 |
| instance | (register, 0x4000, 8) | ? | — | 286 | 286 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 296 | 296 | 0 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 65 | 300 | 235 |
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
| pRVar3 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6d88 | — |
| block_1 | BlockNode | B1 | 0x3c6da8 | — |
| block_2 | BlockNode | B2 | 0x3c6de8 | — |
| block_3 | BlockNode | B3 | 0x3c6e14 | — |
| stmt_0 | StmtNode | call | 0x3c6da0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x327500, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6da0 | 1 |
| expr_3 | ExprNode | (ram, 0x99b1f8, 4) (unique, 0x1000003c, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6da0 | 2 |
| expr_5 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6da0 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6da0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6da4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c6da4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c6e14, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3c6dc0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x20, 4), (const, 0x8, 4), ... | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6dc0 | 8 |
| expr_17 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6dc0 | 9 |
| expr_19 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6dc0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c6dc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x99b1c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6dcc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6dd4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3c6dd4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6dd4 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6dd4 | 16 |
| expr_33 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6dd4 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c6dd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c6dd4 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6ddc | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6ddc | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6ddc | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000058, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3c6de0 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c6de4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3c6de4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3c6e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6de8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3c6dec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000060, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c6dec | 28 |
| expr_57 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c6dec | 29 |
| expr_59 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6dec | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c6dec | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c6dec | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c6df8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000068, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c6df8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c6df8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000068, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c6dfc | 36 |
| expr_73 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (unique, 0x10000034, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3c6dfc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c6dfc | 38 |
| expr_77 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c6dfc | 39 |
| expr_79 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c6dfc | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c6dfc | 41 |
| expr_83 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c6dfc | 42 |
| expr_85 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6dfc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c6e08 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b1fc, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c6e14 | 45 |
| expr_91 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c6e14 | 46 |
| expr_93 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6e14 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c6e18 | 48 |
| expr_97 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c6e18 | 49 |
| expr_99 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c6e18 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c6e1c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c6e1c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x3c6e24 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6e24 | 54 |
| expr_109 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c6e24 | 55 |
| expr_111 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6e24 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c6e24 | 57 |
| expr_115 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c6e24 | 58 |
| expr_117 | ExprNode | (ram, 0x99b1fc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c6e24 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3c6e24 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6da0 | (register, 0x4000, 4) = (ram, 0x327500, 8)() | (register, 0x4000, 4) | (ram, 0x327500, 8) | inferred |
| 1 | 0x3c6da0 | (ram, 0x99b1f8, 4) = indirect((unique, 0x1000003c, 4), (const, 0x18, 4)) | (ram, 0x99b1f8, 4) | (unique, 0x1000003c, 4), (const, 0x18, 4) | inferred |
| 2 | 0x3c6da0 | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x18, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3c6da0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18, 4) | inferred |
| 4 | 0x3c6da0 | (unique, 0x1000003c, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000003c, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x3c6da4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3c6da4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c6e14, 1) |  | (ram, 0x3c6e14, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3c6dc0 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x20, 4), (const, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4), (unique, 0x10000014, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x20, 4), (const, 0x8, 4), (const, 0x4,... | inferred |
| 8 | 0x3c6dc0 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x28, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x28, 4) | inferred |
| 9 | 0x3c6dc0 | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x28, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x28, 4) | inferred |
| 10 | 0x3c6dc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 11 | 0x3c6dc0 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x99b1c0, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x99b1c0, 8) | inferred |
| 12 | 0x3c6dcc | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 13 | 0x3c6dd4 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (register, 0x4048, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (register, 0x4048, 8) | exact |
| 14 | 0x3c6dd4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 15 | 0x3c6dd4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x36, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x36, 4) | inferred |
| 16 | 0x3c6dd4 | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x36, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x36, 4) | inferred |
| 17 | 0x3c6dd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 18 | 0x3c6dd4 | (unique, 0x10000040, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000040, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x3c6dd4 | (unique, 0xe300, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8) | inferred |
| 20 | 0x3c6ddc | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (register, 0x4048, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (register, 0x4048, 8) | exact |
| 21 | 0x3c6ddc | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3c6ddc | (unique, 0x24100, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x24100, 8) | (unique, 0x10000058, 8) | inferred |
| 23 | 0x3c6de0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 24 | 0x3c6de4 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c6de4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6e14, 1) |  | (ram, 0x3c6e14, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3c6de8 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3c6dec | *((unique, 0xc200, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000060, 8) | exact |
| 28 | 0x3c6dec | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x4c, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x4c, 4) | inferred |
| 29 | 0x3c6dec | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x4c, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x3c6dec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x3c6dec | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3c6dec | (unique, 0x10000060, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000060, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x3c6df8 | (unique, 0x23700, 8) = (unique, 0x10000068, 8) + (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | (unique, 0x10000068, 8), (unique, 0x1000002c, 8) | exact |
| 34 | 0x3c6df8 | (unique, 0x1000002c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000002c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 35 | 0x3c6df8 | (unique, 0x10000068, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000068, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x3c6dfc | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (unique, 0x10000034, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (unique, 0x10000034, 8) | exact |
| 37 | 0x3c6dfc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 38 | 0x3c6dfc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x5e, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x5e, 4) | inferred |
| 39 | 0x3c6dfc | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x5e, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x5e, 4) | inferred |
| 40 | 0x3c6dfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x3c6dfc | (unique, 0x10000034, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 42 | 0x3c6dfc | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x3c6dfc | (unique, 0xc200, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8) | inferred |
| 44 | 0x3c6e08 | (unique, 0x22f00, 4) = (ram, 0x99b1fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b1fc, 4), (const, 0x1, 4) | exact |
| 45 | 0x3c6e14 | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 46 | 0x3c6e14 | (ram, 0x99b1fc, 4) = phi((ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4) | inferred |
| 47 | 0x3c6e14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x3c6e18 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 49 | 0x3c6e18 | (ram, 0x99b1fc, 4) = copy((ram, 0x99b1fc, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4) | inferred |
| 50 | 0x3c6e18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x3c6e1c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x3c6e1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x3c6e24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3c6e24 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 55 | 0x3c6e24 | (ram, 0x99b1fc, 4) = copy((ram, 0x99b1fc, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4) | inferred |
| 56 | 0x3c6e24 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3c6e24 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 58 | 0x3c6e24 | (ram, 0x99b1fc, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99b1fc, 4) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x3c6e24 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x3c6e24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6d88\n0x3c6da4"]
    BB1["Block 1\n0x3c6da8\n0x3c6de4"]
    BB2["Block 2\n0x3c6de8\n0x3c6e24"]
    BB3["Block 3\n0x3c6e14\n0x3c6e24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6d88 | 0x3c6da4 | 0 | 2 |
| 1 | 0x3c6da8 | 0x3c6de4 | 1 | 2 |
| 2 | 0x3c6de8 | 0x3c6e24 | 1 | 0 |
| 3 | 0x3c6e14 | 0x3c6e24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6d88\n0x3c6da7"]
    BB1["Block 1\n0x3c6da8\n0x3c6de7"]
    BB2["Block 2\n0x3c6de8\n0x3c6e13"]
    BB3["Block 3\n0x3c6e14\n0x3c6e17"]
    BB4["Block 4\n0x3c6e18\n0x3c6e27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6d88 | 0x3c6da7 | 8 |
| 1 | 0x3c6da8 | 0x3c6de7 | 16 |
| 2 | 0x3c6de8 | 0x3c6e13 | 11 |
| 3 | 0x3c6e14 | 0x3c6e17 | 1 |
| 4 | 0x3c6e18 | 0x3c6e27 | 4 |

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
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327500, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldOpen["WorldOpen"]
    _rpWorldPipelineOpen_callee["_rpWorldPipelineOpen"]
    WorldOpen -->|"call"| _rpWorldPipelineOpen_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    WorldOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpWorldPipelineOpen` | `—` | `0x327500` | `0x3c6da0` | No | Yes | _rpWorldPipelineOpen |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3c6dc0` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b3f8` | — | — | INDIRECTION | No | Yes |
| `0x899a50` | — | — | DATA | No | Yes |
| `0x3c6d1c` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WorldOpen | — | WRITE | Yes | Yes |
