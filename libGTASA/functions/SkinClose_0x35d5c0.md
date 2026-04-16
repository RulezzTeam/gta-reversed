# Function: `SkinClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d5c0` |
| **Signature** | `void * SkinClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x35d5c0` .. `0x35d623` |

## Function Metadata

**Comment:**

rpskin.cpp:621
DWARF DIE: 92f2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d5c0
 * Signature: void * SkinClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinPipelinesDestroy @ 0x32c2b0 | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpskin.cpp:621
   DWARF DIE: 92f2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * SkinClose(void *instance,RwInt32 offset,RwInt32 size)

{
  _rpSkinGlobals.module.numInstances = _rpSkinGlobals.module.numInstances + -1;
  if (_rpSkinGlobals.module.numInstances == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwBool success@[???] */
    _rpSkinPipelinesDestroy();
    RwFreeListDestroy(_rpSkinGlobals.freeList);
    _rpSkinGlobals.freeList = (RwFreeList *)0x0;
    (**(code **)((long)RwEngineInstance + 0x250))(_rpSkinGlobals.matrixCache.unaligned);
    _rpSkinGlobals.matrixCache.unaligned = (SkinUnaligned)0x0;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d5dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x9947cc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x35d5e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x35d5e4` | **CBRANCH** | `` | `(ram, 0x35d614, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x35d5e8` | **CALL** | `` | `(ram, 0x32c2b0, 8)` | Direct function call |
| 4 | `0x35d5e8` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35d5e8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35d5e8` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(unique, 0x78c00, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35d5e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35d5f0` | **CALL** | `` | `(ram, 0x321f10, 8), (ram, 0x9947c0, 8)` | Direct function call |
| 9 | `0x35d5f0` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35d5f0` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35d5f0` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35d5f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35d5fc` | **COPY** | `(ram, 0x9947c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x35d608` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x250, 8)` | Integer addition |
| 15 | `0x35d608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x35d608` | **CAST** | `(unique, 0x10000020, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x35d608` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 18 | `0x35d60c` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9947b0, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x35d60c` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35d60c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35d60c` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35d60c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35d610` | **COPY** | `(ram, 0x9947b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x35d614` | **MULTIEQUAL** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (ram, 0x9947b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x35d614` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35d614` | **MULTIEQUAL** | `(ram, 0x9947cc, 4)` | `(unique, 0x78c00, 4), (ram, 0x9947cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35d614` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35d618` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x35d620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x35d620` | **COPY** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8)` | Direct copy/assignment of a value |
| 31 | `0x35d620` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 32 | `0x35d620` | **COPY** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4)` | Direct copy/assignment of a value |
| 33 | `0x35d620` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d5c0 | — |
| block_1 | BlockNode | B1 | 0x35d5e8 | — |
| block_2 | BlockNode | B2 | 0x35d614 | — |
| stmt_0 | StmtNode | assignment | 0x35d5dc | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9947cc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35d5e4 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x35d5e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x35d614, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | call | 0x35d5e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32c2b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d5e8 | 4 |
| expr_9 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35d5e8 | 5 |
| expr_11 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35d5e8 | 6 |
| expr_13 | ExprNode | (ram, 0x9947cc, 4) (unique, 0x78c00, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35d5e8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | call | 0x35d5f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f10, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35d5f0 | 9 |
| expr_19 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35d5f0 | 10 |
| expr_21 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35d5f0 | 11 |
| expr_23 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35d5f0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35d5fc | 13 |
| expr_27 | ExprNode | (ram, 0x9947c0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35d608 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x250, 8) | — | — |
| stmt_30 | StmtNode | load | 0x35d608 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35d608 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35d608 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8) | — | — |
| stmt_36 | StmtNode | call | 0x35d60c | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (ram, 0x9947b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35d60c | 19 |
| expr_39 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35d60c | 20 |
| expr_41 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35d60c | 21 |
| expr_43 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35d60c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35d610 | 23 |
| expr_47 | ExprNode | (ram, 0x9947b0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35d614 | 24 |
| expr_49 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (ram, 0x9947b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35d614 | 25 |
| expr_51 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35d614 | 26 |
| expr_53 | ExprNode | (ram, 0x9947cc, 4) (unique, 0x78c00, 4), (ram, 0x9947cc, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35d614 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35d618 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x35d620 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35d620 | 30 |
| expr_61 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35d620 | 31 |
| expr_63 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35d620 | 32 |
| expr_65 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35d620 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d5dc | (unique, 0x78c00, 4) = (ram, 0x9947cc, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x9947cc, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x35d5e4 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x35d5e4 | if ((unique, 0x31300, 1)) goto (ram, 0x35d614, 1) |  | (ram, 0x35d614, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x35d5e8 | (ram, 0x32c2b0, 8)() |  | (ram, 0x32c2b0, 8) | inferred |
| 4 | 0x35d5e8 | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x21, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x21, 4) | inferred |
| 5 | 0x35d5e8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x21, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x21, 4) | inferred |
| 6 | 0x35d5e8 | (ram, 0x9947cc, 4) = indirect((unique, 0x78c00, 4), (const, 0x21, 4)) | (ram, 0x9947cc, 4) | (unique, 0x78c00, 4), (const, 0x21, 4) | inferred |
| 7 | 0x35d5e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 8 | 0x35d5f0 | (ram, 0x321f10, 8)((ram, 0x9947c0, 8)) |  | (ram, 0x321f10, 8), (ram, 0x9947c0, 8) | inferred |
| 9 | 0x35d5f0 | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x25, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x25, 4) | inferred |
| 10 | 0x35d5f0 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x25, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x35d5f0 | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x25, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x25, 4) | inferred |
| 12 | 0x35d5f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 13 | 0x35d5fc | (ram, 0x9947c0, 8) = copy((const, 0x0, 8)) | (ram, 0x9947c0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x35d608 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x250, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x250, 8) | exact |
| 15 | 0x35d608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x35d608 | (unique, 0x10000020, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000020, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x35d608 | (unique, 0xc200, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8) | inferred |
| 18 | 0x35d60c | (register, 0x4040, 8)((ram, 0x9947b0, 8)) |  | (register, 0x4040, 8), (ram, 0x9947b0, 8) | inferred |
| 19 | 0x35d60c | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x34, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x34, 4) | inferred |
| 20 | 0x35d60c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x34, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x34, 4) | inferred |
| 21 | 0x35d60c | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x34, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x34, 4) | inferred |
| 22 | 0x35d60c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 23 | 0x35d610 | (ram, 0x9947b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9947b0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x35d614 | (ram, 0x9947b0, 8) = phi((ram, 0x9947b0, 8), (ram, 0x9947b0, 8)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (ram, 0x9947b0, 8) | inferred |
| 25 | 0x35d614 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 26 | 0x35d614 | (ram, 0x9947cc, 4) = phi((unique, 0x78c00, 4), (ram, 0x9947cc, 4)) | (ram, 0x9947cc, 4) | (unique, 0x78c00, 4), (ram, 0x9947cc, 4) | inferred |
| 27 | 0x35d614 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x35d618 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x35d620 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x35d620 | (ram, 0x9947b0, 8) = copy((ram, 0x9947b0, 8)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8) | inferred |
| 31 | 0x35d620 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 32 | 0x35d620 | (ram, 0x9947cc, 4) = copy((ram, 0x9947cc, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4) | inferred |
| 33 | 0x35d620 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35d5c0\n0x35d5e4"]
    BB1["Block 1\n0x35d5e8\n0x35d610"]
    BB2["Block 2\n0x35d614\n0x35d620"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d5c0 | 0x35d5e4 | 0 | 2 |
| 1 | 0x35d5e8 | 0x35d610 | 1 | 1 |
| 2 | 0x35d614 | 0x35d620 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35d5c0\n0x35d5e7"]
    BB1["Block 1\n0x35d5e8\n0x35d613"]
    BB2["Block 2\n0x35d614\n0x35d623"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d5c0 | 0x35d5e7 | 10 |
| 1 | 0x35d5e8 | 0x35d613 | 11 |
| 2 | 0x35d614 | 0x35d623 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c2b0, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinClose["SkinClose"]
    _rpSkinPipelinesDestroy_callee["_rpSkinPipelinesDestroy"]
    SkinClose -->|"call"| _rpSkinPipelinesDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    SkinClose -->|"call"| RwFreeListDestroy_callee
    None_callee[""]
    SkinClose --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinPipelinesDestroy` | `—` | `0x32c2b0` | `0x35d5e8` | No | Yes | _rpSkinPipelinesDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x35d5f0` | No | Yes | RwFreeListDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35d60c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867fd0` | — | — | INDIRECTION | No | Yes |
| `0x88ca78` | — | — | DATA | No | Yes |
| `0x35d414` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SkinClose | — | WRITE | Yes | Yes |
