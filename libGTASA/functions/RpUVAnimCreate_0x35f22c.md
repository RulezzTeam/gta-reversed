# Function: `RpUVAnimCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f22c` |
| **Signature** | `RpUVAnim * RpUVAnimCreate(RwChar * name, RwUInt32 numNodes, RwUInt32 numFrames, RwReal duration, RwUInt32 * nodeIndexToUVChannelMap, RpUVAnimKeyFrameType keyframeType)` |
| **Return Type** | `RpUVAnim *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x35f22c` .. `0x35f2fb` |

## Function Metadata

**Comment:**

rpuvanim.cpp:988
DWARF DIE: 9be6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f22c
 * Signature: RpUVAnim * RpUVAnimCreate(RwChar * name, RwUInt32 numNodes, RwUInt32 numFrames, RwReal duration, RwUInt32 * nodeIndexToUVChannelMap, RpUVAnimKeyFrameType keyframeType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationCreate @ 0x32e9f0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: char * | char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: RpUVAnimKeyFrameType | RpUVAnimKeyFrameType
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RwChar * | RwChar
 */

/* rpuvanim.cpp:988
   DWARF DIE: 9be6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpUVAnim *
RpUVAnimCreate(RwChar *name,RwUInt32 numNodes,RwUInt32 numFrames,RwReal duration,
              RwUInt32 *nodeIndexToUVChannelMap,RpUVAnimKeyFrameType keyframeType)

{
  RtAnimAnimation *pRVar1;
  char *__dest;
  RtAnimInterpolatorInfo *pRVar2;
  
                    /* Unresolved local var: RpUVAnim * anim@[???] */
  if (keyframeType == rpUVANIMPARAMKEYFRAMES) {
    pRVar2 = &_rpUVAnimParamInterpolatorInfo;
  }
  else {
    if (keyframeType != rpUVANIMLINEARKEYFRAMES) {
      return (RpUVAnim *)0x0;
    }
    pRVar2 = &_rpUVAnimLinearInterpolatorInfo;
  }
  pRVar1 = RtAnimAnimationCreate(pRVar2->typeID,numFrames,0,duration);
  if (pRVar1 != (RtAnimAnimation *)0x0) {
                    /* Begin: inline RpUVAnim * _rpUVAnimInit(RpUVAnim * anim, RwChar * name,
                       RwUInt32 numNodes, RwUInt32 * nodeToUVChannelMap)
                       Begin: lexical_block_0_0
                       Unresolved local var: _rpUVAnimCustomData * customData@[???] */
    __dest = (char *)(**(code **)((long)RwEngineInstance + 0x268))(_rpUVAnimCustomDataFreeList);
    if (__dest == (char *)0x0) {
      return (RpUVAnim *)0x0;
    }
    strncpy(__dest,(char *)name,0x20);
    __dest[0x1f] = '\0';
    memcpy(__dest + 0x20,nodeIndexToUVChannelMap,(ulong)numNodes << 2);
    __dest[0x40] = '\x01';
    __dest[0x41] = '\0';
    __dest[0x42] = '\0';
    __dest[0x43] = '\0';
    pRVar1->customData = __dest;
    return pRVar1;
  }
  return (RpUVAnim *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f244` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x35f248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2 | `0x35f250` | **CBRANCH** | `` | `(ram, 0x35f264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x35f254` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x35f254` | **CBRANCH** | `` | `(ram, 0x35f2e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35f25c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x952250, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35f260` | **BRANCH** | `` | `(ram, 0x35f26c, 1)` | Unconditional jump to target address |
| 7 | `0x35f268` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9522a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35f26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 9 | `0x35f26c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x35f26c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35f278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9f0, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (con...` | Direct function call |
| 12 | `0x35f278` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35f278` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35f280` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x35f280` | **CBRANCH** | `` | `(ram, 0x35f2e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x35f298` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x268, 8)` | Integer addition |
| 17 | `0x35f298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x35f298` | **CAST** | `(unique, 0x1000005d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x35f298` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 20 | `0x35f29c` | **CALLIND** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (ram, 0x996058, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x35f29c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35f29c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35f29c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 24 | `0x35f2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x35f2a4` | **CBRANCH** | `` | `(ram, 0x35f2e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x35f2b4` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (...` | Direct function call |
| 27 | `0x35f2b4` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35f2b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35f2b4` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x35f2bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x35f2c0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 32 | `0x35f2c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x35f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x35f2c8` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35f2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35f2cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 37 | `0x35f2cc` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35f2cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35f2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x35f2d4` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35f2d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35f2d4` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x35f2d4` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x35f2d4` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x35f2d4` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x35f2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x35f2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x35f2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x35f2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x35f2d8` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35f2d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35f2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35f2e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x35f2e4` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 55 | `0x35f2e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 56 | `0x35f2e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x35f2e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x35f2e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x35f2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x35f2f8` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 61 | `0x35f2f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 62 | `0x35f2f8` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 63 | `0x35f2f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 64 | `0x35f2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x35f2f8` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 66 | `0x35f2f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 67 | `0x35f2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x35f2f8` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 69 | `0x35f2f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 70 | `0x35f2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numNodes | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| numFrames | (register, 0x4010, 4) | ? | — | 55 | 55 | 0 |
| __dest | (register, 0x4000, 8) | ? | — | 73 | 390 | 317 |
| duration | (register, 0x5000, 4) | ? | — | 55 | 55 | 0 |
| nodeIndexToUVChannelMap | (register, 0x4018, 8) | ? | — | 95 | 95 | 0 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 264 | 370 | 106 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 46 | 264 | 218 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 129 | 264 | 135 |
| keyframeType | (register, 0x4020, 4) | ? | — | 35 | 42 | 7 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 55 | 368 | 313 |
| name | (register, 0x4000, 8) | ? | — | 391 | 391 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numNodes | typedef RwUInt32 dword | 1 |
| numFrames | typedef RwUInt32 dword | 1 |
| duration | typedef RwReal float | 1 |
| nodeIndexToUVChannelMap | RwUInt32 * | 1 |
| keyframeType | RpUVAnimKeyFrameType | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | char * | (register, 0x4000, 8) |
| pRVar1 | RtAnimAnimation * | (register, 0x4000, 8) |
| name | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4040, 8) | 0x35f26c | PTRSUB@0x35f26c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f22c | — |
| block_1 | BlockNode | B1 | 0x35f264 | — |
| block_2 | BlockNode | B2 | 0x35f254 | — |
| block_3 | BlockNode | B3 | 0x35f2e0 | — |
| block_4 | BlockNode | B4 | 0x35f258 | — |
| block_5 | BlockNode | B5 | 0x35f26c | — |
| block_6 | BlockNode | B6 | 0x35f2e4 | — |
| block_7 | BlockNode | B7 | 0x35f284 | — |
| block_8 | BlockNode | B8 | 0x35f2a8 | — |
| block_9 | BlockNode | B9 | 0x35f2e0 | — |
| stmt_0 | StmtNode | assignment | 0x35f244 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f248 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x35f250 | 2 |
| expr_5 | ExprNode | None (ram, 0x35f264, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f254 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x35f254 | 4 |
| expr_9 | ExprNode | None (ram, 0x35f2e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f25c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x952250, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35f260 | 6 |
| expr_13 | ExprNode | None (ram, 0x35f26c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f268 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9522a8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35f26c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f26c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35f26c | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x35f278 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9f0, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x35f278 | 12 |
| expr_25 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f278 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35f280 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x35f280 | 15 |
| expr_31 | ExprNode | None (ram, 0x35f2e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x35f298 | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x268, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35f298 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f298 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f298 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8) | — | — |
| stmt_40 | StmtNode | call | 0x35f29c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (ram, 0x996058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35f29c | 21 |
| expr_43 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35f29c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35f29c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35f2a4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x35f2a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x35f2e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x35f2b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x35f2b4 | 27 |
| expr_55 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f2b4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35f2b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35f2bc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35f2c0 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f2c8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x35f2c8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x35f2c8 | 34 |
| expr_69 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f2c8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | call | 0x35f2cc | 36 |
| expr_73 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_74 | StmtNode | assignment | 0x35f2cc | 37 |
| expr_75 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35f2cc | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | store | 0x35f2d4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x35f2d4 | 40 |
| expr_81 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35f2d4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35f2d4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35f2d4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f2d4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35f2d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x35f2d4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x35f2d4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x35f2d4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x35f2d8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35f2d8 | 50 |
| expr_101 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35f2d8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f2d8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f2e4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35f2e4 | 54 |
| expr_109 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35f2e4 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35f2e4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35f2e4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f2e4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | return | 0x35f2f8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35f2f8 | 60 |
| expr_121 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35f2f8 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35f2f8 | 62 |
| expr_125 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35f2f8 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | return | 0x35f2f8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35f2f8 | 65 |
| expr_131 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35f2f8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | return | 0x35f2f8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35f2f8 | 68 |
| expr_137 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35f2f8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | return | 0x35f2f8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f244 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x35f248 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 2 | 0x35f250 | if ((register, 0x108, 1)) goto (ram, 0x35f264, 1) |  | (ram, 0x35f264, 1), (register, 0x108, 1) | inferred |
| 3 | 0x35f254 | (unique, 0x31300, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 4 | 0x35f254 | if ((unique, 0x31300, 1)) goto (ram, 0x35f2e0, 1) |  | (ram, 0x35f2e0, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x35f25c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x952250, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x952250, 8) | inferred |
| 6 | 0x35f260 | branch((ram, 0x35f26c, 1)) |  | (ram, 0x35f26c, 1) | inferred |
| 7 | 0x35f268 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9522a8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9522a8, 8) | inferred |
| 8 | 0x35f26c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 9 | 0x35f26c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x35f26c | (unique, 0x10000033, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x35f278 | (register, 0x4000, 8) = (ram, 0x32e9f0, 8)((unique, 0x48f00, 4), (register, 0x4010, 4), (const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x32e9f0, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (c... | inferred |
| 12 | 0x35f278 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x37, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x37, 4) | inferred |
| 13 | 0x35f278 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 14 | 0x35f280 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x35f280 | if ((unique, 0x31600, 1)) goto (ram, 0x35f2e4, 1) |  | (ram, 0x35f2e4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x35f298 | (unique, 0x10000065, 8) = (unique, 0x1000005d, 8) + (const, 0x268, 8) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x268, 8) | exact |
| 17 | 0x35f298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x35f298 | (unique, 0x1000005d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005d, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x35f298 | (unique, 0xc200, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8) | inferred |
| 20 | 0x35f29c | (unique, 0x1000006d, 8) = (register, 0x4040, 8)((ram, 0x996058, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (ram, 0x996058, 8) | inferred |
| 21 | 0x35f29c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x47, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x47, 4) | inferred |
| 22 | 0x35f29c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 23 | 0x35f29c | (register, 0x4000, 8) = cast((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (unique, 0x1000006d, 8) | inferred |
| 24 | 0x35f2a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x35f2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x35f2e0, 1) |  | (ram, 0x35f2e0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x35f2b4 | (ram, 0x32f890, 8)((register, 0x4000, 8), (unique, 0x10000075, 8), (const, 0x20, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x10000075, 8),... | inferred |
| 27 | 0x35f2b4 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x4f, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x4f, 4) | inferred |
| 28 | 0x35f2b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x35f2b4 | (unique, 0x10000075, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x35f2bc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 31 | 0x35f2c0 | (register, 0x4010, 8) = int_left((register, 0x40a0, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 32 | 0x35f2c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 33 | 0x35f2c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x35f2c8 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x5d, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x5d, 4) | inferred |
| 35 | 0x35f2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x35f2cc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r... | inferred |
| 37 | 0x35f2cc | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x5f, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x35f2cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x35f2d4 | *((unique, 0x1000003d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x1, 1) | exact |
| 40 | 0x35f2d4 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x62, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x62, 4) | inferred |
| 41 | 0x35f2d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 42 | 0x35f2d4 | (unique, 0x1000003d, 8) = ptradd((register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 43 | 0x35f2d4 | (unique, 0x10000045, 8) = ptradd((register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x41, 8), (const, 0x1, 8) | inferred |
| 44 | 0x35f2d4 | (unique, 0x1000004d, 8) = ptradd((register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x42, 8), (const, 0x1, 8) | inferred |
| 45 | 0x35f2d4 | (unique, 0x10000055, 8) = ptradd((register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x43, 8), (const, 0x1, 8) | inferred |
| 46 | 0x35f2d4 | *((unique, 0x10000045, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 1) | exact |
| 47 | 0x35f2d4 | *((unique, 0x1000004d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 1) | exact |
| 48 | 0x35f2d4 | *((unique, 0x10000055, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (const, 0x0, 1) | exact |
| 49 | 0x35f2d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x35f2d8 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x64, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x64, 4) | inferred |
| 51 | 0x35f2d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 52 | 0x35f2d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x35f2e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x35f2e4 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 55 | 0x35f2e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x35f2e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x35f2e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x35f2e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x35f2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x35f2f8 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 61 | 0x35f2f8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x35f2f8 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 63 | 0x35f2f8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x35f2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x35f2f8 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 66 | 0x35f2f8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x35f2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x35f2f8 | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 69 | 0x35f2f8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x35f2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35f22c\n0x35f250"]
    BB1["Block 1\n0x35f264\n0x35f268"]
    BB2["Block 2\n0x35f254\n0x35f254"]
    BB3["Block 3\n0x35f2e0\n0x35f2f8"]
    BB4["Block 4\n0x35f258\n0x35f260"]
    BB5["Block 5\n0x35f26c\n0x35f280"]
    BB6["Block 6\n0x35f2e4\n0x35f2f8"]
    BB7["Block 7\n0x35f284\n0x35f2a4"]
    BB8["Block 8\n0x35f2a8\n0x35f2f8"]
    BB9["Block 9\n0x35f2e0\n0x35f2f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f22c | 0x35f250 | 0 | 2 |
| 1 | 0x35f264 | 0x35f268 | 1 | 1 |
| 2 | 0x35f254 | 0x35f254 | 1 | 2 |
| 3 | 0x35f2e0 | 0x35f2f8 | 1 | 0 |
| 4 | 0x35f258 | 0x35f260 | 1 | 1 |
| 5 | 0x35f26c | 0x35f280 | 2 | 2 |
| 6 | 0x35f2e4 | 0x35f2f8 | 1 | 0 |
| 7 | 0x35f284 | 0x35f2a4 | 1 | 2 |
| 8 | 0x35f2a8 | 0x35f2f8 | 1 | 0 |
| 9 | 0x35f2e0 | 0x35f2f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x35f22c\n0x35f253"]
    BB1["Block 1\n0x35f254\n0x35f257"]
    BB2["Block 2\n0x35f258\n0x35f263"]
    BB3["Block 3\n0x35f264\n0x35f26b"]
    BB4["Block 4\n0x35f26c\n0x35f283"]
    BB5["Block 5\n0x35f284\n0x35f2a7"]
    BB6["Block 6\n0x35f2a8\n0x35f2df"]
    BB7["Block 7\n0x35f2e0\n0x35f2e3"]
    BB8["Block 8\n0x35f2e4\n0x35f2fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f22c | 0x35f253 | 10 |
| 1 | 0x35f254 | 0x35f257 | 1 |
| 2 | 0x35f258 | 0x35f263 | 3 |
| 3 | 0x35f264 | 0x35f26b | 2 |
| 4 | 0x35f26c | 0x35f283 | 6 |
| 5 | 0x35f284 | 0x35f2a7 | 9 |
| 6 | 0x35f2a8 | 0x35f2df | 14 |
| 7 | 0x35f2e0 | 0x35f2e3 | 1 |
| 8 | 0x35f2e4 | 0x35f2fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numNodes | typedef RwUInt32 dword |
| parameter | numFrames | typedef RwUInt32 dword |
| parameter | duration | typedef RwReal float |
| parameter | nodeIndexToUVChannelMap | RwUInt32 * |
| parameter | keyframeType | RpUVAnimKeyFrameType |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e9f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimCreate["RpUVAnimCreate"]
    RtAnimAnimationCreate_callee["RtAnimAnimationCreate"]
    RpUVAnimCreate -->|"call"| RtAnimAnimationCreate_callee
    None_callee[""]
    RpUVAnimCreate --->|"indirect"| None_callee
    strncpy_callee["strncpy"]
    RpUVAnimCreate -->|"call"| strncpy_callee
    memcpy_callee["memcpy"]
    RpUVAnimCreate -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationCreate` | `—` | `0x32e9f0` | `0x35f278` | No | Yes | RtAnimAnimationCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35f29c` | Yes | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x35f2b4` | No | Yes | strncpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x35f2cc` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868198` | — | — | INDIRECTION | No | Yes |
| `0x88d0d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpUVAnimCreate | — | WRITE | Yes | Yes |
