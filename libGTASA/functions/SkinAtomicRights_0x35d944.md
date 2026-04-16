# Function: `SkinAtomicRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d944` |
| **Signature** | `RwBool SkinAtomicRights(void * object, RwInt32 offset, RwInt32 size, RwUInt32 extraData)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x35d944` .. `0x35d9bf` |

## Function Metadata

**Comment:**

rpskin.cpp:833
DWARF DIE: 93643
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d944
 * Signature: RwBool SkinAtomicRights(void * object, RwInt32 offset, RwInt32 size, RwUInt32 extraData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetPluginOffset @ 0x31a770 | (global)
 * CALLEE: _rpSkinPipelinesAttach @ 0x31dee0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* rpskin.cpp:833
   DWARF DIE: 93643
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool SkinAtomicRights(void *object,RwInt32 offset,RwInt32 size,RwUInt32 extraData)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RpSkinType type@[???]
                       Unresolved local var: RpAtomic * atomic@[???] */
                    /* Begin: inline RpAtomic * SkinAtomicSetup(RpAtomic * atomic, RpSkinType type)
                       Unresolved local var: RpGeometry * geometry@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSkin * skin@[???]
                       Begin: inline RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry) */
  if ((*(long *)((long)object + 0x30) != 0) &&
     (*(long *)(*(long *)((long)object + 0x30) + (long)_rpSkinGlobals.geometryOffset) != 0)) {
                    /* Begin: inline RpAtomic * SkinAtomicAttachBestPipeForAttachedPlugins(RpAtomic
                       * atomic, RpSkinType type)
                       Begin: inline RwBool MatfxPluginIsAttached(void) */
    RVar1 = RwEngineGetPluginOffset(0x120);
    if ((extraData == 2) && (RVar1 == -1)) {
      extraData = rpSKINTYPEGENERIC;
    }
    else {
                    /* Begin: inline RwBool ToonPluginIsAttached(void) */
      RVar1 = RwEngineGetPluginOffset(0x12e);
      if (RVar1 == -1 && extraData == 3) {
        extraData = rpSKINTYPEGENERIC;
      }
    }
    _rpSkinPipelinesAttach(object,extraData);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d954` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x35d954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x35d954` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x35d954` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 4 | `0x35d95c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x35d95c` | **CBRANCH** | `` | `(ram, 0x35d9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35d968` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x35d96c` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 8 | `0x35d96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x35d96c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 10 | `0x35d970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x35d970` | **CBRANCH** | `` | `(ram, 0x35d9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x35d978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x120, 4)` | Direct function call |
| 13 | `0x35d978` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35d97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 15 | `0x35d980` | **CBRANCH** | `` | `(ram, 0x35d994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x35d984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x35d988` | **CBRANCH** | `` | `(ram, 0x35d994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35d98c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x35d990` | **BRANCH** | `` | `(ram, 0x35d9a8, 1)` | Unconditional jump to target address |
| 20 | `0x35d998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x12e, 4)` | Direct function call |
| 21 | `0x35d998` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35d99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x35d9a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 24 | `0x35d9a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 25 | `0x35d9a4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x35d9a4` | **BOOL_AND** | `(unique, 0x10000029, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 27 | `0x35d9a8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4018, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35d9a8` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35d9ac` | **CALL** | `` | `(ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 30 | `0x35d9ac` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35d9b0` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35d9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x35d9bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x35d9bc` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 69 | 344 | 275 |
| RVar1 | (register, 0x4000, 4) | ? | — | 40 | 58 | 18 |
| RVar1 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| extraData | (unique, 0x3c500, 4) | ? | — | 124 | 306 | 182 |
| extraData | (register, 0x4008, 4) | ? | — | 69 | 306 | 237 |
| extraData | (register, 0x4008, 4) | ? | — | 306 | 307 | 1 |
| extraData | (register, 0x4018, 4) | ? | — | 46 | 309 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| extraData | typedef RwUInt32 dword | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| extraData | (register, 0x4008, 4) | 0x35d9a8 | CALL@0x35d9ac |

### SSA Def-Use Graph

Nodes: 9 | Edges: 15

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d944 | — |
| block_1 | BlockNode | B1 | 0x35d960 | — |
| block_2 | BlockNode | B2 | 0x35d974 | — |
| block_3 | BlockNode | B3 | 0x35d984 | — |
| block_4 | BlockNode | B4 | 0x35d994 | — |
| block_5 | BlockNode | B5 | 0x35d9a4 | — |
| block_6 | BlockNode | B6 | 0x35d98c | — |
| block_7 | BlockNode | B7 | 0x35d9a8 | — |
| block_8 | BlockNode | B8 | 0x35d9b0 | — |
| stmt_0 | StmtNode | assignment | 0x35d954 | 0 |
| expr_1 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x35d954 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35d954 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d954 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d95c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x35d95c | 5 |
| expr_11 | ExprNode | None (ram, 0x35d9b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x35d968 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35d96c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35d96c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35d96c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35d970 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x35d970 | 11 |
| expr_23 | ExprNode | None (ram, 0x35d9b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x35d978 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x120, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35d978 | 13 |
| expr_27 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35d97c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x35d980 | 15 |
| expr_31 | ExprNode | None (ram, 0x35d994, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x35d984 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35d988 | 17 |
| expr_35 | ExprNode | None (ram, 0x35d994, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35d98c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x35d990 | 19 |
| expr_39 | ExprNode | None (ram, 0x35d9a8, 1) | — | — |
| stmt_40 | StmtNode | call | 0x35d998 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x12e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35d998 | 21 |
| expr_43 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35d99c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35d9a0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x35d9a4 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x10000029, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x35d9a4 | 25 |
| expr_51 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35d9a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000029, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x35d9a8 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4018, 4), (unique, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x35d9a8 | 28 |
| expr_57 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x35d9ac | 29 |
| expr_59 | ExprNode | None (ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35d9ac | 30 |
| expr_61 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35d9b0 | 31 |
| expr_63 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_64 | StmtNode | return | 0x35d9bc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35d9bc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35d9bc | 34 |
| expr_69 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d954 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (const, 0x30, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x30, 8) | exact |
| 1 | 0x35d954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x35d954 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x35d954 | (unique, 0xc200, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8) | inferred |
| 4 | 0x35d95c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35d95c | if ((unique, 0x31600, 1)) goto (ram, 0x35d9b0, 1) |  | (ram, 0x35d9b0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x35d968 | (register, 0x4048, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4048, 8) | (ram, 0x9947a0, 4) | inferred |
| 7 | 0x35d96c | (unique, 0x1000003c, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 8 | 0x35d96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x35d96c | (unique, 0xe300, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8) | inferred |
| 10 | 0x35d970 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x35d970 | if ((unique, 0x31600, 1)) goto (ram, 0x35d9b0, 1) |  | (ram, 0x35d9b0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x35d978 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x120, 4) | inferred |
| 13 | 0x35d978 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x28, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x28, 4) | inferred |
| 14 | 0x35d97c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 15 | 0x35d980 | if ((register, 0x108, 1)) goto (ram, 0x35d994, 1) |  | (ram, 0x35d994, 1), (register, 0x108, 1) | inferred |
| 16 | 0x35d984 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x35d988 | if ((register, 0x108, 1)) goto (ram, 0x35d994, 1) |  | (ram, 0x35d994, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35d98c | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x35d990 | branch((ram, 0x35d9a8, 1)) |  | (ram, 0x35d9a8, 1) | inferred |
| 20 | 0x35d998 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x12e, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x12e, 4) | inferred |
| 21 | 0x35d998 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x58, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x58, 4) | inferred |
| 22 | 0x35d99c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x35d9a0 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 24 | 0x35d9a4 | if ((unique, 0x10000029, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000029, 1) | inferred |
| 25 | 0x35d9a4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x35d9a4 | (unique, 0x10000029, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000029, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 27 | 0x35d9a8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4018, 4), (unique, 0x3c500, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4018, 4), (unique, 0x3c500, 4) | inferred |
| 28 | 0x35d9a8 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 29 | 0x35d9ac | (ram, 0x31dee0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 30 | 0x35d9ac | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x45, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x45, 4) | inferred |
| 31 | 0x35d9b0 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 32 | 0x35d9bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x35d9bc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x35d9bc | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x35d944\n0x35d95c"]
    BB1["Block 1\n0x35d960\n0x35d970"]
    BB2["Block 2\n0x35d974\n0x35d980"]
    BB3["Block 3\n0x35d984\n0x35d988"]
    BB4["Block 4\n0x35d994\n0x35d9a4"]
    BB5["Block 5\n0x35d9a4\n0x35d9a4"]
    BB6["Block 6\n0x35d98c\n0x35d990"]
    BB7["Block 7\n0x35d9a8\n0x35d9ac"]
    BB8["Block 8\n0x35d9b0\n0x35d9bc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d944 | 0x35d95c | 0 | 2 |
| 1 | 0x35d960 | 0x35d970 | 1 | 2 |
| 2 | 0x35d974 | 0x35d980 | 1 | 2 |
| 3 | 0x35d984 | 0x35d988 | 1 | 2 |
| 4 | 0x35d994 | 0x35d9a4 | 2 | 2 |
| 5 | 0x35d9a4 | 0x35d9a4 | 1 | 1 |
| 6 | 0x35d98c | 0x35d990 | 1 | 1 |
| 7 | 0x35d9a8 | 0x35d9ac | 3 | 1 |
| 8 | 0x35d9b0 | 0x35d9bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35d944\n0x35d95f"]
    BB1["Block 1\n0x35d960\n0x35d973"]
    BB2["Block 2\n0x35d974\n0x35d983"]
    BB3["Block 3\n0x35d984\n0x35d98b"]
    BB4["Block 4\n0x35d98c\n0x35d993"]
    BB5["Block 5\n0x35d994\n0x35d9a7"]
    BB6["Block 6\n0x35d9a8\n0x35d9af"]
    BB7["Block 7\n0x35d9b0\n0x35d9bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d944 | 0x35d95f | 7 |
| 1 | 0x35d960 | 0x35d973 | 5 |
| 2 | 0x35d974 | 0x35d983 | 4 |
| 3 | 0x35d984 | 0x35d98b | 2 |
| 4 | 0x35d98c | 0x35d993 | 2 |
| 5 | 0x35d994 | 0x35d9a7 | 5 |
| 6 | 0x35d9a8 | 0x35d9af | 2 |
| 7 | 0x35d9b0 | 0x35d9bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | extraData | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31dee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinAtomicRights["SkinAtomicRights"]
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinAtomicRights -->|"call"| RwEngineGetPluginOffset_callee
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinAtomicRights -->|"call"| RwEngineGetPluginOffset_callee
    _rpSkinPipelinesAttach_callee["_rpSkinPipelinesAttach"]
    SkinAtomicRights -->|"call"| _rpSkinPipelinesAttach_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d978` | No | Yes | RwEngineGetPluginOffset |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d998` | No | Yes | RwEngineGetPluginOffset |
| `_rpSkinPipelinesAttach` | `—` | `0x31dee0` | `0x35d9ac` | No | Yes | _rpSkinPipelinesAttach |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868010` | — | — | INDIRECTION | No | Yes |
| `0x88cb58` | — | — | DATA | No | Yes |
| `0x35d48c` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SkinAtomicRights | — | WRITE | Yes | Yes |
