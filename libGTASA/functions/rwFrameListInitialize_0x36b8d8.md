# Function: `_rwFrameListInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b8d8` |
| **Signature** | `rwFrameList * _rwFrameListInitialize(rwFrameList * frameList, RwFrame * frame)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x36b8d8` .. `0x36b97b` |

## Function Metadata

**Comment:**

babinfrm.cpp:201
DWARF DIE: ccadd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b8d8
 * Signature: rwFrameList * _rwFrameListInitialize(rwFrameList * frameList, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameCount @ 0x31c8f0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rwFrameListMakeBreadthFirst @ 0x36b97c | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* babinfrm.cpp:201
   DWARF DIE: ccadd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

rwFrameList * _rwFrameListInitialize(rwFrameList *frameList,RwFrame *frame)

{
  uint uVar1;
  RwInt32 RVar2;
  RwError RVar3;
  ulong uVar4;
  RwError local_38;
  
                    /* Unresolved local var: RwInt32 numFrames@[???]
                       Unresolved local var: RwFrame * * fppFrames@[???]
                       Unresolved local var: RwFrame * * fppCur@[???] */
  uVar1 = RwFrameCount(frame);
  uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  RVar3 = (RwError)(**(code **)((long)RwEngineInstance + 0x248))(uVar4);
  if (RVar3 == (RwError)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38 = (RwError)((ulong)(uint)local_38.errorCode << 0x20);
    RVar2 = _rwerror(-0x7fffffed,uVar4);
    local_38.errorCode = RVar2;
    RwErrorSet(&local_38);
    frameList = (rwFrameList *)0x0;
  }
  else {
    local_38 = RVar3;
    rwFrameListMakeBreadthFirst((RwFrame ***)&local_38,frame);
    frameList->numFrames = uVar1;
    frameList->frames = (RwFrame **)RVar3;
  }
  return frameList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b8d8` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x36b8f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c8f0, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x36b8f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36b8f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36b904` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x36b908` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Left bit shift |
| 6 | `0x36b908` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000039, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x36b908` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 8 | `0x36b908` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 9 | `0x36b908` | **INT_OR** | `(register, 0x40b0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 10 | `0x36b908` | **INT_RIGHT** | `(unique, 0x10000039, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x36b914` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x248, 8)` | Integer addition |
| 12 | `0x36b914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x36b914` | **CAST** | `(unique, 0x1000007d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x36b914` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 15 | `0x36b918` | **CALLIND** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x36b918` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36b918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36b918` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 19 | `0x36b920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x36b920` | **CBRANCH** | `` | `(ram, 0x36b940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x36b924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36b930` | **CALL** | `` | `(ram, 0x36b97c, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x36b930` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000075, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36b930` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36b930` | **COPY** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x36b930` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x36b934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 28 | `0x36b934` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36b934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36b938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 31 | `0x36b938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36b938` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36b938` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x36b93c` | **BRANCH** | `` | `(ram, 0x36b964, 1)` | Unconditional jump to target address |
| 35 | `0x36b94c` | **INT_LEFT** | `(unique, 0x10000099, 8)` | `(unique, 0x1000004d, 8), (const, 0x20, 4)` | Left bit shift |
| 36 | `0x36b94c` | **INT_ZEXT** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000095, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x36b94c` | **CAST** | `(unique, 0x10000095, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 38 | `0x36b94c` | **CAST** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 39 | `0x36b950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8)` | Direct function call |
| 40 | `0x36b950` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36b950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36b954` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x36b954` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 44 | `0x36b954` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 45 | `0x36b958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36b95c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x36b95c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36b95c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36b960` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x36b964` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 51 | `0x36b964` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x36b964` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x36b978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x36b978` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frameList | (register, 0x4000, 8) | ? | — | 206 | 287 | 81 |
| frameList | (register, 0x4098, 8) | ? | — | 80 | 206 | 126 |
| frameList | (register, 0x4098, 8) | ? | — | 125 | 206 | 81 |
| RVar2 | (register, 0x4000, 4) | ? | — | 113 | 289 | 176 |
| frame | (register, 0x4008, 8) | ? | — | 32 | 74 | 42 |
| RVar3 | (register, 0x4000, 8) | ? | — | 61 | 297 | 236 |
| local_38 | (unique, 0x10000075, 8) | ? | — | 233 | 290 | 57 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 274 | 274 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 233 | 233 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 231 | 295 | 64 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 227 | 231 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 228 | 232 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 232 | 232 | 0 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 51 | 113 | 62 |
| uVar1 | (register, 0x4000, 4) | ? | — | 32 | 213 | 181 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 3 |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frameList | rwFrameList * | (register, 0x4000, 8) |
| RVar3 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frameList | (register, 0x4098, 8) | 0x36b964 | COPY@0x36b964 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 33

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b8d8 | — |
| block_1 | BlockNode | B1 | 0x36b940 | — |
| block_2 | BlockNode | B2 | 0x36b924 | — |
| block_3 | BlockNode | B3 | 0x36b964 | — |
| stmt_0 | StmtNode | assignment | 0x36b8d8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | call | 0x36b8f8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31c8f0, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b8f8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b8f8 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b904 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36b908 | 5 |
| expr_11 | ExprNode | (unique, 0x67500, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36b908 | 6 |
| expr_13 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000039, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36b908 | 7 |
| expr_15 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36b908 | 8 |
| expr_17 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36b908 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b908 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b914 | 11 |
| expr_23 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x248, 8) | — | — |
| stmt_24 | StmtNode | load | 0x36b914 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36b914 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b914 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8) | — | — |
| stmt_30 | StmtNode | call | 0x36b918 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36b918 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36b918 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36b918 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b920 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x36b920 | 20 |
| expr_41 | ExprNode | None (ram, 0x36b940, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36b924 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x36b930 | 22 |
| expr_45 | ExprNode | None (ram, 0x36b97c, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36b930 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x10000075, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36b930 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36b930 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36b930 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | store | 0x36b934 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36b934 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36b934 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36b938 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36b938 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36b938 | 32 |
| expr_65 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36b938 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x36b93c | 34 |
| expr_69 | ExprNode | None (ram, 0x36b964, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b94c | 35 |
| expr_71 | ExprNode | (unique, 0x10000099, 8) (unique, 0x1000004d, 8), (const, 0x20, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36b94c | 36 |
| expr_73 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000095, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36b94c | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36b94c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x10000099, 8) | — | — |
| stmt_78 | StmtNode | call | 0x36b950 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x36b950 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36b950 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36b954 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36b954 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x36b954 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36b958 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x36b95c | 46 |
| expr_93 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36b95c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36b95c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36b960 | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36b964 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36b964 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36b964 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | return | 0x36b978 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36b978 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b8d8 | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 4) | inferred |
| 1 | 0x36b8f8 | (register, 0x4000, 4) = (ram, 0x31c8f0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31c8f0, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x36b8f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x20, 4) | inferred |
| 3 | 0x36b8f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 4 | 0x36b904 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x36b908 | (unique, 0x67500, 8) = int_left((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 6 | 0x36b908 | (unique, 0x67600, 8) = int_zext((unique, 0x10000039, 4)) | (unique, 0x67600, 8) | (unique, 0x10000039, 4) | inferred |
| 7 | 0x36b908 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 8 | 0x36b908 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 9 | 0x36b908 | (register, 0x40b0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40b0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 10 | 0x36b908 | (unique, 0x10000039, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x10000039, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 11 | 0x36b914 | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (const, 0x248, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x248, 8) | exact |
| 12 | 0x36b914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x36b914 | (unique, 0x1000007d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007d, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x36b914 | (unique, 0xc200, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8) | inferred |
| 15 | 0x36b918 | (unique, 0x1000008d, 8) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 16 | 0x36b918 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4) | inferred |
| 17 | 0x36b918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x36b918 | (register, 0x4000, 8) = cast((unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (unique, 0x1000008d, 8) | inferred |
| 19 | 0x36b920 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x36b920 | if ((unique, 0x31600, 1)) goto (ram, 0x36b940, 1) |  | (ram, 0x36b940, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x36b924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x36b930 | (ram, 0x36b97c, 8)((unique, 0x100000a1, 8), (register, 0x4008, 8)) |  | (ram, 0x36b97c, 8), (unique, 0x100000a1, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x36b930 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x10000075, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x10000075, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x36b930 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 25 | 0x36b930 | (unique, 0x10000075, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x36b930 | (unique, 0x100000a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a1, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x36b934 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 28 | 0x36b934 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 29 | 0x36b934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x36b938 | *((unique, 0x10000065, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x100000a9, 8) | exact |
| 31 | 0x36b938 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 32 | 0x36b938 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x36b938 | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x36b93c | branch((ram, 0x36b964, 1)) |  | (ram, 0x36b964, 1) | inferred |
| 35 | 0x36b94c | (unique, 0x10000099, 8) = int_left((unique, 0x1000004d, 8), (const, 0x20, 4)) | (unique, 0x10000099, 8) | (unique, 0x1000004d, 8), (const, 0x20, 4) | inferred |
| 36 | 0x36b94c | (unique, 0x1000004d, 8) = int_zext((unique, 0x10000095, 4)) | (unique, 0x1000004d, 8) | (unique, 0x10000095, 4) | inferred |
| 37 | 0x36b94c | (unique, 0x10000095, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000095, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 38 | 0x36b94c | (stack, 0xffffffffffffffc8, 8) = cast((unique, 0x10000099, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x10000099, 8) | inferred |
| 39 | 0x36b950 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8) | inferred |
| 40 | 0x36b950 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x71, 4) | inferred |
| 41 | 0x36b950 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 42 | 0x36b954 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36b954 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 44 | 0x36b954 | (stack, 0xffffffffffffffcc, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4) | inferred |
| 45 | 0x36b958 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 46 | 0x36b95c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x36b95c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | inferred |
| 48 | 0x36b95c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 49 | 0x36b960 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x36b964 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 51 | 0x36b964 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 52 | 0x36b964 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 53 | 0x36b978 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x36b978 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36b8d8\n0x36b920"]
    BB1["Block 1\n0x36b940\n0x36b960"]
    BB2["Block 2\n0x36b924\n0x36b93c"]
    BB3["Block 3\n0x36b964\n0x36b978"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b8d8 | 0x36b920 | 0 | 2 |
| 1 | 0x36b940 | 0x36b960 | 1 | 1 |
| 2 | 0x36b924 | 0x36b93c | 1 | 1 |
| 3 | 0x36b964 | 0x36b978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36b8d8\n0x36b923"]
    BB1["Block 1\n0x36b924\n0x36b93f"]
    BB2["Block 2\n0x36b940\n0x36b963"]
    BB3["Block 3\n0x36b964\n0x36b97b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b8d8 | 0x36b923 | 19 |
| 1 | 0x36b924 | 0x36b93f | 7 |
| 2 | 0x36b940 | 0x36b963 | 9 |
| 3 | 0x36b964 | 0x36b97b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c8f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x36b97c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListInitialize["_rwFrameListInitialize"]
    _rwFrameListInitialize_caller["_rwFrameListInitialize"]
    _rwFrameListInitialize_caller --> _rwFrameListInitialize
    RwFrameCount_callee["RwFrameCount"]
    _rwFrameListInitialize -->|"call"| RwFrameCount_callee
    None_callee[""]
    _rwFrameListInitialize --->|"indirect"| None_callee
    rwFrameListMakeBreadthFirst_callee["rwFrameListMakeBreadthFirst"]
    _rwFrameListInitialize -->|"call"| rwFrameListMakeBreadthFirst_callee
    _rwerror_callee["_rwerror"]
    _rwFrameListInitialize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwFrameListInitialize -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListInitialize` | `—` | `0x323da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameCount` | `—` | `0x31c8f0` | `0x36b8f8` | No | Yes | RwFrameCount |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36b918` | Yes | No |  |
| `rwFrameListMakeBreadthFirst` | `—` | `0x36b97c` | `0x36b930` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36b950` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36b95c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f80` | — | — | DATA | No | Yes |
| `0x323dac` | _rwFrameListInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x868758` | — | — | INDIRECTION | No | Yes |
| `0x88e7c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwFrameListInitialize | — | WRITE | Yes | Yes |
