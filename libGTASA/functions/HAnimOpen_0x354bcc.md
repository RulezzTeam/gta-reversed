# Function: `HAnimOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354bcc` |
| **Signature** | `void * HAnimOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x354bcc` .. `0x354ca7` |

## Function Metadata

**Comment:**

rphanim.cpp:357
DWARF DIE: 6e3e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354bcc
 * Signature: void * HAnimOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: RtAnimRegisterInterpolationScheme @ 0x31d140 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: /DWARF/rtanim.h/RtAnimInterpolatorInfo
pack()
Structure RtAnimInterpolatorInfo {
   0   RwInt32   4  | /DWARF/rtanim.h/RtAnimInterpolatorInfo
pack()
Structure RtAnimInterpolatorInfo {
   0   RwInt32   4   typeID   ""
   4   RwInt32   4   interpKeyFrameSize   ""
   8   RwInt32   4   animKeyFrameSize   ""
   16   RtAnimKeyFrameApplyCallBack   8   keyFrameApplyCB   ""
   24   RtAnimKeyFrameBlendCallBack   8   keyFrameBlendCB   ""
   32   RtAnimKeyFrameInterpolateCallBack   8   keyFrameInterpolateCB   ""
   40   RtAnimKeyFrameAddCallBack   8   keyFrameAddCB   ""
   48   RtAnimKeyFrameMulRecipCallBack   8   keyFrameMulRecipCB   ""
   56   RtAnimKeyFrameStreamReadCallBack   8   keyFrameStreamReadCB   ""
   64   RtAnimKeyFrameStreamWriteCallBack   8   keyFrameStreamWriteCB   ""
   72   RtAnimKeyFrameStreamGetSizeCallBack   8   keyFrameStreamGetSizeCB   ""
   80   RwInt32   4   customDataSize   ""
}
Length: 88 Alignment: 8
 */

/* rphanim.cpp:357
   DWARF DIE: 6e3e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * HAnimOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  void *pvVar1;
  RtAnimInterpolatorInfo local_78;
  
                    /* Unresolved local var: RtAnimInterpolatorInfo interpInfo@[???] */
  RpHAnimAtomicGlobals.HAnimFreeList =
       RwFreeListCreateAndPreallocateSpace
                 (0x40,_rpHAnimHierarchyFreeListBlockSize,4,_rpHAnimHierarchyFreeListPreallocBlocks,
                  &_rpHAnimHierarchyFreeList);
  pvVar1 = (void *)0x0;
  if (RpHAnimAtomicGlobals.HAnimFreeList != (RwFreeList *)0x0) {
    pvVar1 = instance;
  }
  local_78.typeID = 1;
  local_78.interpKeyFrameSize = 0x30;
  local_78.animKeyFrameSize = 0x30;
  local_78.keyFrameApplyCB = RpHAnimKeyFrameApply;
  local_78.keyFrameBlendCB = RpHAnimKeyFrameBlend;
  local_78.keyFrameInterpolateCB = RpHAnimKeyFrameInterpolate;
  local_78.keyFrameAddCB = RpHAnimKeyFrameAdd;
  local_78.keyFrameMulRecipCB = RpHAnimKeyFrameMulRecip;
  local_78.keyFrameStreamReadCB = RpHAnimKeyFrameStreamRead;
  local_78.customDataSize = 0;
  local_78.keyFrameStreamWriteCB = RpHAnimKeyFrameStreamWrite;
  local_78.keyFrameStreamGetSizeCB = RpHAnimKeyFrameStreamGetSize;
  RtAnimRegisterInterpolationScheme(&local_78);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354c00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x9521d4, 4), (const, 0x4...` | Direct function call |
| 1 | `0x354c00` | **INDIRECT** | `(ram, 0x9521d4, 4)` | `(ram, 0x9521d4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x354c00` | **INDIRECT** | `(ram, 0x9521d8, 4)` | `(ram, 0x9521d8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x354c00` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x354c00` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9944c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x354c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x354c14` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x354c14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x354c14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x354c14` | **COPY** | `(unique, 0x10000033, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x354c14` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x354c24` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 12 | `0x354c24` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x354c24` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 14 | `0x354c30` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 15 | `0x354c3c` | **PTRSUB** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8), (const, 0x356440, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x354c48` | **PTRSUB** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8), (const, 0x35694c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x354c54` | **PTRSUB** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8), (const, 0x356500, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x354c60` | **PTRSUB** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8), (const, 0x356fb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x354c6c` | **PTRSUB** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8), (const, 0x356efc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x354c78` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8), (const, 0x356d84, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x354c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x354c88` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x354c8c` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0x356e58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x354c8c` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8), (const, 0x356eec, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x354c90` | **CALL** | `` | `(ram, 0x31d140, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x354c90` | **INDIRECT** | `(ram, 0x9521d4, 4)` | `(ram, 0x9521d4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x354c90` | **INDIRECT** | `(ram, 0x9521d8, 4)` | `(ram, 0x9521d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x354c90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x354c90` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(register, 0x4000, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x354c94` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 41 | `0x354ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x354ca4` | **COPY** | `(ram, 0x9521d4, 4)` | `(ram, 0x9521d4, 4)` | Direct copy/assignment of a value |
| 43 | `0x354ca4` | **COPY** | `(ram, 0x9521d8, 4)` | `(ram, 0x9521d8, 4)` | Direct copy/assignment of a value |
| 44 | `0x354ca4` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 240 | 240 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 203 | 236 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 203 | 203 | 0 |
| pvVar1 | (unique, 0x3b500, 8) | ? | — | 122 | 147 | 25 |
| pvVar1 | (unique, 0x10000033, 8) | ? | — | 147 | 239 | 92 |
| pvVar1 | (unique, 0x1000003b, 8) | ? | — | 147 | 240 | 93 |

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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x3b500, 8) | 0x354c14 | COPY@0x354c94 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 10

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354bcc | — |
| block_1 | BlockNode | B1 | 0x354c14 | — |
| block_2 | BlockNode | B2 | 0x354c14 | — |
| stmt_0 | StmtNode | call | 0x354c00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x9521d4, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x354c00 | 1 |
| expr_3 | ExprNode | (ram, 0x9521d4, 4) (ram, 0x9521d4, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x354c00 | 2 |
| expr_5 | ExprNode | (ram, 0x9521d8, 4) (ram, 0x9521d8, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x354c00 | 3 |
| expr_7 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x354c00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9944c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x354c10 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x354c14 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x354c14 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x354c14 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x354c14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x354c14 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x354c24 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x354c24 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x354c24 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x354c30 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x354c3c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8), (const, 0x356440, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x354c48 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8), (const, 0x35694c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x354c54 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8), (const, 0x356500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x354c60 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8), (const, 0x356fb8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x354c6c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8), (const, 0x356efc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x354c78 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8), (const, 0x356d84, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x354c84 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x354c88 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x354c8c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0x356e58, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x354c8c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8), (const, 0x356eec, 8) | — | — |
| stmt_50 | StmtNode | call | 0x354c90 | 25 |
| expr_51 | ExprNode | None (ram, 0x31d140, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x354c90 | 26 |
| expr_53 | ExprNode | (ram, 0x9521d4, 4) (ram, 0x9521d4, 4), (const, 0x79, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x354c90 | 27 |
| expr_55 | ExprNode | (ram, 0x9521d8, 4) (ram, 0x9521d8, 4), (const, 0x79, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x354c90 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x354c90 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x79, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x354c90 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x354c90 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x354c90 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x354c90 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x354c90 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x354c90 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x354c90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x354c90 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x354c90 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x354c90 | 39 |
| expr_79 | ExprNode | (ram, 0x9944b8, 8) (register, 0x4000, 8), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x354c94 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_82 | StmtNode | return | 0x354ca4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x354ca4 | 42 |
| expr_85 | ExprNode | (ram, 0x9521d4, 4) (ram, 0x9521d4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x354ca4 | 43 |
| expr_87 | ExprNode | (ram, 0x9521d8, 4) (ram, 0x9521d8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x354ca4 | 44 |
| expr_89 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354c00 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x40, 4), (ram, 0x9521d4, 4), (const, 0x4, 4), (ram, 0x9521d8, 4), (unique, 0x10000023, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x9521d4, 4), (const, 0... | inferred |
| 1 | 0x354c00 | (ram, 0x9521d4, 4) = indirect((ram, 0x9521d4, 4), (const, 0x24, 4)) | (ram, 0x9521d4, 4) | (ram, 0x9521d4, 4), (const, 0x24, 4) | inferred |
| 2 | 0x354c00 | (ram, 0x9521d8, 4) = indirect((ram, 0x9521d8, 4), (const, 0x24, 4)) | (ram, 0x9521d8, 4) | (ram, 0x9521d8, 4), (const, 0x24, 4) | inferred |
| 3 | 0x354c00 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x24, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x24, 4) | inferred |
| 4 | 0x354c00 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9944c0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9944c0, 8) | inferred |
| 5 | 0x354c10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x354c14 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x354c14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x354c14 | (unique, 0x3b500, 8) = phi((unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | inferred |
| 9 | 0x354c14 | (unique, 0x10000033, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000033, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x354c14 | (unique, 0x1000003b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x354c24 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 12 | 0x354c24 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x354c24 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x30, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x30, 4) | inferred |
| 14 | 0x354c30 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x30, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x30, 4) | inferred |
| 15 | 0x354c3c | (stack, 0xffffffffffffff98, 8) = ptrsub((const, 0x0, 8), (const, 0x356440, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8), (const, 0x356440, 8) | inferred |
| 16 | 0x354c48 | (stack, 0xffffffffffffffa0, 8) = ptrsub((const, 0x0, 8), (const, 0x35694c, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8), (const, 0x35694c, 8) | inferred |
| 17 | 0x354c54 | (stack, 0xffffffffffffffa8, 8) = ptrsub((const, 0x0, 8), (const, 0x356500, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8), (const, 0x356500, 8) | inferred |
| 18 | 0x354c60 | (stack, 0xffffffffffffffb0, 8) = ptrsub((const, 0x0, 8), (const, 0x356fb8, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8), (const, 0x356fb8, 8) | inferred |
| 19 | 0x354c6c | (stack, 0xffffffffffffffb8, 8) = ptrsub((const, 0x0, 8), (const, 0x356efc, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8), (const, 0x356efc, 8) | inferred |
| 20 | 0x354c78 | (stack, 0xffffffffffffffc0, 8) = ptrsub((const, 0x0, 8), (const, 0x356d84, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8), (const, 0x356d84, 8) | inferred |
| 21 | 0x354c84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 22 | 0x354c88 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x354c8c | (stack, 0xffffffffffffffc8, 8) = ptrsub((const, 0x0, 8), (const, 0x356e58, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0x356e58, 8) | inferred |
| 24 | 0x354c8c | (stack, 0xffffffffffffffd0, 8) = ptrsub((const, 0x0, 8), (const, 0x356eec, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8), (const, 0x356eec, 8) | inferred |
| 25 | 0x354c90 | (ram, 0x31d140, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d140, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x354c90 | (ram, 0x9521d4, 4) = indirect((ram, 0x9521d4, 4), (const, 0x79, 4)) | (ram, 0x9521d4, 4) | (ram, 0x9521d4, 4), (const, 0x79, 4) | inferred |
| 27 | 0x354c90 | (ram, 0x9521d8, 4) = indirect((ram, 0x9521d8, 4), (const, 0x79, 4)) | (ram, 0x9521d8, 4) | (ram, 0x9521d8, 4), (const, 0x79, 4) | inferred |
| 28 | 0x354c90 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | inferred |
| 29 | 0x354c90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x79, 4) | inferred |
| 30 | 0x354c90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 31 | 0x354c90 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x79, 4) | inferred |
| 32 | 0x354c90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | inferred |
| 33 | 0x354c90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | inferred |
| 34 | 0x354c90 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | inferred |
| 35 | 0x354c90 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | inferred |
| 36 | 0x354c90 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | inferred |
| 37 | 0x354c90 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | inferred |
| 38 | 0x354c90 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | inferred |
| 39 | 0x354c90 | (ram, 0x9944b8, 8) = indirect((register, 0x4000, 8), (const, 0x79, 4)) | (ram, 0x9944b8, 8) | (register, 0x4000, 8), (const, 0x79, 4) | inferred |
| 40 | 0x354c94 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 41 | 0x354ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x354ca4 | (ram, 0x9521d4, 4) = copy((ram, 0x9521d4, 4)) | (ram, 0x9521d4, 4) | (ram, 0x9521d4, 4) | inferred |
| 43 | 0x354ca4 | (ram, 0x9521d8, 4) = copy((ram, 0x9521d8, 4)) | (ram, 0x9521d8, 4) | (ram, 0x9521d8, 4) | inferred |
| 44 | 0x354ca4 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x354bcc\n0x354c14"]
    BB1["Block 1\n0x354c14\n0x354c14"]
    BB2["Block 2\n0x354c14\n0x354ca4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354bcc | 0x354c14 | 0 | 2 |
| 1 | 0x354c14 | 0x354c14 | 1 | 1 |
| 2 | 0x354c14 | 0x354ca4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354bcc\n0x354ca7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354bcc | 0x354ca7 | 55 |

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
| call_arg | callee: (ram, 0x322520, 8) |
| call_arg | callee: (ram, 0x31d140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HAnimOpen["HAnimOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    HAnimOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RtAnimRegisterInterpolationScheme_callee["RtAnimRegisterInterpolationScheme"]
    HAnimOpen -->|"call"| RtAnimRegisterInterpolationScheme_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x354c00` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x31d140` | `0x354c90` | No | Yes | RtAnimRegisterInterpolationScheme |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a08` | — | — | INDIRECTION | No | Yes |
| `0x88b3b8` | — | — | DATA | No | Yes |
| `0x354b40` | RpHAnimPluginAttach | — | PARAM | No | Yes |
