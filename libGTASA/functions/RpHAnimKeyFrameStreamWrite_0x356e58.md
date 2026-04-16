# Function: `RpHAnimKeyFrameStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x356e58` |
| **Signature** | `RwBool RpHAnimKeyFrameStreamWrite(RtAnimAnimation * pAnimation, RwStream * stream)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x356e58` .. `0x356eeb` |

## Function Metadata

**Comment:**

stdkey_hanim.cpp:388
DWARF DIE: 71a0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x356e58
 * Signature: RwBool RpHAnimKeyFrameStreamWrite(RtAnimAnimation * pAnimation, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * TYPE: long | long
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RwReal * | RwReal
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* stdkey_hanim.cpp:388
   DWARF DIE: 71a0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpHAnimKeyFrameStreamWrite(RtAnimAnimation *pAnimation,RwStream *stream)

{
  RwStream *pRVar1;
  RwReal *reals;
  long lVar2;
  void *pvVar3;
  long local_38;
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimKeyFrame * pFrames@[???] */
  if (0 < pAnimation->numFrames) {
    pvVar3 = pAnimation->pFrames;
    lVar2 = 0;
    reals = (RwReal *)((long)pvVar3 + 8);
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: u_native temp@[???] */
      pRVar1 = RwStreamWriteReal(stream,reals,0x20);
      if (pRVar1 == (RwStream *)0x0) {
        return 0;
      }
      local_38 = *(long *)(reals + -2) - (long)pvVar3;
      pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_38,4);
      if (pRVar1 == (RwStream *)0x0) {
        return 0;
      }
      lVar2 = lVar2 + 1;
      reals = reals + 0xc;
    } while (lVar2 < pAnimation->numFrames);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x356e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x356e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x356e7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x356e7c` | **CBRANCH** | `` | `(ram, 0x356ed4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x356e80` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x356e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x356e84` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x356e88` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x356e88` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 9 | `0x356e88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 10 | `0x356e8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x356e8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x356e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x356e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 14 | `0x356e98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x356e9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x356e9c` | **CBRANCH** | `` | `(ram, 0x356ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x356ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 18 | `0x356ea0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x356ea0` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x356ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x356eb0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x1000007f, 8)` | Integer subtraction |
| 22 | `0x356eb0` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 23 | `0x356eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000087, 8), (...` | Direct function call |
| 24 | `0x356eb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x356eb8` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x356ebc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x356ebc` | **CBRANCH** | `` | `(ram, 0x356ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x356ec0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x356ec0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x356ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x356ec4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x356ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x356ed0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 34 | `0x356ed0` | **CBRANCH** | `` | `(ram, 0x356e8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x356ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x356ee8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x356ee8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x356ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x356ee8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x356ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4040, 8) | ? | — | 73 | 253 | 180 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 256 | 256 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 252 | 256 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 252 | 252 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 253 | 256 | 3 |
| pAnimation | (register, 0x4000, 8) | ? | — | 300 | 304 | 4 |
| reals | (unique, 0x23700, 8) | ? | — | 233 | 307 | 74 |
| reals | (unique, 0x23700, 8) | ? | — | 233 | 305 | 72 |
| reals | (register, 0x40a8, 8) | ? | — | 59 | 305 | 246 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| stream | (register, 0x4008, 8) | ? | — | 59 | 77 | 18 |
| pvVar3 | (register, 0x40b8, 8) | ? | — | 46 | 309 | 263 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 86 | 236 | 150 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 86 | 236 | 150 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 47 | 236 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimation | RtAnimAnimation * | 1 |
| stream | RwStream * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x356e8c | INDIRECT@0x356e98 |
| reals | (register, 0x40a8, 8) | 0x356e8c | CALL@0x356e98, PTRADD@0x356ea0, PTRADD@0x356ec8 |
| lVar2 | (register, 0x40b0, 8) | 0x356e8c | INT_ADD@0x356ec4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 35

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x356e58 | — |
| block_1 | BlockNode | B1 | 0x356e80 | — |
| block_2 | BlockNode | B2 | 0x356e8c | — |
| block_3 | BlockNode | B3 | 0x356ed8 | — |
| block_4 | BlockNode | B4 | 0x356ea0 | — |
| block_5 | BlockNode | B5 | 0x356ed8 | — |
| block_6 | BlockNode | B6 | 0x356ec0 | — |
| block_7 | BlockNode | B7 | 0x356ed4 | — |
| stmt_0 | StmtNode | load | 0x356e70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x356e70 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x356e7c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x356e7c | 3 |
| expr_7 | ExprNode | None (ram, 0x356ed4, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x356e80 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x356e80 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x356e84 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x356e88 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x356e88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 8) (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x356e88 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x356e8c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x356e8c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x356e8c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | call | 0x356e98 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x356e98 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x356e9c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x356e9c | 16 |
| expr_33 | ExprNode | None (ram, 0x356ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x356ea0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x356ea0 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x356ea0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000077, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x356ea4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x356eb0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x356eb0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40b8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x356eb8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x356eb8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x356eb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000087, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x356ebc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x356ebc | 27 |
| expr_55 | ExprNode | None (ram, 0x356ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x356ec0 | 28 |
| expr_57 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x356ec0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x356ec0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x356ec4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x356ec8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x356ed0 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x356ed0 | 34 |
| expr_69 | ExprNode | None (ram, 0x356e8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | return | 0x356ee8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x356ee8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x356ee8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | return | 0x356ee8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x356ee8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x356ee8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x356e70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x356e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x356e7c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x356e7c | if ((unique, 0x2400, 1)) goto (ram, 0x356ed4, 1) |  | (ram, 0x356ed4, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x356e80 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x356e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x356e84 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x356e88 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x8, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | exact |
| 8 | 0x356e88 | (unique, 0x10000067, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000067, 8) | (register, 0x40b8, 8) | inferred |
| 9 | 0x356e88 | (unique, 0x23700, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006f, 8) | inferred |
| 10 | 0x356e8c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x356e8c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x356e8c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 13 | 0x356e98 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (register, 0x40a8, 8), (... | inferred |
| 14 | 0x356e98 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x356e9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x356e9c | if ((unique, 0x31600, 1)) goto (ram, 0x356ed8, 1) |  | (ram, 0x356ed8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x356ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 18 | 0x356ea0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 19 | 0x356ea0 | (unique, 0x10000077, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000077, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x356ea4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 21 | 0x356eb0 | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x1000007f, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x1000007f, 8) | exact |
| 22 | 0x356eb0 | (unique, 0x1000007f, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000007f, 8) | (register, 0x40b8, 8) | inferred |
| 23 | 0x356eb8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x10000087, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000087, 8),... | inferred |
| 24 | 0x356eb8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x4d, 4) | inferred |
| 25 | 0x356eb8 | (unique, 0x10000087, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000087, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x356ebc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x356ebc | if ((unique, 0x31600, 1)) goto (ram, 0x356ed8, 1) |  | (ram, 0x356ed8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x356ec0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x356ec0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 30 | 0x356ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x356ec4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 32 | 0x356ec8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 33 | 0x356ed0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x356ed0 | if ((unique, 0x2400, 1)) goto (ram, 0x356e8c, 1) |  | (ram, 0x356e8c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x356ee8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x356ee8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x356ee8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x356ee8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x356ee8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x356ee8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x356e58\n0x356e7c"]
    BB1["Block 1\n0x356e80\n0x356e88"]
    BB2["Block 2\n0x356e8c\n0x356e9c"]
    BB3["Block 3\n0x356ed8\n0x356ee8"]
    BB4["Block 4\n0x356ea0\n0x356ebc"]
    BB5["Block 5\n0x356ed8\n0x356ee8"]
    BB6["Block 6\n0x356ec0\n0x356ed0"]
    BB7["Block 7\n0x356ed4\n0x356ee8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x356e58 | 0x356e7c | 0 | 2 |
| 1 | 0x356e80 | 0x356e88 | 1 | 1 |
| 2 | 0x356e8c | 0x356e9c | 2 | 2 |
| 3 | 0x356ed8 | 0x356ee8 | 1 | 0 |
| 4 | 0x356ea0 | 0x356ebc | 1 | 2 |
| 5 | 0x356ed8 | 0x356ee8 | 1 | 0 |
| 6 | 0x356ec0 | 0x356ed0 | 1 | 2 |
| 7 | 0x356ed4 | 0x356ee8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x356e58\n0x356e7f"]
    BB1["Block 1\n0x356e80\n0x356e8b"]
    BB2["Block 2\n0x356e8c\n0x356e9f"]
    BB3["Block 3\n0x356ea0\n0x356ebf"]
    BB4["Block 4\n0x356ec0\n0x356ed3"]
    BB5["Block 5\n0x356ed4\n0x356ed7"]
    BB6["Block 6\n0x356ed8\n0x356eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x356e58 | 0x356e7f | 10 |
| 1 | 0x356e80 | 0x356e8b | 3 |
| 2 | 0x356e8c | 0x356e9f | 5 |
| 3 | 0x356ea0 | 0x356ebf | 8 |
| 4 | 0x356ec0 | 0x356ed3 | 5 |
| 5 | 0x356ed4 | 0x356ed7 | 1 |
| 6 | 0x356ed8 | 0x356eeb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 2 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimation | RtAnimAnimation * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimKeyFrameStreamWrite["RpHAnimKeyFrameStreamWrite"]
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    RpHAnimKeyFrameStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RpHAnimKeyFrameStreamWrite -->|"call"| RwStreamWriteInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x356e98` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x356eb8` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a568` | — | — | DATA | No | Yes |
| `0x867af0` | — | — | INDIRECTION | No | Yes |
| `0x88b770` | — | — | DATA | No | Yes |
| `0x56a3c0` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
| `0x354c8c` | HAnimOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpHAnimKeyFrameStreamWrite | — | WRITE | Yes | Yes |
