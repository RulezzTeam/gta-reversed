# Function: `RtAnimInterpolatorCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3883d8` |
| **Signature** | `RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RtAnimInterpolator *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3883d8` .. `0x38844b` |

## Function Metadata

**Comment:**

rtanim.cpp:831
DWARF DIE: 15ad92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3883d8
 * Signature: RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

/* rtanim.cpp:831
   DWARF DIE: 15ad92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes,RwInt32 maxInterpKeyFrameSize)

{
  RtAnimInterpolator *pRVar1;
  
                    /* Unresolved local var: RtAnimInterpolator * anim@[???]
                       Unresolved local var: void * ptr@[???] */
  pRVar1 = (RtAnimInterpolator *)
           (**(code **)((long)RwEngineInstance + 0x248))
                     ((long)(maxInterpKeyFrameSize * numNodes) + 0x80);
  pRVar1->pCurrentAnim = (RtAnimAnimation *)0x0;
  pRVar1->currentTime = 0.0;
  pRVar1->pAnimCallBackData = (void *)0x0;
  pRVar1->maxInterpKeyFrameSize = maxInterpKeyFrameSize;
  pRVar1->currentInterpKeyFrameSize = maxInterpKeyFrameSize;
  pRVar1->isSubInterpolator = 0;
  pRVar1->offsetInParent = 0;
  pRVar1->parentAnimation = pRVar1;
  pRVar1->currentAnimKeyFrameSize = -1;
  pRVar1->numNodes = numNodes;
  pRVar1->pAnimCallBack = (RtAnimCallBack)0x0;
  pRVar1->pNextFrame = (void *)0x0;
  pRVar1->animCallBackTime = -1.0;
  pRVar1->pAnimLoopCallBackData = (void *)0x0;
  pRVar1->pAnimLoopCallBack = (RtAnimCallBack)0x0;
  pRVar1->keyFrameBlendCB = (RtAnimKeyFrameBlendCallBack)0x0;
  pRVar1->keyFrameApplyCB = (RtAnimKeyFrameApplyCallBack)0x0;
  pRVar1->keyFrameAddCB = (RtAnimKeyFrameAddCallBack)0x0;
  pRVar1->keyFrameInterpolateCB = (RtAnimKeyFrameInterpolateCallBack)0x0;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3883f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer multiplication |
| 1 | `0x3883fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x388400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 3 | `0x388404` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x248, 8)` | Integer addition |
| 4 | `0x388404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x388404` | **CAST** | `(unique, 0x100000c9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x388404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 7 | `0x388408` | **CALLIND** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x388408` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x388408` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 10 | `0x388418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x388418` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x388418` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x38841c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x38841c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x388420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x388420` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x388420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x388424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 20 | `0x388424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 21 | `0x388424` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x388424` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x388424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x388424` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x388428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x388428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x388428` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x388428` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x388428` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x388428` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x388428` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x388428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x38842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x38842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 35 | `0x38842c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38842c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38842c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38842c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x388430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x388430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x388430` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x388430` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x388430` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x388430` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x388434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 46 | `0x388434` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x388434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x388438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x388438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x388438` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x388438` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x388438` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x388438` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x38843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x38843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x38843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x38843c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x38843c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38843c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x38843c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x38843c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x38843c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x38843c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38843c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x388448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x388448` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numNodes | (register, 0x4000, 4) | ? | — | 24 | 75 | 51 |
| maxInterpKeyFrameSize | (register, 0x4008, 4) | ? | — | 24 | 62 | 38 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 69 | 191 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numNodes | typedef RwInt32 sdword | 1 |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimInterpolator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 27

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3883d8 | — |
| stmt_0 | StmtNode | assignment | 0x3883f4 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3883fc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x388400 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388404 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x248, 8) | — | — |
| stmt_8 | StmtNode | load | 0x388404 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x388404 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x388404 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_14 | StmtNode | call | 0x388408 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x388408 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x388408 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_20 | StmtNode | store | 0x388418 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x388418 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x388418 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x38841c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38841c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38841c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x388420 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x388420 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x388420 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | store | 0x388424 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | store | 0x388424 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x388424 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x388424 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x388424 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x388424 | 24 |
| expr_49 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_50 | StmtNode | store | 0x388428 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x388428 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x388428 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x388428 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x388428 | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x388428 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x388428 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_64 | StmtNode | store | 0x388428 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x38842c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | store | 0x38842c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38842c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38842c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38842c | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38842c | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x388430 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x388430 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x388430 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x388430 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x388430 | 43 |
| expr_87 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x388430 | 44 |
| expr_89 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | store | 0x388434 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x388434 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x388434 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x388438 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x388438 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x388438 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x388438 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x388438 | 52 |
| expr_105 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x388438 | 53 |
| expr_107 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | store | 0x38843c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x38843c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x38843c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x38843c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38843c | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38843c | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38843c | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38843c | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38843c | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38843c | 63 |
| expr_127 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38843c | 64 |
| expr_129 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38843c | 65 |
| expr_131 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_132 | StmtNode | return | 0x388448 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x388448 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3883f4 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x3883fc | (register, 0x4048, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 2 | 0x388400 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x80, 8) | exact |
| 3 | 0x388404 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (const, 0x248, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x248, 8) | exact |
| 4 | 0x388404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x388404 | (unique, 0x100000c9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c9, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x388404 | (unique, 0xc200, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8) | inferred |
| 7 | 0x388408 | (unique, 0x100000d9, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x388408 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 9 | 0x388408 | (register, 0x4000, 8) = cast((unique, 0x100000d9, 8)) | (register, 0x4000, 8) | (unique, 0x100000d9, 8) | inferred |
| 10 | 0x388418 | *((unique, 0x10000029, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8) | exact |
| 11 | 0x388418 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 12 | 0x388418 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x38841c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x38841c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 15 | 0x38841c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x388420 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x388420 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 18 | 0x388420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x388424 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 20 | 0x388424 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 21 | 0x388424 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x388424 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x388424 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x388424 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 25 | 0x388428 | *((unique, 0x100000b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | exact |
| 26 | 0x388428 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 27 | 0x388428 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 28 | 0x388428 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 29 | 0x388428 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 30 | 0x388428 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 31 | 0x388428 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 32 | 0x388428 | *((unique, 0x100000c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | exact |
| 33 | 0x38842c | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x38842c | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 35 | 0x38842c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 36 | 0x38842c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x38842c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 38 | 0x38842c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 39 | 0x388430 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 40 | 0x388430 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 41 | 0x388430 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 42 | 0x388430 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 43 | 0x388430 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x388430 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x388434 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 46 | 0x388434 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 47 | 0x388434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x388438 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 49 | 0x388438 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 50 | 0x388438 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 51 | 0x388438 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 52 | 0x388438 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x388438 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x38843c | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 55 | 0x38843c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 56 | 0x38843c | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 57 | 0x38843c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 58 | 0x38843c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 59 | 0x38843c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 60 | 0x38843c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 61 | 0x38843c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 62 | 0x38843c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 63 | 0x38843c | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 64 | 0x38843c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 65 | 0x38843c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 66 | 0x388448 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x388448 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3883d8\n0x388448"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3883d8 | 0x388448 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3883d8\n0x38844b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3883d8 | 0x38844b | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numNodes | typedef RwInt32 sdword |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorCreate["RtAnimInterpolatorCreate"]
    RtAnimInterpolatorCreate_caller["RtAnimInterpolatorCreate"]
    RtAnimInterpolatorCreate_caller --> RtAnimInterpolatorCreate
    None_callee[""]
    RtAnimInterpolatorCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388408` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d10` | — | — | DATA | No | Yes |
| `0x3238cc` | RtAnimInterpolatorCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8699e0` | — | — | INDIRECTION | No | Yes |
| `0x8930c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtAnimInterpolatorCreate | — | WRITE | Yes | Yes |
