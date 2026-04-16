# Function: `_rwMatrixOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37df9c` |
| **Signature** | `void * _rwMatrixOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x37df9c` .. `0x37e063` |

## Function Metadata

**Comment:**

bamatrix.cpp:927
DWARF DIE: 12bfcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37df9c
 * Signature: void * _rwMatrixOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bamatrix.cpp:927
   DWARF DIE: 12bfcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwMatrixOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  void *pvVar1;
  RwFreeList *pRVar2;
  long lVar3;
  
  _ZL12matrixModule_0 = offset;
  pRVar2 = RwFreeListCreateAndPreallocateSpace
                     (0x40,_rwMatrixFreeListBlockSize,4,_rwMatrixFreeListPreallocBlocks,
                      &_rwMatrixFreeList);
  lVar3 = (long)_ZL12matrixModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar3) = pRVar2;
  if (*(long *)((long)RwEngineInstance + lVar3) == 0) {
    instance = (void *)0x0;
  }
  else {
                    /* Begin: inline RwBool _rwMatrixSetOptimizations(RwInt32 optimizeFlags) */
    *(undefined4 *)((long *)((long)RwEngineInstance + lVar3) + 1) = 0x20000;
                    /* Begin: inline RwBool _rwMatrixSetMultFn(rwMatrixMultFn multMat) */
    *(code **)((long)RwEngineInstance + lVar3 + 0x10) = MatrixMultiply;
    pvVar1 = RwEngineInstance;
                    /* Begin: inline RwBool RwEngineSetMatrixTolerances(RwMatrixTolerance *
                       tolerance)
                       Unresolved local var: RwBool result@[???] */
    *(RwReal *)((long)RwEngineInstance + lVar3 + 0x20) = 0.01;
    *(undefined8 *)((long)pvVar1 + lVar3 + 0x18) = 0x3c23d70a3c23d70a;
    _ZL12matrixModule_1 = _ZL12matrixModule_1 + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37dfd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95ac58, 4), (const, 0x4...` | Direct function call |
| 1 | `0x37dfd8` | **INDIRECT** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x37dfd8` | **INDIRECT** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x37dfd8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(unique, 0x10000041, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x37dfd8` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x37dfd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37dfd8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x99a838, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37dfd8` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 8 | `0x37dfe4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x37dfec` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x37dfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x37dfec` | **INDIRECT** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37dfec` | **INDIRECT** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37dfec` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37dfec` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37dfec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37dfec` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x37dfec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 18 | `0x37dff4` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8)` | Integer addition |
| 19 | `0x37dff4` | **CAST** | `(unique, 0x10000055, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x37dff4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 21 | `0x37dff8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x37dffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x37dffc` | **CBRANCH** | `` | `(ram, 0x37e050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x37e004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x20000, 4)` | Store value to memory address |
| 25 | `0x37e004` | **INDIRECT** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37e004` | **INDIRECT** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37e004` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37e004` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37e004` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37e004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x37e004` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x37e018` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (unique, 0x10000021, 8)` | Integer addition |
| 33 | `0x37e018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8)` | Store value to memory address |
| 34 | `0x37e018` | **INDIRECT** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37e018` | **INDIRECT** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37e018` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37e018` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x37e018` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37e018` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x37dbd4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37e018` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 41 | `0x37e018` | **COPY** | `(unique, 0x10000039, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 42 | `0x37e018` | **CAST** | `(unique, 0x1000006d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x37e018` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 44 | `0x37e034` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (unique, 0x10000029, 8)` | Integer addition |
| 45 | `0x37e034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3c23d70a, 4)` | Store value to memory address |
| 46 | `0x37e034` | **INDIRECT** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37e034` | **INDIRECT** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37e034` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37e034` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37e034` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37e034` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 52 | `0x37e034` | **CAST** | `(unique, 0x1000007d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x37e034` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 54 | `0x37e038` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (unique, 0x10000031, 8)` | Integer addition |
| 55 | `0x37e038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3c23d70a3c23d70a, 8)` | Store value to memory address |
| 56 | `0x37e038` | **INDIRECT** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x37e038` | **INDIRECT** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37e038` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x37e038` | **INDIRECT** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x37e038` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37e038` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 62 | `0x37e038` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 63 | `0x37e038` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 64 | `0x37e044` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a874, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x37e04c` | **BRANCH** | `` | `(ram, 0x37e054, 1)` | Unconditional jump to target address |
| 66 | `0x37e050` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x37e054` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x37e054` | **MULTIEQUAL** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4), (ram, 0x95ac58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x37e054` | **MULTIEQUAL** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4), (ram, 0x95ac5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x37e054` | **MULTIEQUAL** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (ram, 0x99a870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x37e054` | **MULTIEQUAL** | `(ram, 0x99a874, 4)` | `(unique, 0x22f00, 4), (ram, 0x99a874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x37e054` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x37e058` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 74 | `0x37e060` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x37e060` | **COPY** | `(ram, 0x95ac58, 4)` | `(ram, 0x95ac58, 4)` | Direct copy/assignment of a value |
| 76 | `0x37e060` | **COPY** | `(ram, 0x95ac5c, 4)` | `(ram, 0x95ac5c, 4)` | Direct copy/assignment of a value |
| 77 | `0x37e060` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 78 | `0x37e060` | **COPY** | `(ram, 0x99a874, 4)` | `(ram, 0x99a874, 4)` | Direct copy/assignment of a value |
| 79 | `0x37e060` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 43 | 57 | 14 |
| pvVar1 | (unique, 0x10000039, 8) | ? | — | 256 | 267 | 11 |
| instance | (register, 0x4000, 8) | ? | — | 199 | 199 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 139 | 199 | 60 |
| instance | (register, 0x4098, 8) | ? | — | 149 | 199 | 50 |
| lVar3 | (register, 0x4040, 8) | ? | — | 49 | 255 | 206 |
| offset | (register, 0x4008, 4) | ? | — | 257 | 257 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x37e054 | COPY@0x37e058 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37df9c | — |
| block_1 | BlockNode | B1 | 0x37e050 | — |
| block_2 | BlockNode | B2 | 0x37e000 | — |
| block_3 | BlockNode | B3 | 0x37e054 | — |
| stmt_0 | StmtNode | call | 0x37dfd8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95ac58, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x37dfd8 | 1 |
| expr_3 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37dfd8 | 2 |
| expr_5 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37dfd8 | 3 |
| expr_7 | ExprNode | (ram, 0x99a870, 4) (unique, 0x10000041, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37dfd8 | 4 |
| expr_9 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37dfd8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37dfd8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x99a838, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37dfd8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37dfe4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0x99a870, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37dfec | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | store | 0x37dfec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37dfec | 11 |
| expr_23 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37dfec | 12 |
| expr_25 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37dfec | 13 |
| expr_27 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37dfec | 14 |
| expr_29 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37dfec | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37dfec | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37dfec | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37dff4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37dff4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37dff4 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37dff8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37dffc | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x37dffc | 23 |
| expr_47 | ExprNode | None (ram, 0x37e050, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | store | 0x37e004 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x20000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37e004 | 25 |
| expr_51 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e004 | 26 |
| expr_53 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e004 | 27 |
| expr_55 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e004 | 28 |
| expr_57 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37e004 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37e004 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e004 | 31 |
| expr_63 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37e018 | 32 |
| expr_65 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (unique, 0x10000021, 8) | — | — |
| stmt_66 | StmtNode | store | 0x37e018 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37e018 | 34 |
| expr_69 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37e018 | 35 |
| expr_71 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37e018 | 36 |
| expr_73 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37e018 | 37 |
| expr_75 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37e018 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37e018 | 39 |
| expr_79 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x37dbd4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37e018 | 40 |
| expr_81 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37e018 | 41 |
| expr_83 | ExprNode | (unique, 0x10000039, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37e018 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37e018 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37e034 | 44 |
| expr_89 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (unique, 0x10000029, 8) | — | — |
| stmt_90 | StmtNode | store | 0x37e034 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3c23d70a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37e034 | 46 |
| expr_93 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37e034 | 47 |
| expr_95 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37e034 | 48 |
| expr_97 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37e034 | 49 |
| expr_99 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37e034 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37e034 | 51 |
| expr_103 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37e034 | 52 |
| expr_105 | ExprNode | (unique, 0x1000007d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37e034 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37e038 | 54 |
| expr_109 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (unique, 0x10000031, 8) | — | — |
| stmt_110 | StmtNode | store | 0x37e038 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3c23d70a3c23d70a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37e038 | 56 |
| expr_113 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37e038 | 57 |
| expr_115 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37e038 | 58 |
| expr_117 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37e038 | 59 |
| expr_119 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37e038 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37e038 | 61 |
| expr_123 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37e038 | 62 |
| expr_125 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000039, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37e038 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37e044 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a874, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x37e04c | 65 |
| expr_131 | ExprNode | None (ram, 0x37e054, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x37e050 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37e054 | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37e054 | 68 |
| expr_137 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4), (ram, 0x95ac58, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37e054 | 69 |
| expr_139 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4), (ram, 0x95ac5c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37e054 | 70 |
| expr_141 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (ram, 0x99a870, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37e054 | 71 |
| expr_143 | ExprNode | (ram, 0x99a874, 4) (unique, 0x22f00, 4), (ram, 0x99a874, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37e054 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37e058 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | return | 0x37e060 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37e060 | 75 |
| expr_151 | ExprNode | (ram, 0x95ac58, 4) (ram, 0x95ac58, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37e060 | 76 |
| expr_153 | ExprNode | (ram, 0x95ac5c, 4) (ram, 0x95ac5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37e060 | 77 |
| expr_155 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37e060 | 78 |
| expr_157 | ExprNode | (ram, 0x99a874, 4) (ram, 0x99a874, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37e060 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37dfd8 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x40, 4), (ram, 0x95ac58, 4), (const, 0x4, 4), (ram, 0x95ac5c, 4), (unique, 0x10000011, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95ac58, 4), (const, 0... | inferred |
| 1 | 0x37dfd8 | (ram, 0x95ac58, 4) = indirect((ram, 0x95ac58, 4), (const, 0x2b, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (const, 0x2b, 4) | inferred |
| 2 | 0x37dfd8 | (ram, 0x95ac5c, 4) = indirect((ram, 0x95ac5c, 4), (const, 0x2b, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x37dfd8 | (ram, 0x99a870, 4) = indirect((unique, 0x10000041, 4), (const, 0x2b, 4)) | (ram, 0x99a870, 4) | (unique, 0x10000041, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x37dfd8 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x2b, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x37dfd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x37dfd8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x99a838, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x99a838, 8) | inferred |
| 7 | 0x37dfd8 | (unique, 0x10000041, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000041, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x37dfe4 | (register, 0x4040, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4040, 8) | (ram, 0x99a870, 4) | inferred |
| 9 | 0x37dfec | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (register, 0x4040, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8) | exact |
| 10 | 0x37dfec | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 11 | 0x37dfec | (ram, 0x95ac58, 4) = indirect((ram, 0x95ac58, 4), (const, 0x39, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (const, 0x39, 4) | inferred |
| 12 | 0x37dfec | (ram, 0x95ac5c, 4) = indirect((ram, 0x95ac5c, 4), (const, 0x39, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (const, 0x39, 4) | inferred |
| 13 | 0x37dfec | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x39, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x39, 4) | inferred |
| 14 | 0x37dfec | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x39, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x39, 4) | inferred |
| 15 | 0x37dfec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 16 | 0x37dfec | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x37dfec | (unique, 0xe300, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004d, 8) | inferred |
| 18 | 0x37dff4 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (register, 0x4040, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8) | exact |
| 19 | 0x37dff4 | (unique, 0x10000055, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000055, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x37dff4 | (unique, 0x24100, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005d, 8) | inferred |
| 21 | 0x37dff8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x37dffc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 23 | 0x37dffc | if ((unique, 0x31600, 1)) goto (ram, 0x37e050, 1) |  | (ram, 0x37e050, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x37e004 | *((unique, 0x10000065, 8)) = (const, 0x20000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x20000, 4) | exact |
| 25 | 0x37e004 | (ram, 0x95ac58, 4) = indirect((ram, 0x95ac58, 4), (const, 0x49, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (const, 0x49, 4) | inferred |
| 26 | 0x37e004 | (ram, 0x95ac5c, 4) = indirect((ram, 0x95ac5c, 4), (const, 0x49, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (const, 0x49, 4) | inferred |
| 27 | 0x37e004 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x49, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x49, 4) | inferred |
| 28 | 0x37e004 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x49, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x49, 4) | inferred |
| 29 | 0x37e004 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 30 | 0x37e004 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x37e004 | (unique, 0x10000065, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000065, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x37e018 | (unique, 0x10000075, 8) = (unique, 0x1000006d, 8) + (unique, 0x10000021, 8) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (unique, 0x10000021, 8) | exact |
| 33 | 0x37e018 | *((unique, 0xc200, 8)) = (unique, 0x10000009, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8) | exact |
| 34 | 0x37e018 | (ram, 0x95ac58, 4) = indirect((ram, 0x95ac58, 4), (const, 0x5c, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x37e018 | (ram, 0x95ac5c, 4) = indirect((ram, 0x95ac5c, 4), (const, 0x5c, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (const, 0x5c, 4) | inferred |
| 36 | 0x37e018 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x5c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x37e018 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x5c, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x37e018 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 39 | 0x37e018 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x37dbd4, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x37dbd4, 8) | inferred |
| 40 | 0x37e018 | (unique, 0x10000021, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 41 | 0x37e018 | (unique, 0x10000039, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000039, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x37e018 | (unique, 0x1000006d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006d, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x37e018 | (unique, 0xc200, 8) = cast((unique, 0x10000075, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8) | inferred |
| 44 | 0x37e034 | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (unique, 0x10000029, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (unique, 0x10000029, 8) | exact |
| 45 | 0x37e034 | *((unique, 0xc000, 8)) = (const, 0x3c23d70a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3c23d70a, 4) | exact |
| 46 | 0x37e034 | (ram, 0x95ac58, 4) = indirect((ram, 0x95ac58, 4), (const, 0x74, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (const, 0x74, 4) | inferred |
| 47 | 0x37e034 | (ram, 0x95ac5c, 4) = indirect((ram, 0x95ac5c, 4), (const, 0x74, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (const, 0x74, 4) | inferred |
| 48 | 0x37e034 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x74, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x74, 4) | inferred |
| 49 | 0x37e034 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x74, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x74, 4) | inferred |
| 50 | 0x37e034 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 51 | 0x37e034 | (unique, 0x10000029, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 52 | 0x37e034 | (unique, 0x1000007d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007d, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x37e034 | (unique, 0xc000, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8) | inferred |
| 54 | 0x37e038 | (unique, 0x10000095, 8) = (unique, 0x1000008d, 8) + (unique, 0x10000031, 8) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (unique, 0x10000031, 8) | exact |
| 55 | 0x37e038 | *((unique, 0xc200, 8)) = (const, 0x3c23d70a3c23d70a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3c23d70a3c23d70a, 8) | exact |
| 56 | 0x37e038 | (ram, 0x95ac58, 4) = indirect((ram, 0x95ac58, 4), (const, 0x76, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (const, 0x76, 4) | inferred |
| 57 | 0x37e038 | (ram, 0x95ac5c, 4) = indirect((ram, 0x95ac5c, 4), (const, 0x76, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (const, 0x76, 4) | inferred |
| 58 | 0x37e038 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x76, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x76, 4) | inferred |
| 59 | 0x37e038 | (ram, 0x99a874, 4) = indirect((ram, 0x99a874, 4), (const, 0x76, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4), (const, 0x76, 4) | inferred |
| 60 | 0x37e038 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 61 | 0x37e038 | (unique, 0x10000031, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 62 | 0x37e038 | (unique, 0x1000008d, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000039, 8) | inferred |
| 63 | 0x37e038 | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 64 | 0x37e044 | (unique, 0x22f00, 4) = (ram, 0x99a874, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a874, 4), (const, 0x1, 4) | exact |
| 65 | 0x37e04c | branch((ram, 0x37e054, 1)) |  | (ram, 0x37e054, 1) | inferred |
| 66 | 0x37e050 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x37e054 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 68 | 0x37e054 | (ram, 0x95ac58, 4) = phi((ram, 0x95ac58, 4), (ram, 0x95ac58, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4), (ram, 0x95ac58, 4) | inferred |
| 69 | 0x37e054 | (ram, 0x95ac5c, 4) = phi((ram, 0x95ac5c, 4), (ram, 0x95ac5c, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4), (ram, 0x95ac5c, 4) | inferred |
| 70 | 0x37e054 | (ram, 0x99a870, 4) = phi((ram, 0x99a870, 4), (ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (ram, 0x99a870, 4) | inferred |
| 71 | 0x37e054 | (ram, 0x99a874, 4) = phi((unique, 0x22f00, 4), (ram, 0x99a874, 4)) | (ram, 0x99a874, 4) | (unique, 0x22f00, 4), (ram, 0x99a874, 4) | inferred |
| 72 | 0x37e054 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 73 | 0x37e058 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 74 | 0x37e060 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x37e060 | (ram, 0x95ac58, 4) = copy((ram, 0x95ac58, 4)) | (ram, 0x95ac58, 4) | (ram, 0x95ac58, 4) | inferred |
| 76 | 0x37e060 | (ram, 0x95ac5c, 4) = copy((ram, 0x95ac5c, 4)) | (ram, 0x95ac5c, 4) | (ram, 0x95ac5c, 4) | inferred |
| 77 | 0x37e060 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 78 | 0x37e060 | (ram, 0x99a874, 4) = copy((ram, 0x99a874, 4)) | (ram, 0x99a874, 4) | (ram, 0x99a874, 4) | inferred |
| 79 | 0x37e060 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37df9c\n0x37dffc"]
    BB1["Block 1\n0x37e050\n0x37e050"]
    BB2["Block 2\n0x37e000\n0x37e04c"]
    BB3["Block 3\n0x37e054\n0x37e060"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37df9c | 0x37dffc | 0 | 2 |
| 1 | 0x37e050 | 0x37e050 | 1 | 1 |
| 2 | 0x37e000 | 0x37e04c | 1 | 1 |
| 3 | 0x37e054 | 0x37e060 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37df9c\n0x37dfff"]
    BB1["Block 1\n0x37e000\n0x37e04f"]
    BB2["Block 2\n0x37e050\n0x37e053"]
    BB3["Block 3\n0x37e054\n0x37e063"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37df9c | 0x37dfff | 25 |
| 1 | 0x37e000 | 0x37e04f | 20 |
| 2 | 0x37e050 | 0x37e053 | 1 |
| 3 | 0x37e054 | 0x37e063 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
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
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwMatrixOpen["_rwMatrixOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwMatrixOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x37dfd8` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f958` | — | — | DATA | No | Yes |
| `0x869430` | — | — | INDIRECTION | No | Yes |
| `0x8919e0` | — | — | DATA | No | Yes |
| `0x36f2c4` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwMatrixOpen | — | WRITE | Yes | Yes |
