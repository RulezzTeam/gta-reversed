# Function: `RxClusterResizeData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377a30` |
| **Signature** | `RxCluster * RxClusterResizeData(RxCluster * cluster, RwUInt32 numElements)` |
| **Return Type** | `RxCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x377a30` .. `0x377a9b` |

## Function Metadata

**Comment:**

p2core.cpp:1147
DWARF DIE: 1041f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377a30
 * Signature: RxCluster * RxClusterResizeData(RxCluster * cluster, RwUInt32 numElements)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapRealloc @ 0x323bb0 | (global)
 * TYPE: RxCluster * | RxCluster
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 */

/* p2core.cpp:1147
   DWARF DIE: 1041f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxCluster * RxClusterResizeData(RxCluster *cluster,RwUInt32 numElements)

{
  void *pvVar1;
  
                    /* Unresolved local var: RwUInt32 newSize@[???]
                       Unresolved local var: void * allocresult@[???] */
  pvVar1 = RxHeapRealloc(_rxHeapGlobal,cluster->data,cluster->stride * numElements,1);
  cluster->data = pvVar1;
  cluster->currentData = pvVar1;
  cluster->flags = cluster->flags | 1;
  if (numElements < cluster->numUsed) {
    cluster->numUsed = numElements;
  }
  cluster->numAlloced = numElements;
  return cluster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377a44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x377a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x377a54` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer multiplication |
| 3 | `0x377a54` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x377a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x377a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x377a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323bb0, 8), (ram, 0x99a7d8, 8), (register, 0x4040, 8), (uniqu...` | Direct function call |
| 7 | `0x377a64` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x377a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 9 | `0x377a68` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x377a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x377a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x377a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x377a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x377a70` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x377a70` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x377a70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x377a70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x377a74` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 19 | `0x377a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 20 | `0x377a7c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x377a7c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x377a80` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 23 | `0x377a80` | **CBRANCH** | `` | `(ram, 0x377a88, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x377a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 25 | `0x377a84` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x377a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x377a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 28 | `0x377a88` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x377a88` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x377a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x377a90` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x377a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x377a98` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cluster | (register, 0x4000, 8) | ? | — | 76 | 153 | 77 |
| numElements | (register, 0x4008, 4) | ? | — | 28 | 69 | 41 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 36 | 48 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cluster | RxCluster * | 1 |
| numElements | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cluster | RxCluster * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 17

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377a30 | — |
| block_1 | BlockNode | B1 | 0x377a84 | — |
| block_2 | BlockNode | B2 | 0x377a88 | — |
| stmt_0 | StmtNode | load | 0x377a44 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x377a44 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x377a54 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377a54 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_8 | StmtNode | load | 0x377a5c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377a5c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x377a64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x323bb0, 8), (ram, 0x99a7d8, 8), (register, 0x40... | — | — |
| stmt_14 | StmtNode | assignment | 0x377a64 | 7 |
| expr_15 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | load | 0x377a68 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x377a68 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x377a6c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x377a6c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x377a70 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x377a70 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x377a70 | 14 |
| expr_29 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377a70 | 15 |
| expr_31 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x377a70 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x377a70 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x377a74 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | store | 0x377a7c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (unique, 0x59b00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x377a7c | 20 |
| expr_41 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x377a7c | 21 |
| expr_43 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x377a80 | 22 |
| expr_45 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x377a80 | 23 |
| expr_47 | ExprNode | None (ram, 0x377a88, 1), (unique, 0x2000, 1) | — | — |
| stmt_48 | StmtNode | store | 0x377a84 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x377a84 | 25 |
| expr_51 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x377a84 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x377a88 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x377a88 | 28 |
| expr_57 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x377a88 | 29 |
| expr_59 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x377a88 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x377a90 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x377a98 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x377a98 | 33 |
| expr_67 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377a44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x377a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 2 | 0x377a54 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x377a54 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 4 | 0x377a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x377a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x377a64 | (register, 0x4000, 8) = (ram, 0x323bb0, 8)((ram, 0x99a7d8, 8), (register, 0x4040, 8), (unique, 0x55e00, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x323bb0, 8), (ram, 0x99a7d8, 8), (register, 0x4040, 8), (uni... | inferred |
| 7 | 0x377a64 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x24, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x24, 4) | inferred |
| 8 | 0x377a68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 9 | 0x377a68 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x377a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x377a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x377a70 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 13 | 0x377a70 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 14 | 0x377a70 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x2e, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x2e, 4) | inferred |
| 15 | 0x377a70 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x30, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x30, 4) | inferred |
| 16 | 0x377a70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x377a70 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x377a74 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 19 | 0x377a7c | *((unique, 0x1000003e, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (unique, 0x59b00, 2) | exact |
| 20 | 0x377a7c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3e, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x377a7c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x377a80 | (unique, 0x2000, 1) = int_less((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x377a80 | if ((unique, 0x2000, 1)) goto (ram, 0x377a88, 1) |  | (ram, 0x377a88, 1), (unique, 0x2000, 1) | inferred |
| 24 | 0x377a84 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 25 | 0x377a84 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x43, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x43, 4) | inferred |
| 26 | 0x377a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x377a88 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 28 | 0x377a88 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x45, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x45, 4) | inferred |
| 29 | 0x377a88 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 30 | 0x377a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x377a90 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x377a98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x377a98 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377a30\n0x377a80"]
    BB1["Block 1\n0x377a84\n0x377a84"]
    BB2["Block 2\n0x377a88\n0x377a98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377a30 | 0x377a80 | 0 | 2 |
| 1 | 0x377a84 | 0x377a84 | 1 | 1 |
| 2 | 0x377a88 | 0x377a98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x377a30\n0x377a83"]
    BB1["Block 1\n0x377a84\n0x377a87"]
    BB2["Block 2\n0x377a88\n0x377a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377a30 | 0x377a83 | 21 |
| 1 | 0x377a84 | 0x377a87 | 1 |
| 2 | 0x377a88 | 0x377a9b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cluster | RxCluster * |
| parameter | numElements | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323bb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxClusterResizeData["RxClusterResizeData"]
    RxHeapRealloc_callee["RxHeapRealloc"]
    RxClusterResizeData -->|"call"| RxHeapRealloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapRealloc` | `—` | `0x323bb0` | `0x377a64` | No | Yes | RxHeapRealloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869008` | — | — | INDIRECTION | No | Yes |
| `0x890a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxClusterResizeData | — | WRITE | Yes | Yes |
