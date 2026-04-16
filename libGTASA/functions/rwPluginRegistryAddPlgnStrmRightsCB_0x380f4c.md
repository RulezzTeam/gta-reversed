# Function: `_rwPluginRegistryAddPlgnStrmRightsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380f4c` |
| **Signature** | `RwInt32 _rwPluginRegistryAddPlgnStrmRightsCB(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x380f4c` .. `0x380f83` |

## Function Metadata

**Comment:**

batkbin.cpp:157
DWARF DIE: 13af12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380f4c
 * Signature: RwInt32 _rwPluginRegistryAddPlgnStrmRightsCB(RwPluginRegistry * reg, RwUInt32 pluginID, RwPluginDataChunkRightsCallBack rightsCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkbin.cpp:157
   DWARF DIE: 13af12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rwPluginRegistryAddPlgnStrmRightsCB
                  (RwPluginRegistry *reg,RwUInt32 pluginID,RwPluginDataChunkRightsCallBack rightsCB)

{
  RwPluginRegEntry *pRVar1;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  pRVar1 = reg->firstRegEntry;
  if (pRVar1 == (RwPluginRegEntry *)0x0) {
    return -1;
  }
  do {
    if (pRVar1->pluginID == pluginID) {
      pRVar1->rightsCB = rightsCB;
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
| 0 | `0x380f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x380f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x380f50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x380f50` | **CBRANCH** | `` | `(ram, 0x380f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x380f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x380f54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x380f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x380f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x380f5c` | **CBRANCH** | `` | `(ram, 0x380f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x380f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x380f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x380f64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x380f64` | **CBRANCH** | `` | `(ram, 0x380f54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x380f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x380f6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x380f74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x380f74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x380f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 18 | `0x380f78` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x380f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 20 | `0x380f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x380f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x380f80` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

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
| reg | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| pluginID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| rightsCB | (register, 0x4010, 8) | ? | — | 28 | 28 | 0 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 55 | 68 | 13 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 1 | 55 | 54 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 18 | 55 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| rightsCB | typedef RwPluginDataChunkRightsCallBack _func_RwBool_void_ptr_RwInt32_RwInt32_RwUInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | 0x380f54 | PTRSUB@0x380f54, PTRSUB@0x380f78, PTRSUB@0x380f7c, PTRSUB@0x380f60 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380f4c | — |
| block_1 | BlockNode | B1 | 0x380f70 | — |
| block_2 | BlockNode | B2 | 0x380f54 | — |
| block_3 | BlockNode | B3 | 0x380f78 | — |
| block_4 | BlockNode | B4 | 0x380f60 | — |
| block_5 | BlockNode | B5 | 0x380f68 | — |
| stmt_0 | StmtNode | load | 0x380f4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x380f4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380f50 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x380f50 | 3 |
| expr_7 | ExprNode | None (ram, 0x380f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x380f54 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x380f54 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x380f54 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380f58 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x380f5c | 8 |
| expr_17 | ExprNode | None (ram, 0x380f78, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x380f60 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x380f60 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x380f64 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x380f64 | 12 |
| expr_25 | ExprNode | None (ram, 0x380f54, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x380f6c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x380f6c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | return | 0x380f74 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x380f74 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | load | 0x380f78 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x380f78 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x380f7c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x380f7c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | return | 0x380f80 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x380f80 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x380f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x380f50 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x380f50 | if ((unique, 0x31600, 1)) goto (ram, 0x380f70, 1) |  | (ram, 0x380f70, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x380f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x380f54 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x380f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x380f58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x380f5c | if ((register, 0x108, 1)) goto (ram, 0x380f78, 1) |  | (ram, 0x380f78, 1), (register, 0x108, 1) | inferred |
| 9 | 0x380f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x380f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 11 | 0x380f64 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x380f64 | if ((unique, 0x31400, 1)) goto (ram, 0x380f54, 1) |  | (ram, 0x380f54, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x380f6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x380f6c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x380f74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x380f74 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x380f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 18 | 0x380f78 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x380f7c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 20 | 0x380f7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x380f80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x380f80 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x380f4c\n0x380f50"]
    BB1["Block 1\n0x380f70\n0x380f74"]
    BB2["Block 2\n0x380f54\n0x380f5c"]
    BB3["Block 3\n0x380f78\n0x380f80"]
    BB4["Block 4\n0x380f60\n0x380f64"]
    BB5["Block 5\n0x380f68\n0x380f6c"]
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
| 0 | 0x380f4c | 0x380f50 | 0 | 2 |
| 1 | 0x380f70 | 0x380f74 | 1 | 0 |
| 2 | 0x380f54 | 0x380f5c | 2 | 2 |
| 3 | 0x380f78 | 0x380f80 | 1 | 0 |
| 4 | 0x380f60 | 0x380f64 | 1 | 2 |
| 5 | 0x380f68 | 0x380f6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x380f4c\n0x380f53"]
    BB1["Block 1\n0x380f54\n0x380f5f"]
    BB2["Block 2\n0x380f60\n0x380f67"]
    BB3["Block 3\n0x380f68\n0x380f6f"]
    BB4["Block 4\n0x380f70\n0x380f77"]
    BB5["Block 5\n0x380f78\n0x380f83"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380f4c | 0x380f53 | 2 |
| 1 | 0x380f54 | 0x380f5f | 3 |
| 2 | 0x380f60 | 0x380f67 | 2 |
| 3 | 0x380f68 | 0x380f6f | 2 |
| 4 | 0x380f70 | 0x380f77 | 2 |
| 5 | 0x380f78 | 0x380f83 | 3 |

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
| parameter | rightsCB | typedef RwPluginDataChunkRightsCallBa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryAddPlgnStrmRightsCB["_rwPluginRegistryAddPlgnStrmRightsCB"]
    _rwPluginRegistryAddPlgnStrmRightsCB_caller["_rwPluginRegistryAddPlgnStrmRightsCB"]
    _rwPluginRegistryAddPlgnStrmRightsCB_caller --> _rwPluginRegistryAddPlgnStrmRightsCB
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryAddPlgnStrmRightsCB` | `—` | `0x32e3e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482a0` | — | — | DATA | No | Yes |
| `0x32e3ec` | _rwPluginRegistryAddPlgnStrmRightsCB | — | COMPUTED_CALL | Yes | Yes |
| `0x8695d8` | — | — | INDIRECTION | No | Yes |
| `0x8920a0` | — | — | DATA | No | Yes |
