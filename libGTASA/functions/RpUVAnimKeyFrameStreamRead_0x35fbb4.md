# Function: `RpUVAnimKeyFrameStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35fbb4` |
| **Signature** | `RtAnimAnimation * RpUVAnimKeyFrameStreamRead(RwStream * stream, RtAnimAnimation * pAnimation)` |
| **Return Type** | `RtAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x35fbb4` .. `0x35fc7b` |

## Function Metadata

**Comment:**

stdkey.cpp:127
DWARF DIE: 9e501
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35fbb4
 * Signature: RtAnimAnimation * RpUVAnimKeyFrameStreamRead(RwStream * stream, RtAnimAnimation * pAnimation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: _rpUVAnimCustomDataStreamRead @ 0x31d570 | (global)
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * TYPE: long | long
 * TYPE: RwStream * | RwStream
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: _rpUVAnimCustomData * | _rpUVAnimCustomData
 * TYPE: RwReal * | RwReal
 */

/* stdkey.cpp:127
   DWARF DIE: 9e501
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimAnimation * RpUVAnimKeyFrameStreamRead(RwStream *stream,RtAnimAnimation *pAnimation)

{
  RwStream *pRVar1;
  _rpUVAnimCustomData *p_Var2;
  RwReal *reals;
  long lVar3;
  void *pvVar4;
  int local_48;
  RwInt32 RStack_44;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: _rpUVAnimCustomData * customData@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpUVAnimKeyFrame * pFrames@[???]
                       Unresolved local var: RwInt32 temp@[???] */
  pRVar1 = RwStreamReadInt32(stream,&RStack_44,4);
  if ((pRVar1 == (RwStream *)0x0) ||
     (p_Var2 = _rpUVAnimCustomDataStreamRead(stream), p_Var2 == (_rpUVAnimCustomData *)0x0)) {
LAB_0035fc5c:
    pAnimation = (RtAnimAnimation *)0x0;
  }
  else {
    pAnimation->customData = p_Var2;
    if (0 < pAnimation->numFrames) {
      pvVar4 = pAnimation->pFrames;
      lVar3 = 0;
      reals = (RwReal *)((long)pvVar4 + 8);
      do {
        pRVar1 = RwStreamReadReal(stream,reals,0x1c);
        if ((pRVar1 == (RwStream *)0x0) ||
           (pRVar1 = RwStreamReadInt32(stream,&local_48,4), pRVar1 == (RwStream *)0x0))
        goto LAB_0035fc5c;
        lVar3 = lVar3 + 1;
        *(void **)(reals + -2) = (void *)((long)pvVar4 + (long)local_48 * 0x28);
        reals = reals + 10;
      } while (lVar3 < pAnimation->numFrames);
    }
  }
  return pAnimation;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35fbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35fbdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x35fbdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35fbe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x35fbe0` | **CBRANCH** | `` | `(ram, 0x35fc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35fbe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d570, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x35fbe8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35fbec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x35fbec` | **CBRANCH** | `` | `(ram, 0x35fc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35fbf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x35fbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35fbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x35fbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x35fbfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 14 | `0x35fbfc` | **CBRANCH** | `` | `(ram, 0x35fc60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35fc00` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x35fc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35fc04` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x35fc0c` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x35fc0c` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 20 | `0x35fc0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 21 | `0x35fc10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x35fc10` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x35fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x35fc1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 25 | `0x35fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35fc20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x35fc20` | **CBRANCH** | `` | `(ram, 0x35fc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x35fc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35fc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 30 | `0x35fc30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35fc34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x35fc34` | **CBRANCH** | `` | `(ram, 0x35fc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x35fc38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffb8, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x35fc3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x35fc40` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer multiplication |
| 36 | `0x35fc40` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (unique, 0x51700, 8)` | Integer addition |
| 37 | `0x35fc40` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 38 | `0x35fc40` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 39 | `0x35fc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x35fc44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x35fc44` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 42 | `0x35fc48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x35fc48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x35fc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35fc4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x35fc54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 47 | `0x35fc54` | **CBRANCH** | `` | `(ram, 0x35fc10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x35fc5c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x35fc60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 50 | `0x35fc60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x35fc78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 107 | 322 | 215 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 107 | 322 | 215 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 70 | 322 | 252 |
| stream | (register, 0x4000, 8) | ? | — | 43 | 98 | 55 |
| pAnimation | (register, 0x4008, 8) | ? | — | 318 | 407 | 89 |
| pAnimation | (register, 0x4098, 8) | ? | — | 138 | 318 | 180 |
| pAnimation | (register, 0x4098, 8) | ? | — | 172 | 318 | 146 |
| pvVar4 | (register, 0x40b8, 8) | ? | — | 69 | 411 | 342 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 337 | 337 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 337 | 338 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 338 | 342 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 339 | 342 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 339 | 340 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 103 | 342 | 239 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 48 | 55 | 7 |
| reals | (unique, 0x23700, 8) | ? | — | 319 | 410 | 91 |
| reals | (unique, 0x23700, 8) | ? | — | 319 | 408 | 89 |
| reals | (register, 0x40a8, 8) | ? | — | 85 | 408 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| pAnimation | RtAnimAnimation * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| p_Var2 | _rpUVAnimCustomData * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x35fc10 | INT_ADD@0x35fc3c |
| pAnimation | (register, 0x4098, 8) | 0x35fc60 | COPY@0x35fc60 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x35fc10 | INDIRECT@0x35fc1c |
| reals | (register, 0x40a8, 8) | 0x35fc10 | CALL@0x35fc1c, PTRADD@0x35fc44, PTRADD@0x35fc4c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 53

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35fbb4 | — |
| block_1 | BlockNode | B1 | 0x35fbe4 | — |
| block_2 | BlockNode | B2 | 0x35fbf0 | — |
| block_3 | BlockNode | B3 | 0x35fc00 | — |
| block_4 | BlockNode | B4 | 0x35fc10 | — |
| block_5 | BlockNode | B5 | 0x35fc24 | — |
| block_6 | BlockNode | B6 | 0x35fc5c | — |
| block_7 | BlockNode | B7 | 0x35fc38 | — |
| block_8 | BlockNode | B8 | 0x35fc60 | — |
| stmt_0 | StmtNode | assignment | 0x35fbd0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x35fbdc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x35fbdc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35fbe0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x35fbe0 | 4 |
| expr_9 | ExprNode | None (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x35fbe8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d570, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35fbe8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35fbec | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35fbec | 8 |
| expr_17 | ExprNode | None (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x35fbf0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35fbf0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x35fbf4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35fbf4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35fbfc | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35fbfc | 14 |
| expr_29 | ExprNode | None (ram, 0x35fc60, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x35fc00 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35fc00 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35fc04 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35fc0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35fc0c | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (register, 0x40b8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35fc0c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35fc10 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35fc10 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35fc10 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | call | 0x35fc1c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x35fc1c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35fc20 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x35fc20 | 27 |
| expr_55 | ExprNode | None (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35fc24 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x35fc30 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_60 | StmtNode | assignment | 0x35fc30 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35fc34 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x35fc34 | 32 |
| expr_65 | ExprNode | None (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x35fc38 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35fc3c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35fc40 | 35 |
| expr_71 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35fc40 | 36 |
| expr_73 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (unique, 0x51700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35fc40 | 37 |
| expr_75 | ExprNode | (unique, 0x10000089, 8) (register, 0x40b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35fc40 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10000091, 8) | — | — |
| stmt_78 | StmtNode | store | 0x35fc44 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35fc44 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x35fc44 | 41 |
| expr_83 | ExprNode | (unique, 0x10000099, 8) (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x35fc48 | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35fc48 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35fc48 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35fc4c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35fc54 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x35fc54 | 47 |
| expr_95 | ExprNode | None (ram, 0x35fc10, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x35fc5c | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35fc60 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35fc60 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_102 | StmtNode | return | 0x35fc78 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35fbd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 1 | 0x35fbdc | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x35fbdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x35fbe0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35fbe0 | if ((unique, 0x31600, 1)) goto (ram, 0x35fc5c, 1) |  | (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x35fbe8 | (register, 0x4000, 8) = (ram, 0x31d570, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31d570, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x35fbe8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x30, 4) | inferred |
| 7 | 0x35fbec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35fbec | if ((unique, 0x31600, 1)) goto (ram, 0x35fc5c, 1) |  | (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x35fbf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x35fbf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 11 | 0x35fbf4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 12 | 0x35fbf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 13 | 0x35fbfc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x35fbfc | if ((unique, 0x2400, 1)) goto (ram, 0x35fc60, 1) |  | (ram, 0x35fc60, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x35fc00 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x35fc00 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 17 | 0x35fc04 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x35fc0c | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x8, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | exact |
| 19 | 0x35fc0c | (unique, 0x10000079, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000079, 8) | (register, 0x40b8, 8) | inferred |
| 20 | 0x35fc0c | (unique, 0x23700, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8) | inferred |
| 21 | 0x35fc10 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x35fc10 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x35fc10 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 24 | 0x35fc1c | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1c, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 25 | 0x35fc1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | inferred |
| 26 | 0x35fc20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x35fc20 | if ((unique, 0x31600, 1)) goto (ram, 0x35fc5c, 1) |  | (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x35fc24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 29 | 0x35fc30 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 30 | 0x35fc30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | inferred |
| 31 | 0x35fc34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x35fc34 | if ((unique, 0x31600, 1)) goto (ram, 0x35fc5c, 1) |  | (ram, 0x35fc5c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x35fc38 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffb8, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 34 | 0x35fc3c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 35 | 0x35fc40 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 36 | 0x35fc40 | (unique, 0x10000091, 8) = (unique, 0x10000089, 8) + (unique, 0x51700, 8) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (unique, 0x51700, 8) | exact |
| 37 | 0x35fc40 | (unique, 0x10000089, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000089, 8) | (register, 0x40b8, 8) | inferred |
| 38 | 0x35fc40 | (register, 0x4040, 8) = cast((unique, 0x10000091, 8)) | (register, 0x4040, 8) | (unique, 0x10000091, 8) | inferred |
| 39 | 0x35fc44 | *((unique, 0x10000099, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x4040, 8) | exact |
| 40 | 0x35fc44 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 41 | 0x35fc44 | (unique, 0x10000099, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000099, 8) | (unique, 0xcb00, 8) | inferred |
| 42 | 0x35fc48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x35fc48 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x35fc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 45 | 0x35fc4c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 46 | 0x35fc54 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x35fc54 | if ((unique, 0x2400, 1)) goto (ram, 0x35fc10, 1) |  | (ram, 0x35fc10, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x35fc5c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x35fc60 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 50 | 0x35fc60 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4008, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x35fc78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35fbb4\n0x35fbe0"]
    BB1["Block 1\n0x35fbe4\n0x35fbec"]
    BB2["Block 2\n0x35fbf0\n0x35fbfc"]
    BB3["Block 3\n0x35fc00\n0x35fc0c"]
    BB4["Block 4\n0x35fc10\n0x35fc20"]
    BB5["Block 5\n0x35fc24\n0x35fc34"]
    BB6["Block 6\n0x35fc5c\n0x35fc5c"]
    BB7["Block 7\n0x35fc38\n0x35fc54"]
    BB8["Block 8\n0x35fc60\n0x35fc78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35fbb4 | 0x35fbe0 | 0 | 2 |
| 1 | 0x35fbe4 | 0x35fbec | 1 | 2 |
| 2 | 0x35fbf0 | 0x35fbfc | 1 | 2 |
| 3 | 0x35fc00 | 0x35fc0c | 1 | 1 |
| 4 | 0x35fc10 | 0x35fc20 | 2 | 2 |
| 5 | 0x35fc24 | 0x35fc34 | 1 | 2 |
| 6 | 0x35fc5c | 0x35fc5c | 4 | 1 |
| 7 | 0x35fc38 | 0x35fc54 | 1 | 2 |
| 8 | 0x35fc60 | 0x35fc78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x35fbb4\n0x35fbe3"]
    BB1["Block 1\n0x35fbe4\n0x35fbef"]
    BB2["Block 2\n0x35fbf0\n0x35fbff"]
    BB3["Block 3\n0x35fc00\n0x35fc0f"]
    BB4["Block 4\n0x35fc10\n0x35fc23"]
    BB5["Block 5\n0x35fc24\n0x35fc37"]
    BB6["Block 6\n0x35fc38\n0x35fc57"]
    BB7["Block 7\n0x35fc58\n0x35fc5b"]
    BB8["Block 8\n0x35fc5c\n0x35fc5f"]
    BB9["Block 9\n0x35fc60\n0x35fc7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35fbb4 | 0x35fbe3 | 12 |
| 1 | 0x35fbe4 | 0x35fbef | 3 |
| 2 | 0x35fbf0 | 0x35fbff | 4 |
| 3 | 0x35fc00 | 0x35fc0f | 4 |
| 4 | 0x35fc10 | 0x35fc23 | 5 |
| 5 | 0x35fc24 | 0x35fc37 | 5 |
| 6 | 0x35fc38 | 0x35fc57 | 8 |
| 7 | 0x35fc58 | 0x35fc5b | 1 |
| 8 | 0x35fc5c | 0x35fc5f | 1 |
| 9 | 0x35fc60 | 0x35fc7b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | pAnimation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x31d570, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimKeyFrameStreamRead["RpUVAnimKeyFrameStreamRead"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpUVAnimKeyFrameStreamRead -->|"call"| RwStreamReadInt32_callee
    _rpUVAnimCustomDataStreamRead_callee["_rpUVAnimCustomDataStreamRead"]
    RpUVAnimKeyFrameStreamRead -->|"call"| _rpUVAnimCustomDataStreamRead_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpUVAnimKeyFrameStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpUVAnimKeyFrameStreamRead -->|"call"| RwStreamReadInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35fbdc` | No | Yes | RwStreamReadInt32 |
| `_rpUVAnimCustomDataStreamRead` | `—` | `0x31d570` | `0x35fbe8` | No | Yes | _rpUVAnimCustomDataStreamRead |
| `RwStreamReadReal` | `—` | `0x320480` | `0x35fc1c` | No | Yes | RwStreamReadReal |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35fc30` | No | Yes | RwStreamReadInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952288` | — | — | DATA | No | Yes |
| `0x9522e0` | — | — | DATA | No | Yes |
| `0x8681f8` | — | — | INDIRECTION | No | Yes |
| `0x88d260` | — | — | DATA | No | Yes |
