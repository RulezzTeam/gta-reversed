# Function: `_rwDataBlockMgrDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a028` |
| **Signature** | `RwBool _rwDataBlockMgrDestroy(RwDataBlockMgr * blockMgr)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x33a028` .. `0x33a0a7` |

## Function Metadata

**Comment:**

datblkcb.cpp:91
DWARF DIE: 727f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a028
 * Signature: RwBool _rwDataBlockMgrDestroy(RwDataBlockMgr * blockMgr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwDataBlockMgr * | RwDataBlockMgr
 */

/* datblkcb.cpp:91
   DWARF DIE: 727f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwDataBlockMgrDestroy(RwDataBlockMgr *blockMgr)

{
  if (blockMgr->dataBlocks != (RwUInt8 *)0x0) {
    (*(dgGGlobals.memFuncs)->rwfree)(blockMgr->dataBlocks);
    blockMgr->dataBlocks = (RwUInt8 *)0x0;
  }
  blockMgr->dataBlocksSize = 0;
  blockMgr->dataBlocksLevel = 0;
  if (blockMgr->dataBlockOffsets != (RwUInt32 *)0x0) {
    (*(dgGGlobals.memFuncs)->rwfree)(blockMgr->dataBlockOffsets);
    blockMgr->dataBlockOffsets = (RwUInt32 *)0x0;
  }
  blockMgr->dataBlockOffsetSize = 0;
  blockMgr->numDataBlockEntries = 0;
  (*(dgGGlobals.memFuncs)->rwfree)(blockMgr);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x33a038` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33a03c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x33a03c` | **CBRANCH** | `` | `(ram, 0x33a058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x33a04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x33a04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33a050` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x33a050` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x33a054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x33a054` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x33a054` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33a058` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x33a058` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x33a058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x33a05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x33a05c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33a05c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33a05c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x33a05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x33a060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x33a060` | **CBRANCH** | `` | `(ram, 0x33a07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x33a070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x33a070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x33a074` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x33a074` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33a078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x33a078` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x33a078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33a07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x33a07c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x33a07c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33a07c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33a07c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33a07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x33a090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x33a090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x33a094` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x33a094` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33a0a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x33a0a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x33a0a4` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockMgr | (register, 0x4000, 8) | ? | — | 67 | 169 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockMgr | RwDataBlockMgr * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a028 | — |
| block_1 | BlockNode | B1 | 0x33a040 | — |
| block_2 | BlockNode | B2 | 0x33a058 | — |
| block_3 | BlockNode | B3 | 0x33a064 | — |
| block_4 | BlockNode | B4 | 0x33a07c | — |
| stmt_0 | StmtNode | load | 0x33a038 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33a038 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a03c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x33a03c | 3 |
| expr_7 | ExprNode | None (ram, 0x33a058, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x33a04c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a04c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x33a050 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a050 | 7 |
| expr_15 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | store | 0x33a054 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33a054 | 9 |
| expr_19 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a054 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x33a058 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a058 | 12 |
| expr_25 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33a058 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x33a05c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a05c | 15 |
| expr_31 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33a05c | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33a05c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x33a05c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a060 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x33a060 | 20 |
| expr_41 | ExprNode | None (ram, 0x33a07c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x33a070 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a070 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x33a074 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a074 | 24 |
| expr_49 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | store | 0x33a078 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33a078 | 26 |
| expr_53 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a078 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | store | 0x33a07c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a07c | 29 |
| expr_59 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a07c | 30 |
| expr_61 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a07c | 31 |
| expr_63 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a07c | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x33a07c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x33a090 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a090 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x33a094 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a094 | 37 |
| expr_75 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | return | 0x33a0a4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a0a4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a0a4 | 40 |
| expr_81 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x33a038 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x33a03c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x33a03c | if ((unique, 0x31600, 1)) goto (ram, 0x33a058, 1) |  | (ram, 0x33a058, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x33a04c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x33a04c | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 6 | 0x33a050 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x33a050 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1e, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x33a054 | *((unique, 0x1000002d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | exact |
| 9 | 0x33a054 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x21, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x21, 4) | inferred |
| 10 | 0x33a054 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x33a058 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x33a058 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 13 | 0x33a058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x33a05c | *((unique, 0x10000065, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 4) | exact |
| 15 | 0x33a05c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x26, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x26, 4) | inferred |
| 16 | 0x33a05c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x33a05c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x33a05c | *((unique, 0x1000006d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 4) | exact |
| 19 | 0x33a060 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x33a060 | if ((unique, 0x31600, 1)) goto (ram, 0x33a07c, 1) |  | (ram, 0x33a07c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x33a070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x33a070 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 23 | 0x33a074 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x33a074 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x32, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x32, 4) | inferred |
| 25 | 0x33a078 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x33a078 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x35, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x35, 4) | inferred |
| 27 | 0x33a078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x33a07c | *((unique, 0x10000075, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4) | exact |
| 29 | 0x33a07c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x38, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x38, 4) | inferred |
| 30 | 0x33a07c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 31 | 0x33a07c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x33a07c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x33a07c | *((unique, 0x1000007d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 4) | exact |
| 34 | 0x33a090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x33a090 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 36 | 0x33a094 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x33a094 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x43, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x43, 4) | inferred |
| 38 | 0x33a0a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x33a0a4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x33a0a4 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x33a028\n0x33a03c"]
    BB1["Block 1\n0x33a040\n0x33a054"]
    BB2["Block 2\n0x33a058\n0x33a060"]
    BB3["Block 3\n0x33a064\n0x33a078"]
    BB4["Block 4\n0x33a07c\n0x33a0a4"]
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
| 0 | 0x33a028 | 0x33a03c | 0 | 2 |
| 1 | 0x33a040 | 0x33a054 | 1 | 1 |
| 2 | 0x33a058 | 0x33a060 | 2 | 2 |
| 3 | 0x33a064 | 0x33a078 | 1 | 1 |
| 4 | 0x33a07c | 0x33a0a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x33a028\n0x33a03f"]
    BB1["Block 1\n0x33a040\n0x33a057"]
    BB2["Block 2\n0x33a058\n0x33a063"]
    BB3["Block 3\n0x33a064\n0x33a07b"]
    BB4["Block 4\n0x33a07c\n0x33a0a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a028 | 0x33a03f | 6 |
| 1 | 0x33a040 | 0x33a057 | 6 |
| 2 | 0x33a058 | 0x33a063 | 3 |
| 3 | 0x33a064 | 0x33a07b | 6 |
| 4 | 0x33a07c | 0x33a0a7 | 11 |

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
| parameter | blockMgr | RwDataBlockMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0x1000006d, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDataBlockMgrDestroy["_rwDataBlockMgrDestroy"]
    None_callee[""]
    _rwDataBlockMgrDestroy --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrDestroy --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a050` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a074` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a094` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d50` | — | — | INDIRECTION | No | Yes |
| `0x887ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwDataBlockMgrDestroy | — | WRITE | Yes | Yes |
