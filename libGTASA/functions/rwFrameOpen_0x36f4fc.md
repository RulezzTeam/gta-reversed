# Function: `_rwFrameOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f4fc` |
| **Signature** | `void * _rwFrameOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x36f4fc` .. `0x36f5a3` |

## Function Metadata

**Comment:**

baframe.cpp:135
DWARF DIE: daa39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f4fc
 * Signature: void * _rwFrameOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baframe.cpp:135
   DWARF DIE: daa39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwFrameOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *pRVar1;
  long lVar2;
  
  _ZL11frameModule_0 = offset;
  pRVar1 = RwFreeListCreateAndPreallocateSpace
                     (frameTKList.sizeOfStruct,_rwFrameFreeListBlockSize,4,
                      _rwFrameFreeListPreallocBlocks,&_rwFrameOpen::frameFreeList);
  lVar2 = (long)_ZL11frameModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar2) = pRVar1;
  if (*(long *)((long)RwEngineInstance + lVar2) == 0) {
    instance = (void *)0x0;
  }
  else {
    lVar2 = (long)RwEngineInstance + 0x168;
    *(long *)((long)RwEngineInstance + 0x170) = (long)RwEngineInstance + 0x168;
    *(long *)lVar2 = lVar2;
    _ZL11frameModule_1 = _ZL11frameModule_1 + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95a628, 4), (ram, 0x95a648, 4), (const, 0...` | Direct function call |
| 1 | `0x36f540` | **INDIRECT** | `(ram, 0x95a648, 4)` | `(ram, 0x95a648, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36f540` | **INDIRECT** | `(ram, 0x95a64c, 4)` | `(ram, 0x95a64c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36f540` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(unique, 0x10000019, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36f540` | **INDIRECT** | `(ram, 0x99a62c, 4)` | `(ram, 0x99a62c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36f540` | **INDIRECT** | `(ram, 0x95a628, 4)` | `(ram, 0x95a628, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36f540` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36f540` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x99a5f0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36f540` | **COPY** | `(unique, 0x10000019, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 9 | `0x36f54c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a628, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x36f554` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (register, 0x4050, 8)` | Integer addition |
| 11 | `0x36f554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x36f554` | **INDIRECT** | `(ram, 0x95a648, 4)` | `(ram, 0x95a648, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36f554` | **INDIRECT** | `(ram, 0x95a64c, 4)` | `(ram, 0x95a64c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36f554` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36f554` | **INDIRECT** | `(ram, 0x99a62c, 4)` | `(ram, 0x99a62c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36f554` | **INDIRECT** | `(ram, 0x95a628, 4)` | `(ram, 0x95a628, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36f554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36f554` | **CAST** | `(unique, 0x1000001d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x36f554` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 20 | `0x36f55c` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (register, 0x4050, 8)` | Integer addition |
| 21 | `0x36f55c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x36f55c` | **CAST** | `(unique, 0x1000002d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x36f55c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 24 | `0x36f560` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x36f560` | **CBRANCH** | `` | `(ram, 0x36f590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x36f570` | **INT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x1000003d, 8), (const, 0x168, 8)` | Integer addition |
| 27 | `0x36f570` | **INT_ADD** | `(register, 0x5008, 8)` | `(unique, 0x10000045, 8), (const, 0x168, 8)` | Integer addition |
| 28 | `0x36f570` | **CAST** | `(unique, 0x1000003d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x36f570` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x36f578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x5008, 8)` | Store value to memory address |
| 31 | `0x36f578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 32 | `0x36f578` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x170, 8)` | Integer addition |
| 33 | `0x36f578` | **INDIRECT** | `(ram, 0x95a648, 4)` | `(ram, 0x95a648, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36f578` | **INDIRECT** | `(ram, 0x95a648, 4)` | `(ram, 0x95a648, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36f578` | **INDIRECT** | `(ram, 0x95a64c, 4)` | `(ram, 0x95a64c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36f578` | **INDIRECT** | `(ram, 0x95a64c, 4)` | `(ram, 0x95a64c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x36f578` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36f578` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36f578` | **INDIRECT** | `(ram, 0x99a62c, 4)` | `(ram, 0x99a62c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36f578` | **INDIRECT** | `(ram, 0x99a62c, 4)` | `(ram, 0x99a62c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36f578` | **INDIRECT** | `(ram, 0x95a628, 4)` | `(ram, 0x95a628, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36f578` | **INDIRECT** | `(ram, 0x95a628, 4)` | `(ram, 0x95a628, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36f578` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36f578` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36f578` | **CAST** | `(unique, 0x1000004d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 46 | `0x36f578` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 47 | `0x36f578` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 48 | `0x36f584` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a62c, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x36f58c` | **BRANCH** | `` | `(ram, 0x36f594, 1)` | Unconditional jump to target address |
| 50 | `0x36f590` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x36f594` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x36f594` | **MULTIEQUAL** | `(ram, 0x95a648, 4)` | `(ram, 0x95a648, 4), (ram, 0x95a648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x36f594` | **MULTIEQUAL** | `(ram, 0x95a64c, 4)` | `(ram, 0x95a64c, 4), (ram, 0x95a64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x36f594` | **MULTIEQUAL** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (ram, 0x99a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x36f594` | **MULTIEQUAL** | `(ram, 0x99a62c, 4)` | `(unique, 0x22f00, 4), (ram, 0x99a62c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x36f594` | **MULTIEQUAL** | `(ram, 0x95a628, 4)` | `(ram, 0x95a628, 4), (ram, 0x95a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x36f594` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x36f598` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 59 | `0x36f5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x36f5a0` | **COPY** | `(ram, 0x95a648, 4)` | `(ram, 0x95a648, 4)` | Direct copy/assignment of a value |
| 61 | `0x36f5a0` | **COPY** | `(ram, 0x95a64c, 4)` | `(ram, 0x95a64c, 4)` | Direct copy/assignment of a value |
| 62 | `0x36f5a0` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 63 | `0x36f5a0` | **COPY** | `(ram, 0x99a62c, 4)` | `(ram, 0x99a62c, 4)` | Direct copy/assignment of a value |
| 64 | `0x36f5a0` | **COPY** | `(ram, 0x95a628, 4)` | `(ram, 0x95a628, 4)` | Direct copy/assignment of a value |
| 65 | `0x36f5a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 48 | 62 | 14 |
| lVar2 | (register, 0x4050, 8) | ? | — | 54 | 68 | 14 |
| lVar2 | (register, 0x5000, 8) | ? | — | 81 | 234 | 153 |
| instance | (register, 0x4000, 8) | ? | — | 161 | 161 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 108 | 161 | 53 |
| instance | (register, 0x4098, 8) | ? | — | 118 | 161 | 43 |
| offset | (register, 0x4008, 4) | ? | — | 225 | 225 | 0 |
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
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x36f594 | COPY@0x36f598 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f4fc | — |
| block_1 | BlockNode | B1 | 0x36f590 | — |
| block_2 | BlockNode | B2 | 0x36f564 | — |
| block_3 | BlockNode | B3 | 0x36f594 | — |
| stmt_0 | StmtNode | call | 0x36f540 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95a628, 4), (ram, 0x95a648,... | — | — |
| stmt_2 | StmtNode | assignment | 0x36f540 | 1 |
| expr_3 | ExprNode | (ram, 0x95a648, 4) (ram, 0x95a648, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f540 | 2 |
| expr_5 | ExprNode | (ram, 0x95a64c, 4) (ram, 0x95a64c, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36f540 | 3 |
| expr_7 | ExprNode | (ram, 0x99a628, 4) (unique, 0x10000019, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f540 | 4 |
| expr_9 | ExprNode | (ram, 0x99a62c, 4) (ram, 0x99a62c, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f540 | 5 |
| expr_11 | ExprNode | (ram, 0x95a628, 4) (ram, 0x95a628, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f540 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36f540 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x99a5f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f540 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f54c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x99a628, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36f554 | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (register, 0x4050, 8) | — | — |
| stmt_22 | StmtNode | store | 0x36f554 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f554 | 12 |
| expr_25 | ExprNode | (ram, 0x95a648, 4) (ram, 0x95a648, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36f554 | 13 |
| expr_27 | ExprNode | (ram, 0x95a64c, 4) (ram, 0x95a64c, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f554 | 14 |
| expr_29 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36f554 | 15 |
| expr_31 | ExprNode | (ram, 0x99a62c, 4) (ram, 0x99a62c, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f554 | 16 |
| expr_33 | ExprNode | (ram, 0x95a628, 4) (ram, 0x95a628, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f554 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f554 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f554 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36f55c | 20 |
| expr_41 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36f55c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36f55c | 22 |
| expr_45 | ExprNode | (unique, 0x1000002d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f55c | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36f560 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x36f560 | 25 |
| expr_51 | ExprNode | None (ram, 0x36f590, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x36f570 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (unique, 0x1000003d, 8), (const, 0x168, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f570 | 27 |
| expr_55 | ExprNode | (register, 0x5008, 8) (unique, 0x10000045, 8), (const, 0x168, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f570 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36f570 | 29 |
| expr_59 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36f578 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x5008, 8) | — | — |
| stmt_62 | StmtNode | store | 0x36f578 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (register, 0x5000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36f578 | 32 |
| expr_65 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x170, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f578 | 33 |
| expr_67 | ExprNode | (ram, 0x95a648, 4) (ram, 0x95a648, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36f578 | 34 |
| expr_69 | ExprNode | (ram, 0x95a648, 4) (ram, 0x95a648, 4), (const, 0x7c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36f578 | 35 |
| expr_71 | ExprNode | (ram, 0x95a64c, 4) (ram, 0x95a64c, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36f578 | 36 |
| expr_73 | ExprNode | (ram, 0x95a64c, 4) (ram, 0x95a64c, 4), (const, 0x7c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36f578 | 37 |
| expr_75 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36f578 | 38 |
| expr_77 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f578 | 39 |
| expr_79 | ExprNode | (ram, 0x99a62c, 4) (ram, 0x99a62c, 4), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36f578 | 40 |
| expr_81 | ExprNode | (ram, 0x99a62c, 4) (ram, 0x99a62c, 4), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36f578 | 41 |
| expr_83 | ExprNode | (ram, 0x95a628, 4) (ram, 0x95a628, 4), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f578 | 42 |
| expr_85 | ExprNode | (ram, 0x95a628, 4) (ram, 0x95a628, 4), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f578 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f578 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36f578 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36f578 | 46 |
| expr_93 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000055, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f578 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005d, 8) (register, 0x5000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36f584 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a62c, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x36f58c | 49 |
| expr_99 | ExprNode | None (ram, 0x36f594, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f590 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f594 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f594 | 52 |
| expr_105 | ExprNode | (ram, 0x95a648, 4) (ram, 0x95a648, 4), (ram, 0x95a648, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36f594 | 53 |
| expr_107 | ExprNode | (ram, 0x95a64c, 4) (ram, 0x95a64c, 4), (ram, 0x95a64c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36f594 | 54 |
| expr_109 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (ram, 0x99a628, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f594 | 55 |
| expr_111 | ExprNode | (ram, 0x99a62c, 4) (unique, 0x22f00, 4), (ram, 0x99a62c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f594 | 56 |
| expr_113 | ExprNode | (ram, 0x95a628, 4) (ram, 0x95a628, 4), (ram, 0x95a628, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x36f594 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f598 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_118 | StmtNode | return | 0x36f5a0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f5a0 | 60 |
| expr_121 | ExprNode | (ram, 0x95a648, 4) (ram, 0x95a648, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36f5a0 | 61 |
| expr_123 | ExprNode | (ram, 0x95a64c, 4) (ram, 0x95a64c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36f5a0 | 62 |
| expr_125 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f5a0 | 63 |
| expr_127 | ExprNode | (ram, 0x99a62c, 4) (ram, 0x99a62c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f5a0 | 64 |
| expr_129 | ExprNode | (ram, 0x95a628, 4) (ram, 0x95a628, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f5a0 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f540 | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95a628, 4), (ram, 0x95a648, 4), (const, 0x4, 4), (ram, 0x95a64c, 4), (unique, 0x10000011, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95a628, 4), (ram, 0x95a648, 4), (const,... | inferred |
| 1 | 0x36f540 | (ram, 0x95a648, 4) = indirect((ram, 0x95a648, 4), (const, 0x30, 4)) | (ram, 0x95a648, 4) | (ram, 0x95a648, 4), (const, 0x30, 4) | inferred |
| 2 | 0x36f540 | (ram, 0x95a64c, 4) = indirect((ram, 0x95a64c, 4), (const, 0x30, 4)) | (ram, 0x95a64c, 4) | (ram, 0x95a64c, 4), (const, 0x30, 4) | inferred |
| 3 | 0x36f540 | (ram, 0x99a628, 4) = indirect((unique, 0x10000019, 4), (const, 0x30, 4)) | (ram, 0x99a628, 4) | (unique, 0x10000019, 4), (const, 0x30, 4) | inferred |
| 4 | 0x36f540 | (ram, 0x99a62c, 4) = indirect((ram, 0x99a62c, 4), (const, 0x30, 4)) | (ram, 0x99a62c, 4) | (ram, 0x99a62c, 4), (const, 0x30, 4) | inferred |
| 5 | 0x36f540 | (ram, 0x95a628, 4) = indirect((ram, 0x95a628, 4), (const, 0x30, 4)) | (ram, 0x95a628, 4) | (ram, 0x95a628, 4), (const, 0x30, 4) | inferred |
| 6 | 0x36f540 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 7 | 0x36f540 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x99a5f0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x99a5f0, 8) | inferred |
| 8 | 0x36f540 | (unique, 0x10000019, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000019, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x36f54c | (register, 0x4050, 8) = int_sext((ram, 0x99a628, 4)) | (register, 0x4050, 8) | (ram, 0x99a628, 4) | inferred |
| 10 | 0x36f554 | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (register, 0x4050, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (register, 0x4050, 8) | exact |
| 11 | 0x36f554 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 12 | 0x36f554 | (ram, 0x95a648, 4) = indirect((ram, 0x95a648, 4), (const, 0x3e, 4)) | (ram, 0x95a648, 4) | (ram, 0x95a648, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x36f554 | (ram, 0x95a64c, 4) = indirect((ram, 0x95a64c, 4), (const, 0x3e, 4)) | (ram, 0x95a64c, 4) | (ram, 0x95a64c, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x36f554 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x3e, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x36f554 | (ram, 0x99a62c, 4) = indirect((ram, 0x99a62c, 4), (const, 0x3e, 4)) | (ram, 0x99a62c, 4) | (ram, 0x99a62c, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x36f554 | (ram, 0x95a628, 4) = indirect((ram, 0x95a628, 4), (const, 0x3e, 4)) | (ram, 0x95a628, 4) | (ram, 0x95a628, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x36f554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 18 | 0x36f554 | (unique, 0x1000001d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001d, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x36f554 | (unique, 0xe300, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8) | inferred |
| 20 | 0x36f55c | (unique, 0x10000035, 8) = (unique, 0x1000002d, 8) + (register, 0x4050, 8) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (register, 0x4050, 8) | exact |
| 21 | 0x36f55c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x36f55c | (unique, 0x1000002d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002d, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x36f55c | (unique, 0xe300, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8) | inferred |
| 24 | 0x36f560 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x36f560 | if ((unique, 0x31600, 1)) goto (ram, 0x36f590, 1) |  | (ram, 0x36f590, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x36f570 | (register, 0x5000, 8) = (unique, 0x1000003d, 8) + (const, 0x168, 8) | (register, 0x5000, 8) | (unique, 0x1000003d, 8), (const, 0x168, 8) | exact |
| 27 | 0x36f570 | (register, 0x5008, 8) = (unique, 0x10000045, 8) + (const, 0x168, 8) | (register, 0x5008, 8) | (unique, 0x10000045, 8), (const, 0x168, 8) | exact |
| 28 | 0x36f570 | (unique, 0x1000003d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003d, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x36f570 | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x36f578 | *((unique, 0x10000009, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x5008, 8) | exact |
| 31 | 0x36f578 | *((unique, 0x1000005d, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (register, 0x5000, 8) | exact |
| 32 | 0x36f578 | (unique, 0x10000055, 8) = (unique, 0x1000004d, 8) + (const, 0x170, 8) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x170, 8) | exact |
| 33 | 0x36f578 | (ram, 0x95a648, 4) = indirect((ram, 0x95a648, 4), (const, 0x7b, 4)) | (ram, 0x95a648, 4) | (ram, 0x95a648, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x36f578 | (ram, 0x95a648, 4) = indirect((ram, 0x95a648, 4), (const, 0x7c, 4)) | (ram, 0x95a648, 4) | (ram, 0x95a648, 4), (const, 0x7c, 4) | inferred |
| 35 | 0x36f578 | (ram, 0x95a64c, 4) = indirect((ram, 0x95a64c, 4), (const, 0x7b, 4)) | (ram, 0x95a64c, 4) | (ram, 0x95a64c, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x36f578 | (ram, 0x95a64c, 4) = indirect((ram, 0x95a64c, 4), (const, 0x7c, 4)) | (ram, 0x95a64c, 4) | (ram, 0x95a64c, 4), (const, 0x7c, 4) | inferred |
| 37 | 0x36f578 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x7b, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x7b, 4) | inferred |
| 38 | 0x36f578 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x7c, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x7c, 4) | inferred |
| 39 | 0x36f578 | (ram, 0x99a62c, 4) = indirect((ram, 0x99a62c, 4), (const, 0x7b, 4)) | (ram, 0x99a62c, 4) | (ram, 0x99a62c, 4), (const, 0x7b, 4) | inferred |
| 40 | 0x36f578 | (ram, 0x99a62c, 4) = indirect((ram, 0x99a62c, 4), (const, 0x7c, 4)) | (ram, 0x99a62c, 4) | (ram, 0x99a62c, 4), (const, 0x7c, 4) | inferred |
| 41 | 0x36f578 | (ram, 0x95a628, 4) = indirect((ram, 0x95a628, 4), (const, 0x7b, 4)) | (ram, 0x95a628, 4) | (ram, 0x95a628, 4), (const, 0x7b, 4) | inferred |
| 42 | 0x36f578 | (ram, 0x95a628, 4) = indirect((ram, 0x95a628, 4), (const, 0x7c, 4)) | (ram, 0x95a628, 4) | (ram, 0x95a628, 4), (const, 0x7c, 4) | inferred |
| 43 | 0x36f578 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 44 | 0x36f578 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 45 | 0x36f578 | (unique, 0x1000004d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004d, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x36f578 | (unique, 0x10000009, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000055, 8) | inferred |
| 47 | 0x36f578 | (unique, 0x1000005d, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000005d, 8) | (register, 0x5000, 8) | inferred |
| 48 | 0x36f584 | (unique, 0x22f00, 4) = (ram, 0x99a62c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a62c, 4), (const, 0x1, 4) | exact |
| 49 | 0x36f58c | branch((ram, 0x36f594, 1)) |  | (ram, 0x36f594, 1) | inferred |
| 50 | 0x36f590 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x36f594 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 52 | 0x36f594 | (ram, 0x95a648, 4) = phi((ram, 0x95a648, 4), (ram, 0x95a648, 4)) | (ram, 0x95a648, 4) | (ram, 0x95a648, 4), (ram, 0x95a648, 4) | inferred |
| 53 | 0x36f594 | (ram, 0x95a64c, 4) = phi((ram, 0x95a64c, 4), (ram, 0x95a64c, 4)) | (ram, 0x95a64c, 4) | (ram, 0x95a64c, 4), (ram, 0x95a64c, 4) | inferred |
| 54 | 0x36f594 | (ram, 0x99a628, 4) = phi((ram, 0x99a628, 4), (ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (ram, 0x99a628, 4) | inferred |
| 55 | 0x36f594 | (ram, 0x99a62c, 4) = phi((unique, 0x22f00, 4), (ram, 0x99a62c, 4)) | (ram, 0x99a62c, 4) | (unique, 0x22f00, 4), (ram, 0x99a62c, 4) | inferred |
| 56 | 0x36f594 | (ram, 0x95a628, 4) = phi((ram, 0x95a628, 4), (ram, 0x95a628, 4)) | (ram, 0x95a628, 4) | (ram, 0x95a628, 4), (ram, 0x95a628, 4) | inferred |
| 57 | 0x36f594 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x36f598 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 59 | 0x36f5a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x36f5a0 | (ram, 0x95a648, 4) = copy((ram, 0x95a648, 4)) | (ram, 0x95a648, 4) | (ram, 0x95a648, 4) | inferred |
| 61 | 0x36f5a0 | (ram, 0x95a64c, 4) = copy((ram, 0x95a64c, 4)) | (ram, 0x95a64c, 4) | (ram, 0x95a64c, 4) | inferred |
| 62 | 0x36f5a0 | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 63 | 0x36f5a0 | (ram, 0x99a62c, 4) = copy((ram, 0x99a62c, 4)) | (ram, 0x99a62c, 4) | (ram, 0x99a62c, 4) | inferred |
| 64 | 0x36f5a0 | (ram, 0x95a628, 4) = copy((ram, 0x95a628, 4)) | (ram, 0x95a628, 4) | (ram, 0x95a628, 4) | inferred |
| 65 | 0x36f5a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36f4fc\n0x36f560"]
    BB1["Block 1\n0x36f590\n0x36f590"]
    BB2["Block 2\n0x36f564\n0x36f58c"]
    BB3["Block 3\n0x36f594\n0x36f5a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f4fc | 0x36f560 | 0 | 2 |
| 1 | 0x36f590 | 0x36f590 | 1 | 1 |
| 2 | 0x36f564 | 0x36f58c | 1 | 1 |
| 3 | 0x36f594 | 0x36f5a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36f4fc\n0x36f563"]
    BB1["Block 1\n0x36f564\n0x36f58f"]
    BB2["Block 2\n0x36f590\n0x36f593"]
    BB3["Block 3\n0x36f594\n0x36f5a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f4fc | 0x36f563 | 26 |
| 1 | 0x36f564 | 0x36f58f | 11 |
| 2 | 0x36f590 | 0x36f593 | 1 |
| 3 | 0x36f594 | 0x36f5a3 | 4 |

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
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameOpen["_rwFrameOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwFrameOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x36f540` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bdc8` | — | — | DATA | No | Yes |
| `0x8689c0` | — | — | INDIRECTION | No | Yes |
| `0x88f148` | — | — | DATA | No | Yes |
| `0x36f2ec` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwFrameOpen | — | WRITE | Yes | Yes |
