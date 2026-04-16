# Function: `RtAnimInterpolatorCreateSubInterpolator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388cb4` |
| **Signature** | `RtAnimInterpolator * RtAnimInterpolatorCreateSubInterpolator(RtAnimInterpolator * parentAnim, RwInt32 startNode, RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)` |
| **Return Type** | `RtAnimInterpolator *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x388cb4` .. `0x388d4b` |

## Function Metadata

**Comment:**

rtanim.cpp:1817
DWARF DIE: 15b433
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388cb4
 * Signature: RtAnimInterpolator * RtAnimInterpolatorCreateSubInterpolator(RtAnimInterpolator * parentAnim, RwInt32 startNode, RwInt32 numNodes, RwInt32 maxInterpKeyFrameSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

/* rtanim.cpp:1817
   DWARF DIE: 15b433
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimInterpolator *
RtAnimInterpolatorCreateSubInterpolator
          (RtAnimInterpolator *parentAnim,RwInt32 startNode,RwInt32 numNodes,
          RwInt32 maxInterpKeyFrameSize)

{
  RtAnimInterpolator *pRVar1;
  
                    /* Unresolved local var: RtAnimInterpolator * anim@[???] */
  if (maxInterpKeyFrameSize == -1) {
    maxInterpKeyFrameSize = parentAnim->maxInterpKeyFrameSize;
  }
                    /* Begin: inline RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes,
                       RwInt32 maxInterpKeyFrameSize)
                       Unresolved local var: RtAnimInterpolator * anim@[???]
                       Unresolved local var: void * ptr@[???] */
  pRVar1 = (RtAnimInterpolator *)
           (**(code **)((long)RwEngineInstance + 0x248))
                     ((long)(maxInterpKeyFrameSize * numNodes) + 0x80);
  pRVar1->pCurrentAnim = (RtAnimAnimation *)0x0;
  pRVar1->currentTime = 0.0;
  pRVar1->pAnimCallBackData = (void *)0x0;
  pRVar1->maxInterpKeyFrameSize = maxInterpKeyFrameSize;
  pRVar1->currentInterpKeyFrameSize = maxInterpKeyFrameSize;
  pRVar1->parentAnimation = parentAnim;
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
  pRVar1->isSubInterpolator = 1;
  pRVar1->offsetInParent = startNode;
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x388cd8` | **CBRANCH** | `` | `(ram, 0x388ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x388cdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x388cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x388ce0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x388ce8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40a8, 4), (register, 0x4010, 4)` | Integer multiplication |
| 6 | `0x388cec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x388cf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 8 | `0x388cf8` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x248, 8)` | Integer addition |
| 9 | `0x388cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x388cf8` | **CAST** | `(unique, 0x100000ca, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x388cf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 12 | `0x388cfc` | **CALLIND** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x388cfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x388cfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 15 | `0x388d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x388d10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x388d10` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x388d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x388d14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x388d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x388d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x388d18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x388d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x388d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 25 | `0x388d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 26 | `0x388d1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x388d1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x388d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x388d1c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x388d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x388d20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x388d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x388d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x388d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 35 | `0x388d24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x388d24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x388d24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x388d24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x388d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x388d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x388d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x388d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x388d28` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x388d28` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x388d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 46 | `0x388d2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x388d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x388d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x388d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x388d30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x388d30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x388d30` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x388d30` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x388d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x388d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x388d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x388d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x388d34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x388d34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x388d34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x388d34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x388d34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x388d34` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x388d34` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x388d34` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x388d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4)` | Store value to memory address |
| 67 | `0x388d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 68 | `0x388d38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x388d38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x388d38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x388d38` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x388d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 73 | `0x388d48` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxInterpKeyFrameSize | (unique, 0x48f00, 4) | ? | — | 42 | 194 | 152 |
| maxInterpKeyFrameSize | (register, 0x4018, 4) | ? | — | 33 | 194 | 161 |
| maxInterpKeyFrameSize | (register, 0x40a8, 4) | ? | — | 47 | 194 | 147 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 131 | 245 | 114 |
| parentAnim | (register, 0x4000, 8) | ? | — | 88 | 223 | 135 |
| startNode | (register, 0x4008, 4) | ? | — | 110 | 110 | 0 |
| numNodes | (register, 0x4010, 4) | ? | — | 47 | 94 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxInterpKeyFrameSize | typedef RwInt32 sdword | 3 |
| parentAnim | RtAnimInterpolator * | 1 |
| startNode | typedef RwInt32 sdword | 1 |
| numNodes | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimInterpolator * | (register, 0x4000, 8) |
| parentAnim | RtAnimInterpolator * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| maxInterpKeyFrameSize | (register, 0x40a8, 4) | 0x388ce0 | INT_MULT@0x388ce8, STORE@0x388d1c, STORE@0x388d1c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 34

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388cb4 | — |
| block_1 | BlockNode | B1 | 0x388cdc | — |
| block_2 | BlockNode | B2 | 0x388ce0 | — |
| stmt_0 | StmtNode | assignment | 0x388cd0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x388cd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x388ce0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x388cdc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388cdc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x388ce0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 4) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x388ce8 | 5 |
| expr_11 | ExprNode | (unique, 0x55e00, 4) (register, 0x40a8, 4), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x388cec | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x388cf0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x388cf8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x248, 8) | — | — |
| stmt_18 | StmtNode | load | 0x388cf8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x388cf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ca, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x388cf8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_24 | StmtNode | call | 0x388cfc | 12 |
| expr_25 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x388cfc | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x388cfc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100000da, 8) | — | — |
| stmt_30 | StmtNode | store | 0x388d10 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x388d10 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x388d10 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x388d14 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x388d14 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x388d14 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x388d18 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x388d18 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x388d18 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x388d1c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4) | — | — |
| stmt_50 | StmtNode | store | 0x388d1c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x388d1c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x388d1c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x388d1c | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x388d1c | 29 |
| expr_59 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | store | 0x388d20 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x388d20 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x388d20 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_66 | StmtNode | store | 0x388d24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | store | 0x388d24 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x388d24 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x388d24 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x388d24 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x388d24 | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x388d28 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x388d28 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x388d28 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x388d28 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x388d28 | 43 |
| expr_87 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x388d28 | 44 |
| expr_89 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | store | 0x388d2c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x388d2c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x388d2c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x388d30 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x388d30 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x388d30 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x388d30 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x388d30 | 52 |
| expr_105 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x388d30 | 53 |
| expr_107 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | store | 0x388d34 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x388d34 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x388d34 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x388d34 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x388d34 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x388d34 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x388d34 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x388d34 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x388d34 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x388d34 | 63 |
| expr_127 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x388d34 | 64 |
| expr_129 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x388d34 | 65 |
| expr_131 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_132 | StmtNode | store | 0x388d38 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | store | 0x388d38 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x388d38 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x388d38 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x388d38 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x388d38 | 71 |
| expr_143 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_144 | StmtNode | return | 0x388d48 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x388d48 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388cd0 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x388cd8 | if ((register, 0x108, 1)) goto (ram, 0x388ce0, 1) |  | (ram, 0x388ce0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x388cdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x388cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x388ce0 | (register, 0x40a8, 4) = phi((register, 0x4018, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x388ce8 | (unique, 0x55e00, 4) = int_mult((register, 0x40a8, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (register, 0x40a8, 4), (register, 0x4010, 4) | inferred |
| 6 | 0x388cec | (register, 0x4048, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 7 | 0x388cf0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x80, 8) | exact |
| 8 | 0x388cf8 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x248, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x248, 8) | exact |
| 9 | 0x388cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x388cf8 | (unique, 0x100000ca, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ca, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x388cf8 | (unique, 0xc200, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8) | inferred |
| 12 | 0x388cfc | (unique, 0x100000da, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x388cfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 14 | 0x388cfc | (register, 0x4000, 8) = cast((unique, 0x100000da, 8)) | (register, 0x4000, 8) | (unique, 0x100000da, 8) | inferred |
| 15 | 0x388d10 | *((unique, 0x10000032, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | exact |
| 16 | 0x388d10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 17 | 0x388d10 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x388d14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x388d14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x388d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x388d18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x388d18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 23 | 0x388d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x388d1c | *((unique, 0xef00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4) | exact |
| 25 | 0x388d1c | *((unique, 0x73e00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | exact |
| 26 | 0x388d1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 27 | 0x388d1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 28 | 0x388d1c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x388d1c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x388d20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 31 | 0x388d20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 32 | 0x388d20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 33 | 0x388d24 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x388d24 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 35 | 0x388d24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 36 | 0x388d24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 37 | 0x388d24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 38 | 0x388d24 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 39 | 0x388d28 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 40 | 0x388d28 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 41 | 0x388d28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 42 | 0x388d28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 43 | 0x388d28 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x388d28 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x388d2c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 46 | 0x388d2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 47 | 0x388d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x388d30 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 49 | 0x388d30 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 50 | 0x388d30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 51 | 0x388d30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 52 | 0x388d30 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x388d30 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x388d34 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 55 | 0x388d34 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 56 | 0x388d34 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 57 | 0x388d34 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 58 | 0x388d34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 59 | 0x388d34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 60 | 0x388d34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 61 | 0x388d34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 62 | 0x388d34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 63 | 0x388d34 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 64 | 0x388d34 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 65 | 0x388d34 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 66 | 0x388d38 | *((unique, 0xef00, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x1, 4) | exact |
| 67 | 0x388d38 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 68 | 0x388d38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 69 | 0x388d38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 70 | 0x388d38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 71 | 0x388d38 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 72 | 0x388d48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x388d48 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x388cb4\n0x388cd8"]
    BB1["Block 1\n0x388cdc\n0x388cdc"]
    BB2["Block 2\n0x388ce0\n0x388d48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388cb4 | 0x388cd8 | 0 | 2 |
| 1 | 0x388cdc | 0x388cdc | 1 | 1 |
| 2 | 0x388ce0 | 0x388d48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x388cb4\n0x388cdb"]
    BB1["Block 1\n0x388cdc\n0x388cdf"]
    BB2["Block 2\n0x388ce0\n0x388d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388cb4 | 0x388cdb | 10 |
| 1 | 0x388cdc | 0x388cdf | 1 |
| 2 | 0x388ce0 | 0x388d4b | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxInterpKeyFrameSize | typedef RwInt32 sdword |
| parameter | parentAnim | RtAnimInterpolator * |
| parameter | startNode | typedef RwInt32 sdword |
| parameter | numNodes | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorCreateSubInterpolator["RtAnimInterpolatorCreateSubInterpolator"]
    RtAnimInterpolatorCreateSubInterpolator_caller["RtAnimInterpolatorCreateSubInterpolator"]
    RtAnimInterpolatorCreateSubInterpolator_caller --> RtAnimInterpolatorCreateSubInterpolator
    None_callee[""]
    RtAnimInterpolatorCreateSubInterpolator --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInterpolatorCreateSubInterpolator` | `—` | `0x322330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388cfc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942248` | — | — | DATA | No | Yes |
| `0x32233c` | RtAnimInterpolatorCreateSubInterpolator | — | COMPUTED_CALL | Yes | Yes |
| `0x869a48` | — | — | INDIRECTION | No | Yes |
| `0x893280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtAnimInterpolatorCreateSubInterpolator | — | WRITE | Yes | Yes |
