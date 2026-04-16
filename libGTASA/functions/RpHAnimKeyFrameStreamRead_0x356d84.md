# Function: `RpHAnimKeyFrameStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356d84` |
| **Signature** | `RtAnimAnimation * RpHAnimKeyFrameStreamRead(RwStream * stream, RtAnimAnimation * pAnimation)` |
| **Return Type** | `RtAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x356d84` .. `0x356e57` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:332
DWARF DIE: 719a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356d84
 * Signature: RtAnimAnimation * RpHAnimKeyFrameStreamRead(RwStream * stream, RtAnimAnimation * pAnimation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwReal * | RwReal
 */

/* stdkey_hanim.cpp:332
   DWARF DIE: 719a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimAnimation * RpHAnimKeyFrameStreamRead(RwStream *stream,RtAnimAnimation *pAnimation)

{
  RwStream *pRVar1;
  RwReal *reals;
  long lVar2;
  void *pvVar3;
  int local_44;
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimKeyFrame * pFrames@[???]
                       Unresolved local var: RwInt32 temp@[???] */
  if (0 < pAnimation->numFrames) {
    pvVar3 = pAnimation->pFrames;
    lVar2 = 0;
    reals = (RwReal *)((long)pvVar3 + 8);
    do {
      pRVar1 = RwStreamReadReal(stream,reals,4);
      if (((pRVar1 == (RwStream *)0x0) ||
          (pRVar1 = RwStreamReadReal(stream,reals + 2,0x1c), pRVar1 == (RwStream *)0x0)) ||
         (pRVar1 = RwStreamReadInt32(stream,&local_44,4), pRVar1 == (RwStream *)0x0)) {
        return (RtAnimAnimation *)0x0;
      }
      lVar2 = lVar2 + 1;
      *(void **)(reals + -2) = (void *)((long)pvVar3 + (long)(local_44 / 0x24) * 0x30);
      reals = reals + 0xc;
    } while (lVar2 < pAnimation->numFrames);
  }
  return pAnimation;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x356da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x356dac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x356dac` | **CBRANCH** | `` | `(ram, 0x356e3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x356db0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x356db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x356db8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x356dc0` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x356dc0` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 9 | `0x356dc0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 10 | `0x356dc8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x356dc8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x356dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x356dd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 14 | `0x356dd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x356dd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x356dd8` | **CBRANCH** | `` | `(ram, 0x356e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x356ddc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x356de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 19 | `0x356de8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x356dec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x356dec` | **CBRANCH** | `` | `(ram, 0x356e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x356df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x356dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 24 | `0x356dfc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x356e00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x356e00` | **CBRANCH** | `` | `(ram, 0x356e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x356e08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x356e18` | **INT_SDIV** | `(unique, 0x10000033, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)` | Signed integer division |
| 29 | `0x356e1c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000033, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x356e1c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x30, 8)` | Integer multiplication |
| 31 | `0x356e1c` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (unique, 0x6df00, 8)` | Integer addition |
| 32 | `0x356e1c` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 33 | `0x356e1c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 34 | `0x356e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4040, 8)` | Store value to memory address |
| 35 | `0x356e20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x356e20` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x356e24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x356e24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x356e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x356e28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x356e30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 42 | `0x356e30` | **CBRANCH** | `` | `(ram, 0x356dc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x356e3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 44 | `0x356e3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x356e54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x356e54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SDIV | Signed integer division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 72 | 100 | 28 |
| pAnimation | (register, 0x4008, 8) | ? | — | 152 | 410 | 258 |
| pvVar3 | (register, 0x40b8, 8) | ? | — | 52 | 417 | 365 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 87 | 88 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 109 | 323 | 214 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 109 | 323 | 214 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 54 | 323 | 269 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 354 | 354 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 350 | 354 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 350 | 351 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 351 | 352 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 342 | 354 | 12 |
| reals | (unique, 0x23700, 8) | ? | — | 321 | 416 | 95 |
| reals | (unique, 0x23700, 8) | ? | — | 321 | 411 | 90 |
| reals | (register, 0x40a8, 8) | ? | — | 72 | 411 | 339 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| pAnimation | RtAnimAnimation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x356dc8 | INT_ADD@0x356e08 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x356dc8 | INDIRECT@0x356dd4 |
| reals | (register, 0x40a8, 8) | 0x356dc8 | CALL@0x356dd4, PTRADD@0x356ddc, PTRADD@0x356e20, PTRADD@0x356e28 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356d84 | — |
| block_1 | BlockNode | B1 | 0x356db0 | — |
| block_2 | BlockNode | B2 | 0x356dc8 | — |
| block_3 | BlockNode | B3 | 0x356ddc | — |
| block_4 | BlockNode | B4 | 0x356df0 | — |
| block_5 | BlockNode | B5 | 0x356e38 | — |
| block_6 | BlockNode | B6 | 0x356e04 | — |
| block_7 | BlockNode | B7 | 0x356e3c | — |
| stmt_0 | StmtNode | load | 0x356da0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x356da0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356dac | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x356dac | 3 |
| expr_7 | ExprNode | None (ram, 0x356e3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x356db0 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x356db0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356db8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x356dc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000074, 8) (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x356dc0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x356dc8 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x356dc8 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x356dc8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | call | 0x356dd4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x356dd4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x356dd8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x356dd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x356e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x356ddc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | call | 0x356de8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x356de8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x356dec | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x356dec | 21 |
| expr_43 | ExprNode | None (ram, 0x356e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x356df0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x356dfc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x356dfc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x356e00 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x356e00 | 26 |
| expr_53 | ExprNode | None (ram, 0x356e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x356e08 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x356e18 | 28 |
| expr_57 | ExprNode | (unique, 0x10000033, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x24, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x356e1c | 29 |
| expr_59 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000033, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x356e1c | 30 |
| expr_61 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x356e1c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (unique, 0x6df00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x356e1c | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (register, 0x40b8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x356e1c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x356e20 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x356e20 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_72 | StmtNode | assignment | 0x356e20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x356e24 | 37 |
| expr_75 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x356e24 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x356e24 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x356e28 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x356e30 | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x356e30 | 42 |
| expr_85 | ExprNode | None (ram, 0x356dc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x356e3c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x356e3c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x356e54 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | return | 0x356e54 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356da0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x356da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x356dac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x356dac | if ((unique, 0x2400, 1)) goto (ram, 0x356e3c, 1) |  | (ram, 0x356e3c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x356db0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x356db0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 6 | 0x356db8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x356dc0 | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (const, 0x8, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | exact |
| 8 | 0x356dc0 | (unique, 0x10000074, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000074, 8) | (register, 0x40b8, 8) | inferred |
| 9 | 0x356dc0 | (unique, 0x23700, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007c, 8) | inferred |
| 10 | 0x356dc8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x356dc8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x356dc8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 13 | 0x356dd4 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 14 | 0x356dd4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x48, 4) | inferred |
| 15 | 0x356dd8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x356dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x356e38, 1) |  | (ram, 0x356e38, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x356ddc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 18 | 0x356de8 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1c, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 19 | 0x356de8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x57, 4) | inferred |
| 20 | 0x356dec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x356dec | if ((unique, 0x31600, 1)) goto (ram, 0x356e38, 1) |  | (ram, 0x356e38, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x356df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 23 | 0x356dfc | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 24 | 0x356dfc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | inferred |
| 25 | 0x356e00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x356e00 | if ((unique, 0x31600, 1)) goto (ram, 0x356e38, 1) |  | (ram, 0x356e38, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x356e08 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 28 | 0x356e18 | (unique, 0x10000033, 4) = int_sdiv((stack, 0xffffffffffffffbc, 4), (const, 0x24, 4)) | (unique, 0x10000033, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x24, 4) | inferred |
| 29 | 0x356e1c | (unique, 0x6db00, 8) = int_sext((unique, 0x10000033, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000033, 4) | inferred |
| 30 | 0x356e1c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 31 | 0x356e1c | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (unique, 0x6df00, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (unique, 0x6df00, 8) | exact |
| 32 | 0x356e1c | (unique, 0x10000084, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000084, 8) | (register, 0x40b8, 8) | inferred |
| 33 | 0x356e1c | (register, 0x4040, 8) = cast((unique, 0x1000008c, 8)) | (register, 0x4040, 8) | (unique, 0x1000008c, 8) | inferred |
| 34 | 0x356e20 | *((unique, 0x10000094, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4040, 8) | exact |
| 35 | 0x356e20 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 36 | 0x356e20 | (unique, 0x10000094, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000094, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x356e24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x356e24 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 39 | 0x356e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 40 | 0x356e28 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 41 | 0x356e30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x356e30 | if ((unique, 0x2400, 1)) goto (ram, 0x356dc8, 1) |  | (ram, 0x356dc8, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x356e3c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x356e3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x356e54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x356e54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x356d84\n0x356dac"]
    BB1["Block 1\n0x356db0\n0x356dc4"]
    BB2["Block 2\n0x356dc8\n0x356dd8"]
    BB3["Block 3\n0x356ddc\n0x356dec"]
    BB4["Block 4\n0x356df0\n0x356e00"]
    BB5["Block 5\n0x356e38\n0x356e54"]
    BB6["Block 6\n0x356e04\n0x356e30"]
    BB7["Block 7\n0x356e3c\n0x356e54"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356d84 | 0x356dac | 0 | 2 |
| 1 | 0x356db0 | 0x356dc4 | 1 | 1 |
| 2 | 0x356dc8 | 0x356dd8 | 2 | 2 |
| 3 | 0x356ddc | 0x356dec | 1 | 2 |
| 4 | 0x356df0 | 0x356e00 | 1 | 2 |
| 5 | 0x356e38 | 0x356e54 | 3 | 0 |
| 6 | 0x356e04 | 0x356e30 | 1 | 2 |
| 7 | 0x356e3c | 0x356e54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x356d84\n0x356daf"]
    BB1["Block 1\n0x356db0\n0x356dc7"]
    BB2["Block 2\n0x356dc8\n0x356ddb"]
    BB3["Block 3\n0x356ddc\n0x356def"]
    BB4["Block 4\n0x356df0\n0x356e03"]
    BB5["Block 5\n0x356e04\n0x356e33"]
    BB6["Block 6\n0x356e34\n0x356e37"]
    BB7["Block 7\n0x356e38\n0x356e3b"]
    BB8["Block 8\n0x356e3c\n0x356e57"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356d84 | 0x356daf | 11 |
| 1 | 0x356db0 | 0x356dc7 | 6 |
| 2 | 0x356dc8 | 0x356ddb | 5 |
| 3 | 0x356ddc | 0x356def | 5 |
| 4 | 0x356df0 | 0x356e03 | 5 |
| 5 | 0x356e04 | 0x356e33 | 12 |
| 6 | 0x356e34 | 0x356e37 | 1 |
| 7 | 0x356e38 | 0x356e3b | 1 |
| 8 | 0x356e3c | 0x356e57 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | pAnimation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimKeyFrameStreamRead["RpHAnimKeyFrameStreamRead"]
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpHAnimKeyFrameStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RpHAnimKeyFrameStreamRead -->|"call"| RwStreamReadReal_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpHAnimKeyFrameStreamRead -->|"call"| RwStreamReadInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadReal` | `—` | `0x320480` | `0x356dd4` | No | Yes | RwStreamReadReal |
| `RwStreamReadReal` | `—` | `0x320480` | `0x356de8` | No | Yes | RwStreamReadReal |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x356dfc` | No | Yes | RwStreamReadInt32 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f9c8` | — | — | DATA | No | Yes |
| `0x867ae8` | — | — | INDIRECTION | No | Yes |
| `0x88b748` | — | — | DATA | No | Yes |
| `0x56a3b4` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
| `0x354c78` | HAnimOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpHAnimKeyFrameStreamRead | — | WRITE | Yes | Yes |
