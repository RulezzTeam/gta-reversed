# Function: `_rwPluginRegistryAddPluginStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380ed8` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPluginStream(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x380ed8` .. `0x380f13` |

## Function Metadata

**Comment:**

batkbin.cpp:64
DWARF DIE: 13ae4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380ed8
 * Signature: RwInt32 _rwPluginRegistryAddPluginStream(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkReadCallBack readCB, RwPluginDataChunkWriteCallBack writeCB, RwPluginDataChunkGetSizeCallBack getSizeCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwIn | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkbin.cpp:64
   DWARF DIE: 13ae4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwPluginRegistryAddPluginStream
                  (RwPluginRegistry *reg,RwUInt32 pluginID,RwPluginDataChunkReadCallBack readCB,
                  RwPluginDataChunkWriteCallBack writeCB,RwPluginDataChunkGetSizeCallBack getSizeCB)

{
  RwPluginRegEntry *pRVar1;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  pRVar1 = reg->firstRegEntry;
  if (pRVar1 == (RwPluginRegEntry *)0x0) {
    return -1;
  }
  do {
    if (pRVar1->pluginID == pluginID) {
      pRVar1->readCB = readCB;
      pRVar1->writeCB = writeCB;
      pRVar1->getSizeCB = getSizeCB;
      return pRVar1->offset;
    }
    pRVar1 = pRVar1->nextRegEntry;
  } while (pRVar1 != (RwPluginRegEntry *)0x0);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x380ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x380edc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x380edc` | **CBRANCH** | `` | `(ram, 0x380efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x380ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x380ee0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x380ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x380ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x380ee8` | **CBRANCH** | `` | `(ram, 0x380f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x380eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x380eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x380ef0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x380ef0` | **CBRANCH** | `` | `(ram, 0x380ee0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x380ef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x380ef8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x380f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x380f00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x380f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 18 | `0x380f04` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x380f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8)` | Store value to memory address |
| 20 | `0x380f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8)` | Store value to memory address |
| 21 | `0x380f08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x380f08` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x380f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 24 | `0x380f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x380f10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x380f10` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 70 | 70 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| readCB | (register, 0x4010, 8) | ? | — | 30 | 30 | 0 |
| writeCB | (register, 0x4018, 8) | ? | — | 32 | 32 | 0 |
| getSizeCB | (register, 0x4020, 8) | ? | — | 34 | 34 | 0 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 61 | 76 | 15 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 1 | 61 | 60 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 18 | 61 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| readCB | typedef RwPluginDataChunkReadCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| writeCB | typedef RwPluginDataChunkWriteCallBack _func_RwStream_ptr_RwStream_ptr_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |
| getSizeCB | typedef RwPluginDataChunkGetSizeCallBack _func_RwInt32_void_ptr_RwInt32_RwInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | 0x380ee0 | PTRSUB@0x380ee0, PTRSUB@0x380f04, PTRSUB@0x380f08, PTRSUB@0x380f08, PTRSUB@0x380f0c, PT... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380ed8 | — |
| block_1 | BlockNode | B1 | 0x380efc | — |
| block_2 | BlockNode | B2 | 0x380ee0 | — |
| block_3 | BlockNode | B3 | 0x380f04 | — |
| block_4 | BlockNode | B4 | 0x380eec | — |
| block_5 | BlockNode | B5 | 0x380ef4 | — |
| stmt_0 | StmtNode | load | 0x380ed8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x380ed8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380edc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x380edc | 3 |
| expr_7 | ExprNode | None (ram, 0x380efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x380ee0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x380ee0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x380ee0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380ee4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x380ee8 | 8 |
| expr_17 | ExprNode | None (ram, 0x380f04, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x380eec | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x380eec | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x380ef0 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x380ef0 | 12 |
| expr_25 | ExprNode | None (ram, 0x380ee0, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x380ef8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x380ef8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | return | 0x380f00 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x380f00 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | load | 0x380f04 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x380f04 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x380f08 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | store | 0x380f08 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x380f08 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x380f08 | 22 |
| expr_45 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x380f0c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380f0c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | return | 0x380f10 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x380f10 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x380ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x380edc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x380edc | if ((unique, 0x31600, 1)) goto (ram, 0x380efc, 1) |  | (ram, 0x380efc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x380ee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x380ee0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x380ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x380ee4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x380ee8 | if ((register, 0x108, 1)) goto (ram, 0x380f04, 1) |  | (ram, 0x380f04, 1), (register, 0x108, 1) | inferred |
| 9 | 0x380eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x380eec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 11 | 0x380ef0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x380ef0 | if ((unique, 0x31400, 1)) goto (ram, 0x380ee0, 1) |  | (ram, 0x380ee0, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x380ef8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x380ef8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x380f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x380f00 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x380f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 18 | 0x380f04 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x380f08 | *((unique, 0xef00, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | exact |
| 20 | 0x380f08 | *((unique, 0x74100, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | exact |
| 21 | 0x380f08 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 22 | 0x380f08 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 23 | 0x380f0c | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 24 | 0x380f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x380f10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x380f10 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x380ed8\n0x380edc"]
    BB1["Block 1\n0x380efc\n0x380f00"]
    BB2["Block 2\n0x380ee0\n0x380ee8"]
    BB3["Block 3\n0x380f04\n0x380f10"]
    BB4["Block 4\n0x380eec\n0x380ef0"]
    BB5["Block 5\n0x380ef4\n0x380ef8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380ed8 | 0x380edc | 0 | 2 |
| 1 | 0x380efc | 0x380f00 | 1 | 0 |
| 2 | 0x380ee0 | 0x380ee8 | 2 | 2 |
| 3 | 0x380f04 | 0x380f10 | 1 | 0 |
| 4 | 0x380eec | 0x380ef0 | 1 | 2 |
| 5 | 0x380ef4 | 0x380ef8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x380ed8\n0x380edf"]
    BB1["Block 1\n0x380ee0\n0x380eeb"]
    BB2["Block 2\n0x380eec\n0x380ef3"]
    BB3["Block 3\n0x380ef4\n0x380efb"]
    BB4["Block 4\n0x380efc\n0x380f03"]
    BB5["Block 5\n0x380f04\n0x380f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380ed8 | 0x380edf | 2 |
| 1 | 0x380ee0 | 0x380eeb | 3 |
| 2 | 0x380eec | 0x380ef3 | 2 |
| 3 | 0x380ef4 | 0x380efb | 2 |
| 4 | 0x380efc | 0x380f03 | 2 |
| 5 | 0x380f04 | 0x380f13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | readCB | typedef RwPluginDataChunkReadCallBack... |
| parameter | writeCB | typedef RwPluginDataChunkWriteCallBac... |
| parameter | getSizeCB | typedef RwPluginDataChunkGetSizeCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPluginStream["_rwPluginRegistryAddPluginStream"]
    _rwPluginRegistryAddPluginStream_caller["_rwPluginRegistryAddPluginStream"]
    _rwPluginRegistryAddPluginStream_caller --> _rwPluginRegistryAddPluginStream
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryAddPluginStream` | `—` | `0x32cec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947810` | — | — | DATA | No | Yes |
| `0x32cecc` | _rwPluginRegistryAddPluginStream | — | COMPUTED_CALL | Yes | Yes |
| `0x8695c8` | — | — | INDIRECTION | No | Yes |
| `0x892070` | — | — | DATA | No | Yes |
