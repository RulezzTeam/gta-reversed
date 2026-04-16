# Function: `RpWorldSectorForAllCollisionAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7c34` |
| **Signature** | `RpWorldSector * RpWorldSectorForAllCollisionAtomics(RpWorldSector * sector, RpAtomicCallBack callback, void * data)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3c7c34` .. `0x3c7cdf` |

## Function Metadata

**Comment:**

baworobj.cpp:2664
DWARF DIE: 1d13a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7c34
 * Signature: RpWorldSector * RpWorldSectorForAllCollisionAtomics(RpWorldSector * sector, RpAtomicCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: /DWARF/batypes.h/RwLLLink
pack()
Structure RwLLLink {
   0   RwLLLink *   8   next   ""
   8   RwLLL | /DWARF/batypes.h/RwLLLink
pack()
Structure RwLLLink {
   0   RwLLLink *   8   next   ""
   8   RwLLLink *   8   prev   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined8 | undefined8
 * TYPE: RpAtomic * | RpAtomic
 */

/* baworobj.cpp:2664
   DWARF DIE: 1d13a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector *
RpWorldSectorForAllCollisionAtomics(RpWorldSector *sector,RpAtomicCallBack callback,void *data)

{
  RpAtomic *pRVar1;
  RwLLLink local_70;
  ulonglong local_60;
  ulonglong local_48;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie dummyTie@[???] */
  local_48 = 0;
  local_60 = 0;
  local_70.prev = (sector->collAtomicsInWorldSector).link.next;
  while( true ) {
    if (local_70.prev == &(sector->collAtomicsInWorldSector).link) {
      return sector;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpTie * tie@[???] */
    local_70.next = (local_70.prev)->next;
    (local_70.prev)->next->prev = &local_70;
    (local_70.prev)->next = &local_70;
    if (((RpAtomic *)local_70.prev[1].next != (RpAtomic *)0x0) &&
       (pRVar1 = (*callback)((RpAtomic *)local_70.prev[1].next,data), pRVar1 == (RpAtomic *)0x0))
    break;
    (local_70.prev)->next = local_70.next;
    (local_70.next)->prev = local_70.prev;
    local_70.prev = local_70.next;
  }
  (local_70.prev)->next = local_70.next;
  (local_70.next)->prev = local_70.prev;
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7c34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c7c34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c7c38` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3c7c50` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3c7c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 5 | `0x3c7c58` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c7c58` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c7c58` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c7c64` | **INT_EQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x1000005b, 8), (unique, 0x100000d5, 8)` | Integer equality comparison (==) |
| 9 | `0x3c7c64` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c7c68` | **CBRANCH** | `` | `(ram, 0x3c7cc4, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c7c68` | **MULTIEQUAL** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8), (unique, 0x100000cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c7c68` | **MULTIEQUAL** | `(unique, 0x10000064, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3c7c68` | **MULTIEQUAL** | `(unique, 0x1000006c, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c7c70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 15 | `0x3c7c70` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c7c78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 17 | `0x3c7c78` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c7c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8)` | Store value to memory address |
| 19 | `0x3c7c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c7c80` | **LOAD** | `(unique, 0x100000dd, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 21 | `0x3c7c80` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c7c80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3c7c80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 24 | `0x3c7c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x8, 8)` | Store value to memory address |
| 25 | `0x3c7c84` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c7c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3c7c88` | **CBRANCH** | `` | `(ram, 0x3c7c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c7c90` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x3c7c90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c7c90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000005b, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c7c90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000006c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c7c90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000064, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c7c94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x3c7c94` | **CBRANCH** | `` | `(ram, 0x3c7cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3c7c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3c7c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000005b, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3c7c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000006c, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c7c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000064, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c7c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 40 | `0x3c7c9c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c7ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 42 | `0x3c7ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c7cac` | **COPY** | `(unique, 0x100000cd, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 44 | `0x3c7cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 45 | `0x3c7cb8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c7cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 47 | `0x3c7cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c7cc4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x3c7cc4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x3c7cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x3c7cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (register, 0x4000, 8) | ? | — | 105 | 316 | 211 |
| callback | (register, 0x4008, 8) | ? | — | 74 | 74 | 0 |
| data | (register, 0x4010, 8) | ? | — | 74 | 74 | 0 |
| local_70 | (unique, 0x1000005b, 8) | ? | — | 46 | 310 | 264 |
| local_70 | (unique, 0x100000cd, 8) | ? | — | 300 | 318 | 18 |
| local_70 | (register, 0x4040, 8) | ? | — | 39 | 300 | 261 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 150 | 313 | 163 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 101 | 311 | 210 |
| local_60 | (unique, 0x1000006c, 8) | ? | — | 253 | 303 | 50 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 36 | 303 | 267 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 253 | 254 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 254 | 303 | 49 |
| local_48 | (unique, 0x10000064, 8) | ? | — | 257 | 302 | 45 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5 | 302 | 297 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 257 | 258 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 258 | 302 | 44 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |
| callback | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sector | RpWorldSector * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (unique, 0x1000005b, 8) | 0x3c7c68 | INT_EQUAL@0x3c7c64, PTRSUB@0x3c7c70, PTRSUB@0x3c7c78, PTRADD@0x3c7c80, PTRSUB@0x3c7c84,... |
| local_70 | (stack, 0xffffffffffffff98, 8) | 0x3c7c98 | PTRSUB@0x3c7c9c, STORE@0x3c7ca8 |
| local_60 | (unique, 0x1000006c, 8) | 0x3c7c68 | INDIRECT@0x3c7c90, MULTIEQUAL@0x3c7c98 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c7c98 | MULTIEQUAL@0x3c7c68 |
| local_48 | (unique, 0x10000064, 8) | 0x3c7c68 | INDIRECT@0x3c7c90, MULTIEQUAL@0x3c7c98 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3c7c98 | MULTIEQUAL@0x3c7c68 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 44

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7c34 | — |
| block_1 | BlockNode | B1 | 0x3c7c68 | — |
| block_2 | BlockNode | B2 | 0x3c7cc4 | — |
| block_3 | BlockNode | B3 | 0x3c7c70 | — |
| block_4 | BlockNode | B4 | 0x3c7c8c | — |
| block_5 | BlockNode | B5 | 0x3c7cb4 | — |
| block_6 | BlockNode | B6 | 0x3c7c98 | — |
| stmt_0 | StmtNode | assignment | 0x3c7c34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7c34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7c38 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7c50 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3c7c58 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7c58 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7c58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7c58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7c64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 1) (unique, 0x1000005b, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7c64 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d5, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3c7c68 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c7cc4, 1), (unique, 0x10000063, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7c68 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7c68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7c68 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_28 | StmtNode | load | 0x3c7c70 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7c70 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3c7c78 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7c78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3c7c7c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7c7c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3c7c80 | 20 |
| expr_41 | ExprNode | (unique, 0x100000dd, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7c80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7c80 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7c80 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3c7c84 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7c84 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7c88 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c7c88 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c7c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3c7c90 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7c90 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7c90 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000005b, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7c90 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000006c, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7c90 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000064, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7c94 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3c7c94 | 34 |
| expr_69 | ExprNode | None (ram, 0x3c7cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7c98 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7c98 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000005b, 8), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7c98 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000006c, 8), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7c98 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000064, 8), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | store | 0x3c7c9c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7c9c | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3c7ca8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7ca8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c7cac | 43 |
| expr_87 | ExprNode | (unique, 0x100000cd, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3c7cb8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7cb8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3c7cc0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7cc0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c7cc4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c7cc4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3c7cdc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3c7cdc | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7c34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3c7c34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3c7c38 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3c7c50 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3c7c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 5 | 0x3c7c58 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 6 | 0x3c7c58 | (unique, 0x1000003b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c7c58 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c7c64 | (unique, 0x10000063, 1) = int_equal((unique, 0x1000005b, 8), (unique, 0x100000d5, 8)) | (unique, 0x10000063, 1) | (unique, 0x1000005b, 8), (unique, 0x100000d5, 8) | inferred |
| 9 | 0x3c7c64 | (unique, 0x100000d5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000d5, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3c7c68 | if ((unique, 0x10000063, 1)) goto (ram, 0x3c7cc4, 1) |  | (ram, 0x3c7cc4, 1), (unique, 0x10000063, 1) | inferred |
| 11 | 0x3c7c68 | (unique, 0x1000005b, 8) = phi((register, 0x4040, 8), (unique, 0x100000cd, 8)) | (unique, 0x1000005b, 8) | (register, 0x4040, 8), (unique, 0x100000cd, 8) | inferred |
| 12 | 0x3c7c68 | (unique, 0x10000064, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000064, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 13 | 0x3c7c68 | (unique, 0x1000006c, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x1000006c, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 14 | 0x3c7c70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 15 | 0x3c7c70 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c7c78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 17 | 0x3c7c78 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c7c7c | *((unique, 0xc200, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | exact |
| 19 | 0x3c7c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3c7c80 | (unique, 0x100000dd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000dd, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 21 | 0x3c7c80 | (unique, 0x1000008d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3c7c80 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x3c7c80 | (register, 0x4000, 8) = cast((unique, 0x100000dd, 8)) | (register, 0x4000, 8) | (unique, 0x100000dd, 8) | inferred |
| 24 | 0x3c7c84 | *((unique, 0x1000009d, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x8, 8) | exact |
| 25 | 0x3c7c84 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3c7c88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c7c88 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7c98, 1) |  | (ram, 0x3c7c98, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3c7c90 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x3c7c90 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x4a, 4) | inferred |
| 30 | 0x3c7c90 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000005b, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000005b, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x3c7c90 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000006c, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000006c, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x3c7c90 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000064, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000064, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x3c7c94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c7c94 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7cb4, 1) |  | (ram, 0x3c7cb4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3c7c98 | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 36 | 0x3c7c98 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x1000005b, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000005b, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 37 | 0x3c7c98 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x1000006c, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000006c, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 38 | 0x3c7c98 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x10000064, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000064, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x3c7c9c | *((unique, 0x100000a5, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (stack, 0xfffffffffffff... | exact |
| 40 | 0x3c7c9c | (unique, 0x100000a5, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3c7ca8 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 42 | 0x3c7ca8 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3c7cac | (unique, 0x100000cd, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100000cd, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 44 | 0x3c7cb8 | *((unique, 0x100000b5, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (stack, 0xfffffffffffff... | exact |
| 45 | 0x3c7cb8 | (unique, 0x100000b5, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3c7cc0 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 47 | 0x3c7cc0 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c7cc4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x3c7cc4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x3c7cdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3c7cdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7c34\n0x3c7c68"]
    BB1["Block 1\n0x3c7c68\n0x3c7c68"]
    BB2["Block 2\n0x3c7cc4\n0x3c7cdc"]
    BB3["Block 3\n0x3c7c70\n0x3c7c88"]
    BB4["Block 4\n0x3c7c8c\n0x3c7c94"]
    BB5["Block 5\n0x3c7cb4\n0x3c7cdc"]
    BB6["Block 6\n0x3c7c98\n0x3c7cac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7c34 | 0x3c7c68 | 0 | 1 |
| 1 | 0x3c7c68 | 0x3c7c68 | 2 | 2 |
| 2 | 0x3c7cc4 | 0x3c7cdc | 1 | 0 |
| 3 | 0x3c7c70 | 0x3c7c88 | 1 | 2 |
| 4 | 0x3c7c8c | 0x3c7c94 | 1 | 2 |
| 5 | 0x3c7cb4 | 0x3c7cdc | 1 | 0 |
| 6 | 0x3c7c98 | 0x3c7cac | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7c34\n0x3c7c6b"]
    BB1["Block 1\n0x3c7c6c\n0x3c7c6f"]
    BB2["Block 2\n0x3c7c70\n0x3c7c8b"]
    BB3["Block 3\n0x3c7c8c\n0x3c7c97"]
    BB4["Block 4\n0x3c7c98\n0x3c7caf"]
    BB5["Block 5\n0x3c7cb0\n0x3c7cb3"]
    BB6["Block 6\n0x3c7cb4\n0x3c7cc3"]
    BB7["Block 7\n0x3c7cc4\n0x3c7cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7c34 | 0x3c7c6b | 14 |
| 1 | 0x3c7c6c | 0x3c7c6f | 1 |
| 2 | 0x3c7c70 | 0x3c7c8b | 7 |
| 3 | 0x3c7c8c | 0x3c7c97 | 3 |
| 4 | 0x3c7c98 | 0x3c7caf | 6 |
| 5 | 0x3c7cb0 | 0x3c7cb3 | 1 |
| 6 | 0x3c7cb4 | 0x3c7cc3 | 4 |
| 7 | 0x3c7cc4 | 0x3c7cdf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |
| parameter | callback | typedef RpAtomicCallBack _func_RpAtom... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorForAllCollisionAtomics["RpWorldSectorForAllCollisionAtomics"]
    None_callee[""]
    RpWorldSectorForAllCollisionAtomics --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c7c90` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b540` | — | — | INDIRECTION | No | Yes |
| `0x899f18` | — | — | DATA | No | Yes |
