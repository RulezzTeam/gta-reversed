# Function: `RxClusterInitializeData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3779ac` |
| **Signature** | `RxCluster * RxClusterInitializeData(RxCluster * cluster, RwUInt32 numElements, RwUInt16 stride)` |
| **Return Type** | `RxCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3779ac` .. `0x377a2f` |

## Function Metadata

**Comment:**

p2core.cpp:1073
DWARF DIE: 1041b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3779ac
 * Signature: RxCluster * RxClusterInitializeData(RxCluster * cluster, RwUInt32 numElements, RwUInt16 stride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * CALLEE: RxHeapAlloc @ 0x3223c0 | (global)
 * TYPE: RxCluster * | RxCluster
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 */

/* p2core.cpp:1073
   DWARF DIE: 1041b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxCluster * RxClusterInitializeData(RxCluster *cluster,RwUInt32 numElements,RwUInt16 stride)

{
  void *pvVar1;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: void * allocResult@[???] */
  if ((cluster->data != (void *)0x0) && (((byte)cluster->flags >> 1 & 1) == 0)) {
    RxHeapFree(_rxHeapGlobal,cluster->data);
  }
  pvVar1 = RxHeapAlloc(_rxHeapGlobal,stride * numElements);
  cluster->data = pvVar1;
  cluster->currentData = pvVar1;
  cluster->numAlloced = numElements;
  cluster->numUsed = 0;
  cluster->stride = stride;
  cluster->flags = cluster->flags | 1;
  return cluster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3779c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3779c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3779d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer multiplication |
| 3 | `0x3779d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3779d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3779d4` | **CBRANCH** | `` | `(ram, 0x3779f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3779d8` | **LOAD** | `(unique, 0x1000005e, 2)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 7 | `0x3779d8` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3779d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000005e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3779dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x3779dc` | **CBRANCH** | `` | `(ram, 0x3779f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3779dc` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3779dc` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x3779ec` | **CALL** | `` | `(ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x3779ec` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3779f0` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x377a00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223c0, 8), (ram, 0x99a7d8, 8), (unique, 0x55e00, 4)` | Direct function call |
| 17 | `0x377a00` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x377a04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 19 | `0x377a04` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x377a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x377a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x377a08` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x377a08` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x377a08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x377a08` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x377a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 27 | `0x377a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x377a0c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x377a0c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x377a0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x377a0c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x377a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 33 | `0x377a10` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x377a10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x377a14` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 36 | `0x377a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 37 | `0x377a18` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x377a18` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x377a1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x377a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x377a2c` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 83 | 217 | 134 |
| numElements | (register, 0x4008, 4) | ? | — | 32 | 72 | 40 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 58 | 67 | 9 |
| stride | (register, 0x4010, 2) | ? | — | 77 | 149 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxCluster * | 1 |
| numElements | typedef RwUInt32 dword | 1 |
| stride | typedef RwUInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cluster | RxCluster * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3779ac | — |
| block_1 | BlockNode | B1 | 0x3779d8 | — |
| block_2 | BlockNode | B2 | 0x3779e0 | — |
| block_3 | BlockNode | B3 | 0x3779f0 | — |
| stmt_0 | StmtNode | load | 0x3779c4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3779c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3779d0 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3779d0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x3779d4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3779d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3779f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3779d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 2) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3779d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3779d8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000005e, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3779dc | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x3779dc | 10 |
| expr_21 | ExprNode | None (ram, 0x3779f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3779dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3779dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3779ec | 13 |
| expr_27 | ExprNode | None (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3779ec | 14 |
| expr_29 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3779f0 | 15 |
| expr_31 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x377a00 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3223c0, 8), (ram, 0x99a7d8, 8), (unique, 0x55e0... | — | — |
| stmt_34 | StmtNode | assignment | 0x377a00 | 17 |
| expr_35 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | load | 0x377a04 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x377a04 | 19 |
| expr_39 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x377a08 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x377a08 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x377a08 | 22 |
| expr_45 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x377a08 | 23 |
| expr_47 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x377a08 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377a08 | 25 |
| expr_51 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x377a0c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | store | 0x377a0c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x377a0c | 28 |
| expr_57 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x377a0c | 29 |
| expr_59 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x377a0c | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x377a0c | 31 |
| expr_63 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | store | 0x377a10 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x377a10 | 33 |
| expr_67 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x377a10 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x377a14 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_72 | StmtNode | store | 0x377a18 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x59b00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x377a18 | 37 |
| expr_75 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x377a18 | 38 |
| expr_77 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x377a1c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x377a2c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x377a2c | 41 |
| expr_83 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3779c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3779c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3779d0 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x3779d0 | (register, 0x4040, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4040, 4) | (register, 0x4010, 2) | inferred |
| 4 | 0x3779d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3779d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3779f0, 1) |  | (ram, 0x3779f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3779d8 | (unique, 0x1000005e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 2) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 7 | 0x3779d8 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3779d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000005e, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000005e, 2), (const, 0x0, 4) | inferred |
| 9 | 0x3779dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 10 | 0x3779dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3779f0, 1) |  | (ram, 0x3779f0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3779dc | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 12 | 0x3779dc | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 13 | 0x3779ec | (ram, 0x3299d0, 8)((ram, 0x99a7d8, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x3779ec | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x32, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x32, 4) | inferred |
| 15 | 0x3779f0 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 16 | 0x377a00 | (register, 0x4000, 8) = (ram, 0x3223c0, 8)((ram, 0x99a7d8, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 8) | (ram, 0x3223c0, 8), (ram, 0x99a7d8, 8), (unique, 0x55e00, 4) | inferred |
| 17 | 0x377a00 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3a, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x377a04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 19 | 0x377a04 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x377a08 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 21 | 0x377a08 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 22 | 0x377a08 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x41, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x41, 4) | inferred |
| 23 | 0x377a08 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x43, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x43, 4) | inferred |
| 24 | 0x377a08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x377a08 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x377a0c | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 27 | 0x377a0c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 28 | 0x377a0c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x48, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x48, 4) | inferred |
| 29 | 0x377a0c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x4a, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x4a, 4) | inferred |
| 30 | 0x377a0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x377a0c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x377a10 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 33 | 0x377a10 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x4d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x4d, 4) | inferred |
| 34 | 0x377a10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 35 | 0x377a14 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 36 | 0x377a18 | *((unique, 0x10000056, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x59b00, 2) | exact |
| 37 | 0x377a18 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x52, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x52, 4) | inferred |
| 38 | 0x377a18 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x377a1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x377a2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x377a2c | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3779ac\n0x3779d4"]
    BB1["Block 1\n0x3779d8\n0x3779dc"]
    BB2["Block 2\n0x3779e0\n0x3779ec"]
    BB3["Block 3\n0x3779f0\n0x377a2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3779ac | 0x3779d4 | 0 | 2 |
| 1 | 0x3779d8 | 0x3779dc | 1 | 2 |
| 2 | 0x3779e0 | 0x3779ec | 1 | 1 |
| 3 | 0x3779f0 | 0x377a2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3779ac\n0x3779d7"]
    BB1["Block 1\n0x3779d8\n0x3779df"]
    BB2["Block 2\n0x3779e0\n0x3779ef"]
    BB3["Block 3\n0x3779f0\n0x377a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3779ac | 0x3779d7 | 11 |
| 1 | 0x3779d8 | 0x3779df | 2 |
| 2 | 0x3779e0 | 0x3779ef | 4 |
| 3 | 0x3779f0 | 0x377a2f | 16 |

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
| parameter | cluster | RxCluster * |
| parameter | numElements | typedef RwUInt32 dword |
| parameter | stride | typedef RwUInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299d0, 8) |
| call_arg | callee: (ram, 0x3223c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxClusterInitializeData["RxClusterInitializeData"]
    RxHeapFree_callee["RxHeapFree"]
    RxClusterInitializeData -->|"call"| RxHeapFree_callee
    RxHeapAlloc_callee["RxHeapAlloc"]
    RxClusterInitializeData -->|"call"| RxHeapAlloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` | `0x3779ec` | No | Yes | RxHeapFree |
| `RxHeapAlloc` | `—` | `0x3223c0` | `0x377a00` | No | Yes | RxHeapAlloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869000` | — | — | INDIRECTION | No | Yes |
| `0x890a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RxClusterInitializeData | — | WRITE | Yes | Yes |
