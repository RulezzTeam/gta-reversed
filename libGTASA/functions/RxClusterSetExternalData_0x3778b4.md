# Function: `RxClusterSetExternalData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3778b4` |
| **Signature** | `RxCluster * RxClusterSetExternalData(RxCluster * cluster, void * data, RwInt32 stride, RwInt32 numElements)` |
| **Return Type** | `RxCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3778b4` .. `0x37792f` |

## Function Metadata

**Comment:**

p2core.cpp:907
DWARF DIE: 1040f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3778b4
 * Signature: RxCluster * RxClusterSetExternalData(RxCluster * cluster, void * data, RwInt32 stride, RwInt32 numElements)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * TYPE: RxCluster * | RxCluster
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* p2core.cpp:907
   DWARF DIE: 1040f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxCluster *
RxClusterSetExternalData(RxCluster *cluster,void *data,RwInt32 stride,RwInt32 numElements)

{
  void *block;
  
  block = cluster->data;
  if (((block != (void *)0x0) && (block != data)) && ((cluster->flags >> 1 & 1) == 0)) {
    RxHeapFree(_rxHeapGlobal,block);
    cluster->data = (void *)0x0;
  }
  cluster->data = data;
  cluster->currentData = data;
  cluster->stride = (RwUInt16)stride;
  cluster->numAlloced = numElements;
  cluster->numUsed = numElements;
  cluster->flags = cluster->flags | 3;
  return cluster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3778c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3778c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3778d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3778d8` | **CBRANCH** | `` | `(ram, 0x377904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3778dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3778e0` | **CBRANCH** | `` | `(ram, 0x377904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3778e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 7 | `0x3778e4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3778e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x3778e8` | **CBRANCH** | `` | `(ram, 0x377904, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3778e8` | **INT_RIGHT** | `(unique, 0x10000011, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3778e8` | **INT_AND** | `(unique, 0x10000013, 2)` | `(unique, 0x10000011, 2), (const, 0x1, 2)` | Bitwise AND |
| 12 | `0x3778fc` | **CALL** | `` | `(ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4040, 8)` | Direct function call |
| 13 | `0x3778fc` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x377900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x377900` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x377900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x377904` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 18 | `0x377904` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x377904` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x377908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x377908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 22 | `0x377908` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x377908` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x377908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x377908` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37790c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x37790c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x37790c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37790c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x377910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 31 | `0x377910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 32 | `0x377910` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x377910` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x377910` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x377910` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x377914` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Bitwise OR |
| 37 | `0x377918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 38 | `0x377918` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x377918` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37791c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x37792c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x37792c` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 85 | 210 | 125 |
| data | (register, 0x4008, 8) | ? | — | 37 | 70 | 33 |
| stride | (register, 0x4010, 4) | ? | — | 120 | 120 | 0 |
| numElements | (register, 0x4018, 4) | ? | — | 77 | 79 | 2 |
| block | (register, 0x4040, 8) | ? | — | 27 | 58 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxCluster * | 1 |
| data | void * | 1 |
| stride | typedef RwInt32 sdword | 1 |
| numElements | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cluster | RxCluster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3778b4 | — |
| block_1 | BlockNode | B1 | 0x3778dc | — |
| block_2 | BlockNode | B2 | 0x3778e4 | — |
| block_3 | BlockNode | B3 | 0x3778ec | — |
| block_4 | BlockNode | B4 | 0x377904 | — |
| stmt_0 | StmtNode | load | 0x3778c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3778c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3778d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3778d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x377904, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3778dc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3778e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x377904, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3778e4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3778e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3778e8 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x3778e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x377904, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3778e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3778e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 2) (unique, 0x10000011, 2), (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | call | 0x3778fc | 12 |
| expr_25 | ExprNode | None (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3778fc | 13 |
| expr_27 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | store | 0x377900 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x377900 | 15 |
| expr_31 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x377900 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x377904 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x377904 | 18 |
| expr_37 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x377904 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x377908 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | store | 0x377908 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x377908 | 22 |
| expr_45 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x377908 | 23 |
| expr_47 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x377908 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377908 | 25 |
| expr_51 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x37790c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x37790c | 27 |
| expr_55 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37790c | 28 |
| expr_57 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37790c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | store | 0x377910 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_62 | StmtNode | store | 0x377910 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x377910 | 32 |
| expr_65 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x377910 | 33 |
| expr_67 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x377910 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x377910 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x377914 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x3, 2) | — | — |
| stmt_74 | StmtNode | store | 0x377918 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x59b00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x377918 | 38 |
| expr_77 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x377918 | 39 |
| expr_79 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37791c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x37792c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37792c | 42 |
| expr_85 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3778c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3778c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3778d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3778d8 | if ((unique, 0x31600, 1)) goto (ram, 0x377904, 1) |  | (ram, 0x377904, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3778dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3778e0 | if ((register, 0x108, 1)) goto (ram, 0x377904, 1) |  | (ram, 0x377904, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3778e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 7 | 0x3778e4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3778e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 2), (const, 0x0, 2) | inferred |
| 9 | 0x3778e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x377904, 1) |  | (ram, 0x377904, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3778e8 | (unique, 0x10000011, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000011, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 11 | 0x3778e8 | (unique, 0x10000013, 2) = int_and((unique, 0x10000011, 2), (const, 0x1, 2)) | (unique, 0x10000013, 2) | (unique, 0x10000011, 2), (const, 0x1, 2) | inferred |
| 12 | 0x3778fc | (ram, 0x3299d0, 8)((ram, 0x99a7d8, 8), (register, 0x4040, 8)) |  | (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x3778fc | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3a, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3a, 4) | inferred |
| 14 | 0x377900 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x377900 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3d, 4) | inferred |
| 16 | 0x377900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x377904 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 18 | 0x377904 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0... | inferred |
| 19 | 0x377904 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x377908 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 21 | 0x377908 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 22 | 0x377908 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x44, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x44, 4) | inferred |
| 23 | 0x377908 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x46, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x46, 4) | inferred |
| 24 | 0x377908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x377908 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x37790c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x37790c | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 28 | 0x37790c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x49, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x49, 4) | inferred |
| 29 | 0x37790c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 30 | 0x377910 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 31 | 0x377910 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 32 | 0x377910 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x4d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x4d, 4) | inferred |
| 33 | 0x377910 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x4f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x377910 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x377910 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 36 | 0x377914 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x3, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x3, 2) | inferred |
| 37 | 0x377918 | *((unique, 0x10000060, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x59b00, 2) | exact |
| 38 | 0x377918 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x54, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x54, 4) | inferred |
| 39 | 0x377918 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37791c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x37792c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x37792c | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3778b4\n0x3778d8"]
    BB1["Block 1\n0x3778dc\n0x3778e0"]
    BB2["Block 2\n0x3778e4\n0x3778e8"]
    BB3["Block 3\n0x3778ec\n0x377900"]
    BB4["Block 4\n0x377904\n0x37792c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3778b4 | 0x3778d8 | 0 | 2 |
| 1 | 0x3778dc | 0x3778e0 | 1 | 2 |
| 2 | 0x3778e4 | 0x3778e8 | 1 | 2 |
| 3 | 0x3778ec | 0x377900 | 1 | 1 |
| 4 | 0x377904 | 0x37792c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3778b4\n0x3778db"]
    BB1["Block 1\n0x3778dc\n0x3778e3"]
    BB2["Block 2\n0x3778e4\n0x3778eb"]
    BB3["Block 3\n0x3778ec\n0x377903"]
    BB4["Block 4\n0x377904\n0x37792f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3778b4 | 0x3778db | 10 |
| 1 | 0x3778dc | 0x3778e3 | 2 |
| 2 | 0x3778e4 | 0x3778eb | 2 |
| 3 | 0x3778ec | 0x377903 | 6 |
| 4 | 0x377904 | 0x37792f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cluster | RxCluster * |
| parameter | data | void * |
| parameter | stride | typedef RwInt32 sdword |
| parameter | numElements | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxClusterSetExternalData["RxClusterSetExternalData"]
    RxHeapFree_callee["RxHeapFree"]
    RxClusterSetExternalData -->|"call"| RxHeapFree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` | `0x3778fc` | No | Yes | RxHeapFree |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868ff0` | — | — | INDIRECTION | No | Yes |
| `0x8909b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RxClusterSetExternalData | — | WRITE | Yes | Yes |
