# Function: `RtAnimAnimationStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3882a0` |
| **Signature** | `RwBool RtAnimAnimationStreamWrite(RtAnimAnimation * animation, RwStream * stream)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x3882a0` .. `0x388373` |

## Function Metadata

**Comment:**

rtanim.cpp:633
DWARF DIE: 15aca3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3882a0
 * Signature: RwBool RtAnimAnimationStreamWrite(RtAnimAnimation * animation, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 */

/* rtanim.cpp:633
   DWARF DIE: 15aca3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimAnimationStreamWrite(RtAnimAnimation *animation,RwStream *stream)

{
  RwInt32 RVar1;
  RwBool RVar2;
  RwStream *pRVar3;
  RwInt32 local_24;
  
                    /* Unresolved local var: RwInt32 streamVersion@[???] */
  local_24 = 0x100;
                    /* Begin: inline RwInt32 RtAnimAnimationStreamGetSize(RtAnimAnimation *
                       animation)
                       Unresolved local var: RwInt32 size@[???] */
  RVar1 = (*animation->interpInfo->keyFrameStreamGetSizeCB)(animation);
  _rwStreamWriteVersionedChunkHeader(stream,0x1b,RVar1 + 0x14,0x36003,0xffff);
  pRVar3 = RwStreamWriteInt32(stream,&local_24,4);
  RVar2 = 0;
  if ((((pRVar3 != (RwStream *)0x0) &&
       (pRVar3 = RwStreamWriteInt32(stream,&animation->interpInfo->typeID,4), RVar2 = 0,
       pRVar3 != (RwStream *)0x0)) &&
      (pRVar3 = RwStreamWriteInt32(stream,&animation->numFrames,4), RVar2 = 0,
      pRVar3 != (RwStream *)0x0)) &&
     ((pRVar3 = RwStreamWriteInt32(stream,&animation->flags,4), RVar2 = 0, pRVar3 != (RwStream *)0x0
      && (pRVar3 = RwStreamWriteReal(stream,&animation->duration,4), RVar2 = 0,
         pRVar3 != (RwStream *)0x0)))) {
    (*animation->interpInfo->keyFrameStreamWriteCB)(animation,stream);
    RVar2 = 1;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3882b8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1 | `0x3882bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 2 | `0x3882bc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3882c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3882c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3882c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x3882c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3882d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x3882e4` | **CALL** | `` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1b, 4), (unique,...` | Direct function call |
| 9 | `0x3882e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3882e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3882f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 12 | `0x3882f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3882f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3882f8` | **CBRANCH** | `` | `(ram, 0x388364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3882f8` | **COPY** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3882fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 17 | `0x3882fc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x388308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x100000c5, 8), (...` | Direct function call |
| 19 | `0x388308` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x388308` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x38830c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x38830c` | **CBRANCH** | `` | `(ram, 0x388364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x38830c` | **COPY** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x388310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x38831c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 26 | `0x38831c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x388320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x388320` | **CBRANCH** | `` | `(ram, 0x388364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x388320` | **COPY** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x388324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x388330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 32 | `0x388330` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x388334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x388334` | **CBRANCH** | `` | `(ram, 0x388364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x388334` | **COPY** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x388338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x388344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 38 | `0x388344` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x388348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x388348` | **CBRANCH** | `` | `(ram, 0x388364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x388348` | **COPY** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x38834c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 43 | `0x38834c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x388358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x388358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x38835c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x38835c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x388360` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x388364` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000055, 4), (unique, 0x1000005d, 4), (unique, 0x10000065...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x388370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x388370` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 31 | 36 | 5 |
| animation | (register, 0x4000, 8) | ? | — | 31 | 353 | 322 |
| RVar2 | (unique, 0x10000055, 4) | ? | — | 340 | 346 | 6 |
| RVar2 | (unique, 0x1000005d, 4) | ? | — | 341 | 346 | 5 |
| RVar2 | (unique, 0x10000065, 4) | ? | — | 342 | 346 | 4 |
| RVar2 | (unique, 0x1000006d, 4) | ? | — | 343 | 346 | 3 |
| RVar2 | (unique, 0x10000075, 4) | ? | — | 344 | 346 | 2 |
| RVar2 | (register, 0x4000, 4) | ? | — | 212 | 346 | 134 |
| RVar2 | (register, 0x4000, 4) | ? | — | 345 | 346 | 1 |
| stream | (register, 0x4008, 8) | ? | — | 49 | 118 | 69 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 94 | 95 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 23 | 285 | 262 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 285 | 286 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 286 | 287 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 287 | 288 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 288 | 289 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 289 | 290 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 290 | 291 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 291 | 292 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 292 | 292 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x388364 | COPY@0x388370 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 58

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3882a0 | — |
| block_1 | BlockNode | B1 | 0x3882fc | — |
| block_2 | BlockNode | B2 | 0x388310 | — |
| block_3 | BlockNode | B3 | 0x388324 | — |
| block_4 | BlockNode | B4 | 0x388338 | — |
| block_5 | BlockNode | B5 | 0x38834c | — |
| block_6 | BlockNode | B6 | 0x388364 | — |
| stmt_0 | StmtNode | assignment | 0x3882b8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x100, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3882bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3882bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3882c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3882c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3882c8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3882c8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3882d0 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3882e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1b, 4), (unique, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x3882e4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3882e8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3882f4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x3882f4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3882f8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3882f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x388364, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3882f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x3882fc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3882fc | 17 |
| expr_35 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x388308 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x388308 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x388308 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38830c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x38830c | 22 |
| expr_45 | ExprNode | None (ram, 0x388364, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x38830c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005d, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x388310 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x38831c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x38831c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x388320 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x388320 | 28 |
| expr_57 | ExprNode | None (ram, 0x388364, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x388320 | 29 |
| expr_59 | ExprNode | (unique, 0x10000065, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x388324 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | call | 0x388330 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x388330 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x388334 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x388334 | 34 |
| expr_69 | ExprNode | None (ram, 0x388364, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x388334 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006d, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x388338 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | call | 0x388344 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x388344 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x388348 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x388348 | 40 |
| expr_81 | ExprNode | None (ram, 0x388364, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x388348 | 41 |
| expr_83 | ExprNode | (unique, 0x10000075, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x38834c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38834c | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x388358 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x388358 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | call | 0x38835c | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38835c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x388360 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x388364 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (unique, 0x10000055, 4), (unique, 0x1000005d, 4), (uniq... | — | — |
| stmt_100 | StmtNode | return | 0x388370 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x388370 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3882b8 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x100, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x100, 4) | inferred |
| 1 | 0x3882bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 2 | 0x3882bc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3882c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3882c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 5 | 0x3882c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3882c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x3882d0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x14, 4) | exact |
| 8 | 0x3882e4 | (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1b, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) |  | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1b, 4), (uniqu... | inferred |
| 9 | 0x3882e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x31, 4) | inferred |
| 10 | 0x3882e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x3882f4 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 12 | 0x3882f4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x3882f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3882f8 | if ((unique, 0x31600, 1)) goto (ram, 0x388364, 1) |  | (ram, 0x388364, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3882f8 | (unique, 0x10000055, 4) = copy((const, 0x0, 4)) | (unique, 0x10000055, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3882fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 17 | 0x3882fc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x388308 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x100000c5, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x100000c5, 8),... | inferred |
| 19 | 0x388308 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x44, 4) | inferred |
| 20 | 0x388308 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 21 | 0x38830c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x38830c | if ((unique, 0x31600, 1)) goto (ram, 0x388364, 1) |  | (ram, 0x388364, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x38830c | (unique, 0x1000005d, 4) = copy((const, 0x0, 4)) | (unique, 0x1000005d, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x388310 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x38831c | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 26 | 0x38831c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x51, 4) | inferred |
| 27 | 0x388320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x388320 | if ((unique, 0x31600, 1)) goto (ram, 0x388364, 1) |  | (ram, 0x388364, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x388320 | (unique, 0x10000065, 4) = copy((const, 0x0, 4)) | (unique, 0x10000065, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x388324 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x388330 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 32 | 0x388330 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x388334 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x388334 | if ((unique, 0x31600, 1)) goto (ram, 0x388364, 1) |  | (ram, 0x388364, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x388334 | (unique, 0x1000006d, 4) = copy((const, 0x0, 4)) | (unique, 0x1000006d, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x388338 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x388344 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 38 | 0x388344 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4) | inferred |
| 39 | 0x388348 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x388348 | if ((unique, 0x31600, 1)) goto (ram, 0x388364, 1) |  | (ram, 0x388364, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x388348 | (unique, 0x10000075, 4) = copy((const, 0x0, 4)) | (unique, 0x10000075, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x38834c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 43 | 0x38834c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x388358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x388358 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 46 | 0x38835c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x38835c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | inferred |
| 48 | 0x388360 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x388364 | (register, 0x4000, 4) = phi((unique, 0x10000055, 4), (unique, 0x1000005d, 4), (unique, 0x10000065, 4), (unique, 0x1000006d, 4), (unique, 0x10000075, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000055, 4), (unique, 0x1000005d, 4), (unique, 0x100000... | inferred |
| 50 | 0x388370 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x388370 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3882a0\n0x3882f8"]
    BB1["Block 1\n0x3882fc\n0x38830c"]
    BB2["Block 2\n0x388310\n0x388320"]
    BB3["Block 3\n0x388324\n0x388334"]
    BB4["Block 4\n0x388338\n0x388348"]
    BB5["Block 5\n0x38834c\n0x388360"]
    BB6["Block 6\n0x388364\n0x388370"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3882a0 | 0x3882f8 | 0 | 2 |
| 1 | 0x3882fc | 0x38830c | 1 | 2 |
| 2 | 0x388310 | 0x388320 | 1 | 2 |
| 3 | 0x388324 | 0x388334 | 1 | 2 |
| 4 | 0x388338 | 0x388348 | 1 | 2 |
| 5 | 0x38834c | 0x388360 | 1 | 1 |
| 6 | 0x388364 | 0x388370 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3882a0\n0x3882fb"]
    BB1["Block 1\n0x3882fc\n0x38830f"]
    BB2["Block 2\n0x388310\n0x388323"]
    BB3["Block 3\n0x388324\n0x388337"]
    BB4["Block 4\n0x388338\n0x38834b"]
    BB5["Block 5\n0x38834c\n0x388363"]
    BB6["Block 6\n0x388364\n0x388373"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3882a0 | 0x3882fb | 23 |
| 1 | 0x3882fc | 0x38830f | 5 |
| 2 | 0x388310 | 0x388323 | 5 |
| 3 | 0x388324 | 0x388337 | 5 |
| 4 | 0x388338 | 0x38834b | 5 |
| 5 | 0x38834c | 0x388363 | 6 |
| 6 | 0x388364 | 0x388373 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationStreamWrite["RtAnimAnimationStreamWrite"]
    RtAnimAnimationWrite_caller["RtAnimAnimationWrite"]
    RtAnimAnimationWrite_caller --> RtAnimAnimationStreamWrite
    None_callee[""]
    RtAnimAnimationStreamWrite --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RtAnimAnimationStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtAnimAnimationStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtAnimAnimationStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtAnimAnimationStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtAnimAnimationStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RtAnimAnimationStreamWrite -->|"call"| RwStreamWriteReal_callee
    None_callee[""]
    RtAnimAnimationStreamWrite --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationWrite` | `—` | `0x38824c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3882c8` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3882e4` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3882f4` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x388308` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x38831c` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x388330` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x388344` | No | Yes | RwStreamWriteReal |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38835c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952248` | — | — | DATA | No | Yes |
| `0x8699c8` | — | — | INDIRECTION | No | Yes |
| `0x893068` | — | — | DATA | No | Yes |
| `0x388280` | RtAnimAnimationWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
