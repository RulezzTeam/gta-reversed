# Function: `SkinAtomicAlways`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d8ac` |
| **Signature** | `RwBool SkinAtomicAlways(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x35d8ac` .. `0x35d943` |

## Function Metadata

**Comment:**

rpskin.cpp:799
DWARF DIE: 93526
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d8ac
 * Signature: RwBool SkinAtomicAlways(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetPluginOffset @ 0x31a770 | (global)
 * CALLEE: RpAtomicGetPluginOffset @ 0x32f6e0 | (global)
 * CALLEE: _rpSkinPipelinesAttach @ 0x31dee0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpSkinType | RpSkinType
 * TYPE: void * | void
 */

/* rpskin.cpp:799
   DWARF DIE: 93526
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool SkinAtomicAlways(void *object,RwInt32 offset,RwInt32 size)

{
  RwInt32 RVar1;
  RpSkinType type;
  
                    /* Unresolved local var: RpSkinType type@[???]
                       Unresolved local var: RpAtomic * atomic@[???] */
                    /* Begin: inline RwBool MatfxPluginIsAttached(void) */
  RVar1 = RwEngineGetPluginOffset(0x120);
  type = rpSKINTYPEGENERIC;
  if (RVar1 != -1) {
    RVar1 = RpAtomicGetPluginOffset(0x120);
    type = rpSKINTYPEGENERIC;
    if (*(char *)((long)object + (long)RVar1) != '\0') {
      type = rpSKINTYPEMATFX;
    }
  }
                    /* Begin: inline RpAtomic * SkinAtomicSetup(RpAtomic * atomic, RpSkinType type)
                       Unresolved local var: RpGeometry * geometry@[???] */
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpSkin * skin@[???]
                       Begin: inline RpSkin * RpSkinGeometryGetSkin(RpGeometry * geometry) */
  if ((*(long *)((long)object + 0x30) != 0) &&
     (*(long *)(*(long *)((long)object + 0x30) + (long)_rpSkinGlobals.geometryOffset) != 0)) {
                    /* Begin: inline RpAtomic * SkinAtomicAttachBestPipeForAttachedPlugins(RpAtomic
                       * atomic, RpSkinType type)
                       Begin: inline RwBool MatfxPluginIsAttached(void) */
    RVar1 = RwEngineGetPluginOffset(0x120);
    if ((type == rpSKINTYPEMATFX) && (RVar1 == -1)) {
      type = rpSKINTYPEGENERIC;
    }
    else {
                    /* Begin: inline RwBool ToonPluginIsAttached(void) */
      RwEngineGetPluginOffset(0x12e);
    }
    _rpSkinPipelinesAttach(object,type);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d8c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x120, 4)` | Direct function call |
| 1 | `0x35d8c0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35d8c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3 | `0x35d8c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x35d8cc` | **CBRANCH** | `` | `(ram, 0x35d8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35d8d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f6e0, 8), (const, 0x120, 4)` | Direct function call |
| 6 | `0x35d8d4` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35d8d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x35d8d8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (unique, 0xb700, 8)` | Integer addition |
| 9 | `0x35d8d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x35d8d8` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x35d8d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 12 | `0x35d8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x35d8e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35d8e0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 15 | `0x35d8e0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x35d8e4` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x30, 8)` | Integer addition |
| 17 | `0x35d8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x35d8e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x35d8e4` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35d8e4` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x35d8e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 22 | `0x35d8e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x35d8e8` | **CBRANCH** | `` | `(ram, 0x35d934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x35d8f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x35d8f8` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 26 | `0x35d8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x35d8f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 28 | `0x35d8fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x35d8fc` | **CBRANCH** | `` | `(ram, 0x35d934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x35d904` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x120, 4)` | Direct function call |
| 31 | `0x35d904` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35d908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 33 | `0x35d90c` | **CBRANCH** | `` | `(ram, 0x35d920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x35d910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 35 | `0x35d914` | **CBRANCH** | `` | `(ram, 0x35d920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35d918` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x35d91c` | **BRANCH** | `` | `(ram, 0x35d928, 1)` | Unconditional jump to target address |
| 38 | `0x35d924` | **CALL** | `` | `(ram, 0x31a770, 8), (const, 0x12e, 4)` | Direct function call |
| 39 | `0x35d924` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35d928` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35d928` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35d930` | **CALL** | `` | `(ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 43 | `0x35d930` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35d934` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x35d940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x35d940` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 47 | `0x35d940` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| type | (unique, 0x34700, 4) | ? | — | 58 | 340 | 282 |
| type | (register, 0x40a0, 4) | ? | — | 109 | 341 | 232 |
| type | (register, 0x40a0, 4) | ? | — | 341 | 342 | 1 |
| type | (register, 0x40a0, 4) | ? | — | 85 | 341 | 256 |
| type | (register, 0x40a0, 4) | ? | — | 340 | 343 | 3 |
| type | (register, 0x40a0, 4) | ? | — | 322 | 340 | 18 |
| RVar1 | (register, 0x4000, 4) | ? | — | 22 | 28 | 6 |
| RVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 79 | 97 | 18 |
| object | (register, 0x4000, 8) | ? | — | 109 | 394 | 285 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| type | (register, 0x40a0, 4) | 0x35d928 | CALL@0x35d930 |
| type | (register, 0x40a0, 4) | 0x35d8e4 | INT_EQUAL@0x35d908, MULTIEQUAL@0x35d928 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 22

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d8ac | — |
| block_1 | BlockNode | B1 | 0x35d8d0 | — |
| block_2 | BlockNode | B2 | 0x35d8e0 | — |
| block_3 | BlockNode | B3 | 0x35d8e4 | — |
| block_4 | BlockNode | B4 | 0x35d8ec | — |
| block_5 | BlockNode | B5 | 0x35d900 | — |
| block_6 | BlockNode | B6 | 0x35d910 | — |
| block_7 | BlockNode | B7 | 0x35d920 | — |
| block_8 | BlockNode | B8 | 0x35d918 | — |
| block_9 | BlockNode | B9 | 0x35d928 | — |
| block_10 | BlockNode | B10 | 0x35d934 | — |
| stmt_0 | StmtNode | call | 0x35d8c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x120, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35d8c0 | 1 |
| expr_3 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35d8c4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d8c8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x35d8cc | 4 |
| expr_9 | ExprNode | None (ram, 0x35d8e4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x35d8d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32f6e0, 8), (const, 0x120, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35d8d4 | 6 |
| expr_13 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35d8d8 | 7 |
| expr_15 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35d8d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (unique, 0xb700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35d8d8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35d8d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35d8d8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35d8dc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x35d8e0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x35d8e0 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35d8e0 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35d8e4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35d8e4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35d8e4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x35d8e4 | 19 |
| expr_39 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35d8e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35d8e4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35d8e8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35d8e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x35d934, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35d8f4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35d8f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | load | 0x35d8f8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35d8f8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35d8fc | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x35d8fc | 29 |
| expr_59 | ExprNode | None (ram, 0x35d934, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x35d904 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x120, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35d904 | 31 |
| expr_63 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35d908 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x35d90c | 33 |
| expr_67 | ExprNode | None (ram, 0x35d920, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x35d910 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x35d914 | 35 |
| expr_71 | ExprNode | None (ram, 0x35d920, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x35d918 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x35d91c | 37 |
| expr_75 | ExprNode | None (ram, 0x35d928, 1) | — | — |
| stmt_76 | StmtNode | call | 0x35d924 | 38 |
| expr_77 | ExprNode | None (ram, 0x31a770, 8), (const, 0x12e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35d924 | 39 |
| expr_79 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35d928 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35d928 | 41 |
| expr_83 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x35d930 | 42 |
| expr_85 | ExprNode | None (ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35d930 | 43 |
| expr_87 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35d934 | 44 |
| expr_89 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_90 | StmtNode | return | 0x35d940 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35d940 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35d940 | 47 |
| expr_95 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d8c0 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x120, 4) | inferred |
| 1 | 0x35d8c0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x16, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x16, 4) | inferred |
| 2 | 0x35d8c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x35d8c8 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x35d8cc | if ((register, 0x108, 1)) goto (ram, 0x35d8e4, 1) |  | (ram, 0x35d8e4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x35d8d4 | (register, 0x4000, 4) = (ram, 0x32f6e0, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x32f6e0, 8), (const, 0x120, 4) | inferred |
| 6 | 0x35d8d4 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x25, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x25, 4) | inferred |
| 7 | 0x35d8d8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x35d8d8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (unique, 0xb700, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (unique, 0xb700, 8) | exact |
| 9 | 0x35d8d8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x35d8d8 | (unique, 0x10000039, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x35d8d8 | (unique, 0xe300, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8) | inferred |
| 12 | 0x35d8dc | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 13 | 0x35d8e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x35d8e0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 15 | 0x35d8e0 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x35d8e4 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (const, 0x30, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x30, 8) | exact |
| 17 | 0x35d8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x35d8e4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 19 | 0x35d8e4 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 20 | 0x35d8e4 | (unique, 0x10000049, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x35d8e4 | (unique, 0xc200, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8) | inferred |
| 22 | 0x35d8e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35d8e8 | if ((unique, 0x31600, 1)) goto (ram, 0x35d934, 1) |  | (ram, 0x35d934, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x35d8f4 | (register, 0x4048, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4048, 8) | (ram, 0x9947a0, 4) | inferred |
| 25 | 0x35d8f8 | (unique, 0x10000059, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 26 | 0x35d8f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x35d8f8 | (unique, 0xe300, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8) | inferred |
| 28 | 0x35d8fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x35d8fc | if ((unique, 0x31600, 1)) goto (ram, 0x35d934, 1) |  | (ram, 0x35d934, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x35d904 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x120, 4) | inferred |
| 31 | 0x35d904 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x4f, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x35d908 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 33 | 0x35d90c | if ((register, 0x108, 1)) goto (ram, 0x35d920, 1) |  | (ram, 0x35d920, 1), (register, 0x108, 1) | inferred |
| 34 | 0x35d910 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x35d914 | if ((register, 0x108, 1)) goto (ram, 0x35d920, 1) |  | (ram, 0x35d920, 1), (register, 0x108, 1) | inferred |
| 36 | 0x35d918 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x35d91c | branch((ram, 0x35d928, 1)) |  | (ram, 0x35d928, 1) | inferred |
| 38 | 0x35d924 | (ram, 0x31a770, 8)((const, 0x12e, 4)) |  | (ram, 0x31a770, 8), (const, 0x12e, 4) | inferred |
| 39 | 0x35d924 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x80, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x80, 4) | inferred |
| 40 | 0x35d928 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 41 | 0x35d928 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 42 | 0x35d930 | (ram, 0x31dee0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 43 | 0x35d930 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x6d, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x6d, 4) | inferred |
| 44 | 0x35d934 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 45 | 0x35d940 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x35d940 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 47 | 0x35d940 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x35d8ac\n0x35d8cc"]
    BB1["Block 1\n0x35d8d0\n0x35d8e0"]
    BB2["Block 2\n0x35d8e0\n0x35d8e0"]
    BB3["Block 3\n0x35d8e4\n0x35d8e8"]
    BB4["Block 4\n0x35d8ec\n0x35d8fc"]
    BB5["Block 5\n0x35d900\n0x35d90c"]
    BB6["Block 6\n0x35d910\n0x35d914"]
    BB7["Block 7\n0x35d920\n0x35d924"]
    BB8["Block 8\n0x35d918\n0x35d91c"]
    BB9["Block 9\n0x35d928\n0x35d930"]
    BB10["Block 10\n0x35d934\n0x35d940"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d8ac | 0x35d8cc | 0 | 2 |
| 1 | 0x35d8d0 | 0x35d8e0 | 1 | 2 |
| 2 | 0x35d8e0 | 0x35d8e0 | 1 | 1 |
| 3 | 0x35d8e4 | 0x35d8e8 | 3 | 2 |
| 4 | 0x35d8ec | 0x35d8fc | 1 | 2 |
| 5 | 0x35d900 | 0x35d90c | 1 | 2 |
| 6 | 0x35d910 | 0x35d914 | 1 | 2 |
| 7 | 0x35d920 | 0x35d924 | 2 | 1 |
| 8 | 0x35d918 | 0x35d91c | 1 | 1 |
| 9 | 0x35d928 | 0x35d930 | 2 | 1 |
| 10 | 0x35d934 | 0x35d940 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35d8ac\n0x35d8cf"]
    BB1["Block 1\n0x35d8d0\n0x35d8e3"]
    BB2["Block 2\n0x35d8e4\n0x35d8eb"]
    BB3["Block 3\n0x35d8ec\n0x35d8ff"]
    BB4["Block 4\n0x35d900\n0x35d90f"]
    BB5["Block 5\n0x35d910\n0x35d917"]
    BB6["Block 6\n0x35d918\n0x35d91f"]
    BB7["Block 7\n0x35d920\n0x35d927"]
    BB8["Block 8\n0x35d928\n0x35d933"]
    BB9["Block 9\n0x35d934\n0x35d943"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d8ac | 0x35d8cf | 9 |
| 1 | 0x35d8d0 | 0x35d8e3 | 5 |
| 2 | 0x35d8e4 | 0x35d8eb | 2 |
| 3 | 0x35d8ec | 0x35d8ff | 5 |
| 4 | 0x35d900 | 0x35d90f | 4 |
| 5 | 0x35d910 | 0x35d917 | 2 |
| 6 | 0x35d918 | 0x35d91f | 2 |
| 7 | 0x35d920 | 0x35d927 | 2 |
| 8 | 0x35d928 | 0x35d933 | 3 |
| 9 | 0x35d934 | 0x35d943 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x32f6e0, 8) |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31dee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinAtomicAlways["SkinAtomicAlways"]
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinAtomicAlways -->|"call"| RwEngineGetPluginOffset_callee
    RpAtomicGetPluginOffset_callee["RpAtomicGetPluginOffset"]
    SkinAtomicAlways -->|"call"| RpAtomicGetPluginOffset_callee
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinAtomicAlways -->|"call"| RwEngineGetPluginOffset_callee
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinAtomicAlways -->|"call"| RwEngineGetPluginOffset_callee
    _rpSkinPipelinesAttach_callee["_rpSkinPipelinesAttach"]
    SkinAtomicAlways -->|"call"| _rpSkinPipelinesAttach_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d8c0` | No | Yes | RwEngineGetPluginOffset |
| `RpAtomicGetPluginOffset` | `—` | `0x32f6e0` | `0x35d8d4` | No | Yes | RpAtomicGetPluginOffset |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d904` | No | Yes | RwEngineGetPluginOffset |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d924` | No | Yes | RwEngineGetPluginOffset |
| `_rpSkinPipelinesAttach` | `—` | `0x31dee0` | `0x35d930` | No | Yes | _rpSkinPipelinesAttach |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868008` | — | — | INDIRECTION | No | Yes |
| `0x88cb38` | — | — | DATA | No | Yes |
| `0x35d47c` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SkinAtomicAlways | — | WRITE | Yes | Yes |
