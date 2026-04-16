# Function: `writeNativeTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36cad0` |
| **Signature** | `RwTexture * writeNativeTexture(RwTexture * texture, void * data)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x36cad0` .. `0x36cb97` |

## Function Metadata

**Comment:**

babintex.cpp:953
DWARF DIE: d0603
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36cad0
 * Signature: RwTexture * writeNativeTexture(RwTexture * texture, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 */

/* babintex.cpp:953
   DWARF DIE: d0603
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * writeNativeTexture(RwTexture *texture,void *data)

{
  int iVar1;
  RwInt32 RVar2;
  RwStream *pRVar3;
  RwPluginRegistry *pRVar4;
  int local_24;
  
                    /* Unresolved local var: nativeTextureWriteInfo * info@[???]
                       Unresolved local var: RwUInt32 length@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x148))(&local_24,texture,0);
  if (iVar1 != 0) {
    RVar2 = _rwPluginRegistryGetSize(&textureTKList,texture);
    local_24 = RVar2 + local_24 + 0xc;
    pRVar3 = _rwStreamWriteVersionedChunkHeader(*(RwStream **)data,0x15,local_24,0x36003,0xffff);
    if (((pRVar3 != (RwStream *)0x0) &&
        (iVar1 = (**(code **)((long)RwEngineInstance + 0x158))(*(undefined8 *)data,texture,local_24)
        , iVar1 != 0)) &&
       (pRVar4 = _rwPluginRegistryWriteDataChunks(&textureTKList,*(RwStream **)data,texture),
       pRVar4 != (RwPluginRegistry *)0x0)) {
      return texture;
    }
  }
  *(undefined4 *)((long)data + 8) = 0;
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36caf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36cb00` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x148, 8)` | Integer addition |
| 2 | `0x36cb00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36cb00` | **CAST** | `(unique, 0x10000048, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36cb00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 5 | `0x36cb04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 6 | `0x36cb04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36cb04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36cb08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x36cb08` | **CBRANCH** | `` | `(ram, 0x36cb7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36cb18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x36cb18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36cb18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36cb18` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36cb2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer addition |
| 15 | `0x36cb30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x36cb38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 17 | `0x36cb38` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x36cb40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x15, 4), (unique,...` | Direct function call |
| 19 | `0x36cb40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x22f00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36cb40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36cb44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x36cb44` | **CBRANCH** | `` | `(ram, 0x36cb7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x36cb4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 24 | `0x36cb4c` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x36cb58` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x158, 8)` | Integer addition |
| 26 | `0x36cb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x36cb58` | **CAST** | `(unique, 0x10000068, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x36cb58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 29 | `0x36cb5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 30 | `0x36cb5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36cb5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36cb60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x36cb60` | **CBRANCH** | `` | `(ram, 0x36cb7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x36cb68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 35 | `0x36cb68` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x36cb74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x10000038, 8), (register, 0x4008, 8), (...` | Direct function call |
| 37 | `0x36cb74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36cb74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36cb74` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36cb78` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x36cb78` | **CBRANCH** | `` | `(ram, 0x36cb84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x36cb7c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x36cb80` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Integer addition |
| 44 | `0x36cb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x36cb80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36cb80` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x36cb80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 48 | `0x36cb84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x36cb84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 50 | `0x36cb84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x36cb94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x36cb94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 53 | `0x36cb94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 54 | `0x36cb94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (unique, 0x22f00, 4) | ? | — | 70 | 286 | 216 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 284 | 284 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 284 | 285 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 63 | 285 | 222 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 97 | 287 | 190 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 287 | 288 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 288 | 288 | 0 |
| texture | (register, 0x4000, 8) | ? | — | 43 | 334 | 291 |
| data | (register, 0x4008, 8) | ? | — | 342 | 347 | 5 |
| RVar2 | (register, 0x4000, 4) | ? | — | 51 | 63 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 82 | 83 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| pRVar4 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36cad0 | — |
| block_1 | BlockNode | B1 | 0x36cb0c | — |
| block_2 | BlockNode | B2 | 0x36cb48 | — |
| block_3 | BlockNode | B3 | 0x36cb64 | — |
| block_4 | BlockNode | B4 | 0x36cb84 | — |
| block_5 | BlockNode | B5 | 0x36cb7c | — |
| stmt_0 | StmtNode | assignment | 0x36caf0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36cb00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x148, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36cb00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36cb00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36cb00 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36cb04 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x36cb04 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36cb04 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36cb08 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36cb08 | 9 |
| expr_19 | ExprNode | None (ram, 0x36cb7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x36cb18 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000030, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x36cb18 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36cb18 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36cb18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36cb2c | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36cb30 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_32 | StmtNode | load | 0x36cb38 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36cb38 | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | call | 0x36cb40 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x15... | — | — |
| stmt_38 | StmtNode | assignment | 0x36cb40 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x22f00, 4), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36cb40 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36cb44 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x36cb44 | 22 |
| expr_45 | ExprNode | None (ram, 0x36cb7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x36cb4c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36cb4c | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36cb58 | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x158, 8) | — | — |
| stmt_52 | StmtNode | load | 0x36cb58 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36cb58 | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36cb58 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8) | — | — |
| stmt_58 | StmtNode | call | 0x36cb5c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x36cb5c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36cb5c | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36cb60 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x36cb60 | 33 |
| expr_67 | ExprNode | None (ram, 0x36cb7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x36cb68 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36cb68 | 35 |
| expr_71 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | call | 0x36cb74 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x10000038, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x36cb74 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36cb74 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36cb74 | 39 |
| expr_79 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36cb78 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x36cb78 | 41 |
| expr_83 | ExprNode | None (ram, 0x36cb84, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x36cb7c | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x36cb80 | 43 |
| expr_87 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x36cb80 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36cb80 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36cb80 | 46 |
| expr_93 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36cb80 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36cb84 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36cb84 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36cb84 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x36cb94 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36cb94 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36cb94 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | return | 0x36cb94 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36caf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x36cb00 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0x148, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x148, 8) | exact |
| 2 | 0x36cb00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36cb00 | (unique, 0x10000048, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000048, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36cb00 | (unique, 0xc200, 8) = cast((unique, 0x10000050, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8) | inferred |
| 5 | 0x36cb04 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 6 | 0x36cb04 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x36cb04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x36cb08 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36cb08 | if ((unique, 0x31500, 1)) goto (ram, 0x36cb7c, 1) |  | (ram, 0x36cb7c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x36cb18 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000030, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x36cb18 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | inferred |
| 12 | 0x36cb18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 13 | 0x36cb18 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 14 | 0x36cb2c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (stack, 0xffffffffffffffdc, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | exact |
| 15 | 0x36cb30 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 16 | 0x36cb38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 17 | 0x36cb38 | (unique, 0x10000058, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x36cb40 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4000, 8), (const, 0x15, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x15, 4), (uniqu... | inferred |
| 19 | 0x36cb40 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x22f00, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x22f00, 4), (const, 0x52, 4) | inferred |
| 20 | 0x36cb40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 21 | 0x36cb44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36cb44 | if ((unique, 0x31600, 1)) goto (ram, 0x36cb7c, 1) |  | (ram, 0x36cb7c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x36cb4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 24 | 0x36cb4c | (unique, 0x10000060, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x36cb58 | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (const, 0x158, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x158, 8) | exact |
| 26 | 0x36cb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x36cb58 | (unique, 0x10000068, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000068, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x36cb58 | (unique, 0xc200, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8) | inferred |
| 29 | 0x36cb5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 30 | 0x36cb5c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x61, 4) | inferred |
| 31 | 0x36cb5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 32 | 0x36cb60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x36cb60 | if ((unique, 0x31500, 1)) goto (ram, 0x36cb7c, 1) |  | (ram, 0x36cb7c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x36cb68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 35 | 0x36cb68 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x36cb74 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x10000038, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x10000038, 8), (register, 0x4008, 8),... | inferred |
| 37 | 0x36cb74 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4) | inferred |
| 38 | 0x36cb74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 39 | 0x36cb74 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 40 | 0x36cb78 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x36cb78 | if ((unique, 0x31400, 1)) goto (ram, 0x36cb84, 1) |  | (ram, 0x36cb84, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x36cb7c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 43 | 0x36cb80 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x8, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | exact |
| 44 | 0x36cb80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 45 | 0x36cb80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 46 | 0x36cb80 | (unique, 0x10000080, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x36cb80 | (unique, 0xc000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8) | inferred |
| 48 | 0x36cb84 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x36cb84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x36cb84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x36cb94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x36cb94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x36cb94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 54 | 0x36cb94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x36cad0\n0x36cb08"]
    BB1["Block 1\n0x36cb0c\n0x36cb44"]
    BB2["Block 2\n0x36cb48\n0x36cb60"]
    BB3["Block 3\n0x36cb64\n0x36cb78"]
    BB4["Block 4\n0x36cb84\n0x36cb94"]
    BB5["Block 5\n0x36cb7c\n0x36cb94"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36cad0 | 0x36cb08 | 0 | 2 |
| 1 | 0x36cb0c | 0x36cb44 | 1 | 2 |
| 2 | 0x36cb48 | 0x36cb60 | 1 | 2 |
| 3 | 0x36cb64 | 0x36cb78 | 1 | 2 |
| 4 | 0x36cb84 | 0x36cb94 | 1 | 0 |
| 5 | 0x36cb7c | 0x36cb94 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36cad0\n0x36cb0b"]
    BB1["Block 1\n0x36cb0c\n0x36cb47"]
    BB2["Block 2\n0x36cb48\n0x36cb63"]
    BB3["Block 3\n0x36cb64\n0x36cb7b"]
    BB4["Block 4\n0x36cb7c\n0x36cb83"]
    BB5["Block 5\n0x36cb84\n0x36cb97"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36cad0 | 0x36cb0b | 15 |
| 1 | 0x36cb0c | 0x36cb47 | 15 |
| 2 | 0x36cb48 | 0x36cb63 | 7 |
| 3 | 0x36cb64 | 0x36cb7b | 6 |
| 4 | 0x36cb7c | 0x36cb83 | 2 |
| 5 | 0x36cb84 | 0x36cb97 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    writeNativeTexture["writeNativeTexture"]
    None_callee[""]
    writeNativeTexture --->|"indirect"| None_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    writeNativeTexture -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    writeNativeTexture -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    None_callee[""]
    writeNativeTexture --->|"indirect"| None_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    writeNativeTexture -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36cb04` | Yes | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36cb18` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36cb40` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36cb5c` | Yes | No |  |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x36cb74` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868808` | — | — | INDIRECTION | No | Yes |
| `0x88eaa0` | — | — | DATA | No | Yes |
| `0x36ca64` | RwTexDictionaryStreamWrite | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | writeNativeTexture | — | WRITE | Yes | Yes |
