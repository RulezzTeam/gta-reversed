# Function: `_rwPluginRegistryInvokeRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3810f8` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryInvokeRights(RwPluginRegistry * reg, RwUInt32 id, void * obj, RwUInt32 extraData)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3810f8` .. `0x38115b` |

## Function Metadata

**Comment:**

batkbin.cpp:312
DWARF DIE: 13b030
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3810f8
 * Signature: RwPluginRegistry * _rwPluginRegistryInvokeRights(RwPluginRegistry * reg, RwUInt32 id, void * obj, RwUInt32 extraData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 */

/* batkbin.cpp:312
   DWARF DIE: 13b030
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry *
_rwPluginRegistryInvokeRights(RwPluginRegistry *reg,RwUInt32 id,void *obj,RwUInt32 extraData)

{
  RwBool RVar1;
  RwPluginRegEntry *pRVar2;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  pRVar2 = reg->firstRegEntry;
  while( true ) {
    if (pRVar2 == (RwPluginRegEntry *)0x0) {
      return (RwPluginRegistry *)0x0;
    }
    if (pRVar2->pluginID == id) break;
    pRVar2 = pRVar2->nextRegEntry;
  }
  if (pRVar2->rightsCB == (RwPluginDataChunkRightsCallBack)0x0) {
    return (RwPluginRegistry *)0x0;
  }
  RVar1 = (*pRVar2->rightsCB)(obj,pRVar2->offset,pRVar2->size,extraData);
  if (RVar1 != 0) {
    return reg;
  }
  return (RwPluginRegistry *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x381108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38110c` | **INT_EQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x38110c` | **CBRANCH** | `` | `(ram, 0x38114c, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38110c` | **MULTIEQUAL** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x381110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x381110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x381114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 8 | `0x381118` | **CBRANCH** | `` | `(ram, 0x381128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38111c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x38111c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x381128` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x381128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38112c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x38112c` | **CBRANCH** | `` | `(ram, 0x38114c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x381130` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 16 | `0x381130` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x381130` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x381130` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38113c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4010, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 20 | `0x381140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x381144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x381150` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x381150` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x381150` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x381150` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x381158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x381158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x381158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x381158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000043, 8) | ? | — | 19 | 201 | 182 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 18 | 201 | 183 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 35 | 201 | 166 |
| RVar1 | (register, 0x4000, 4) | ? | — | 67 | 73 | 6 |
| reg | (register, 0x4000, 8) | ? | — | 195 | 205 | 10 |
| id | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |
| obj | (register, 0x4010, 8) | ? | — | 67 | 67 | 0 |
| extraData | (register, 0x4018, 4) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| id | typedef RwUInt32 dword | 1 |
| obj | void * | 1 |
| extraData | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000043, 8) | 0x38110c | INT_EQUAL@0x38110c, PTRSUB@0x381110, PTRSUB@0x381128, PTRSUB@0x381130, PTRSUB@0x381130,... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3810f8 | — |
| block_1 | BlockNode | B1 | 0x38110c | — |
| block_2 | BlockNode | B2 | 0x38114c | — |
| block_3 | BlockNode | B3 | 0x381110 | — |
| block_4 | BlockNode | B4 | 0x381128 | — |
| block_5 | BlockNode | B5 | 0x381130 | — |
| block_6 | BlockNode | B6 | 0x381150 | — |
| block_7 | BlockNode | B7 | 0x381144 | — |
| block_8 | BlockNode | B8 | 0x38114c | — |
| block_9 | BlockNode | B9 | 0x38111c | — |
| stmt_0 | StmtNode | load | 0x381108 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x381108 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38110c | 2 |
| expr_5 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38110c | 3 |
| expr_7 | ExprNode | None (ram, 0x38114c, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38110c | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x381110 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381110 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x381114 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x381118 | 8 |
| expr_17 | ExprNode | None (ram, 0x381128, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x38111c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38111c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | load | 0x381128 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x381128 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38112c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x38112c | 14 |
| expr_29 | ExprNode | None (ram, 0x38114c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x381130 | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_32 | StmtNode | load | 0x381130 | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x381130 | 17 |
| expr_35 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x381130 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38113c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x381140 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x381144 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x381150 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x381150 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x381150 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x381150 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x381158 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x381158 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x381158 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x381158 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x381108 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x38110c | (unique, 0x1000004b, 1) = int_equal((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 1) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38110c | if ((unique, 0x1000004b, 1)) goto (ram, 0x38114c, 1) |  | (ram, 0x38114c, 1), (unique, 0x1000004b, 1) | inferred |
| 4 | 0x38110c | (unique, 0x10000043, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x381110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x381110 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 7 | 0x381114 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x381118 | if ((register, 0x108, 1)) goto (ram, 0x381128, 1) |  | (ram, 0x381128, 1), (register, 0x108, 1) | inferred |
| 9 | 0x38111c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x38111c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x58, 8) | inferred |
| 11 | 0x381128 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x381128 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x30, 8) | inferred |
| 13 | 0x38112c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x38112c | if ((unique, 0x31600, 1)) goto (ram, 0x38114c, 1) |  | (ram, 0x38114c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x381130 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 16 | 0x381130 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x381130 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 18 | 0x381130 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 19 | 0x38113c | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4010, 8), (unique, 0x47c00, 4),... | inferred |
| 20 | 0x381140 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x381144 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x381150 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x381150 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x381150 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x381150 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x381158 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x381158 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x381158 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x381158 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3810f8\n0x38110c"]
    BB1["Block 1\n0x38110c\n0x38110c"]
    BB2["Block 2\n0x38114c\n0x381158"]
    BB3["Block 3\n0x381110\n0x381118"]
    BB4["Block 4\n0x381128\n0x38112c"]
    BB5["Block 5\n0x381130\n0x381144"]
    BB6["Block 6\n0x381150\n0x381158"]
    BB7["Block 7\n0x381144\n0x381158"]
    BB8["Block 8\n0x38114c\n0x381158"]
    BB9["Block 9\n0x38111c\n0x381120"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3810f8 | 0x38110c | 0 | 1 |
| 1 | 0x38110c | 0x38110c | 2 | 2 |
| 2 | 0x38114c | 0x381158 | 1 | 0 |
| 3 | 0x381110 | 0x381118 | 1 | 2 |
| 4 | 0x381128 | 0x38112c | 1 | 2 |
| 5 | 0x381130 | 0x381144 | 1 | 2 |
| 6 | 0x381150 | 0x381158 | 1 | 0 |
| 7 | 0x381144 | 0x381158 | 1 | 0 |
| 8 | 0x38114c | 0x381158 | 1 | 0 |
| 9 | 0x38111c | 0x381120 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3810f8\n0x38110f"]
    BB1["Block 1\n0x381110\n0x38111b"]
    BB2["Block 2\n0x38111c\n0x381123"]
    BB3["Block 3\n0x381124\n0x381127"]
    BB4["Block 4\n0x381128\n0x38112f"]
    BB5["Block 5\n0x381130\n0x38114b"]
    BB6["Block 6\n0x38114c\n0x38114f"]
    BB7["Block 7\n0x381150\n0x38115b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3810f8 | 0x38110f | 6 |
| 1 | 0x381110 | 0x38111b | 3 |
| 2 | 0x38111c | 0x381123 | 2 |
| 3 | 0x381124 | 0x381127 | 1 |
| 4 | 0x381128 | 0x38112f | 2 |
| 5 | 0x381130 | 0x38114b | 7 |
| 6 | 0x38114c | 0x38114f | 1 |
| 7 | 0x381150 | 0x38115b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | id | typedef RwUInt32 dword |
| parameter | obj | void * |
| parameter | extraData | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryInvokeRights["_rwPluginRegistryInvokeRights"]
    _rwPluginRegistryInvokeRights_caller["_rwPluginRegistryInvokeRights"]
    _rwPluginRegistryInvokeRights_caller --> _rwPluginRegistryInvokeRights
    None_callee[""]
    _rwPluginRegistryInvokeRights --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryInvokeRights` | `—` | `0x326960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x38113c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944560` | — | — | DATA | No | Yes |
| `0x32696c` | _rwPluginRegistryInvokeRights | — | COMPUTED_CALL | Yes | Yes |
| `0x8695e8` | — | — | INDIRECTION | No | Yes |
| `0x8920e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwPluginRegistryInvokeRights | — | WRITE | Yes | Yes |
