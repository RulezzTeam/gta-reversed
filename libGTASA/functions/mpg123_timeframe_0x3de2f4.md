# Function: `mpg123_timeframe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de2f4` |
| **Signature** | `off_t mpg123_timeframe(mpg123_handle * mh, double seconds)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3de2f4` .. `0x3de39b` |

## Function Metadata

**Comment:**

libmpg123.c:1008
DWARF DIE: 1f565f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de2f4
 * Signature: off_t mpg123_timeframe(mpg123_handle * mh, double seconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* libmpg123.c:1008
   DWARF DIE: 1f565f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t mpg123_timeframe(mpg123_handle *mh,double seconds)

{
  int iVar1;
  off_t oVar2;
  
                    /* Unresolved local var: off_t b@[???] */
  if (mh == (mpg123_handle *)0x0) {
    oVar2 = -1;
  }
  else {
                    /* Begin: inline int init_track(mpg123_handle * mh) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
    if (((mh->to_decode == 0) && (mh->fresh != 0)) && (iVar1 = get_next_frame(mh), iVar1 < 0)) {
      oVar2 = (off_t)iVar1;
    }
    else {
                    /* Begin: inline double mpg123_tpf(mpg123_handle * fr)
                       Unresolved local var: double tpf@[???] */
      oVar2 = (off_t)(seconds /
                     ((double)(long)mpg123_tpf::bs[mh->lay] /
                     (double)(freqs[mh->sampling_frequency] << ((ulong)(uint)mh->lsf & 0x3f))));
    }
  }
  return oVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de30c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3de30c` | **CBRANCH** | `` | `(ram, 0x3de36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de314` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3de314` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3de318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3de318` | **CBRANCH** | `` | `(ram, 0x3de380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3de320` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3de320` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3de320` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3de330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 10 | `0x3de330` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x81a750, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3de330` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3de338` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3de338` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3de338` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3de344` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3de344` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000056, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3de344` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3de344` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 19 | `0x3de348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3de348` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3de348` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3de34c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3de350` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 24 | `0x3de354` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 25 | `0x3de354` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 26 | `0x3de358` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 27 | `0x3de35c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 28 | `0x3de360` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point division |
| 29 | `0x3de364` | **TRUNC** | `(register, 0x4000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 30 | `0x3de368` | **BRANCH** | `` | `(ram, 0x3de370, 1)` | Unconditional jump to target address |
| 31 | `0x3de36c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 32 | `0x3de370` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3de37c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x3de380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 35 | `0x3de380` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3de384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3de384` | **CBRANCH** | `` | `(ram, 0x3de31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3de38c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x3de390` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x3de390` | **CBRANCH** | `` | `(ram, 0x3de31c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3de394` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3de398` | **BRANCH** | `` | `(ram, 0x3de370, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 21 | 274 | 253 |
| seconds | (register, 0x5000, 8) | ? | — | 100 | 100 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 129 | 135 | 6 |
| oVar2 | (register, 0x4000, 8) | ? | — | 121 | 188 | 67 |
| oVar2 | (register, 0x4000, 8) | ? | — | 104 | 188 | 84 |
| oVar2 | (register, 0x4000, 8) | ? | — | 135 | 188 | 53 |
| oVar2 | (register, 0x4000, 8) | ? | — | 137 | 188 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| seconds | double | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| oVar2 | (register, 0x4000, 8) | 0x3de370 | RETURN@0x3de37c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de2f4 | — |
| block_1 | BlockNode | B1 | 0x3de36c | — |
| block_2 | BlockNode | B2 | 0x3de310 | — |
| block_3 | BlockNode | B3 | 0x3de380 | — |
| block_4 | BlockNode | B4 | 0x3de388 | — |
| block_5 | BlockNode | B5 | 0x3de394 | — |
| block_6 | BlockNode | B6 | 0x3de31c | — |
| block_7 | BlockNode | B7 | 0x3de370 | — |
| stmt_0 | StmtNode | assignment | 0x3de30c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de30c | 1 |
| expr_3 | ExprNode | None (ram, 0x3de36c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3de314 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3de314 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de318 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3de318 | 5 |
| expr_11 | ExprNode | None (ram, 0x3de380, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3de320 | 6 |
| expr_13 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3de320 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3de320 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3de330 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de330 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x81a750, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3de330 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_24 | StmtNode | load | 0x3de338 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3de338 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de338 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3de344 | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3de344 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x10000056, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3de344 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3de344 | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 4) (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3de348 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3de348 | 20 |
| expr_41 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3de348 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3de34c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3de350 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3de354 | 24 |
| expr_49 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de354 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x4f500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3de358 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3de35c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3de360 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3de364 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3de368 | 30 |
| expr_61 | ExprNode | None (ram, 0x3de370, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3de36c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3de370 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_66 | StmtNode | return | 0x3de37c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3de380 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3de380 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3de384 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3de384 | 37 |
| expr_75 | ExprNode | None (ram, 0x3de31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3de38c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3de390 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3de390 | 40 |
| expr_81 | ExprNode | None (ram, 0x3de31c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3de394 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3de398 | 42 |
| expr_85 | ExprNode | None (ram, 0x3de370, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de30c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de30c | if ((unique, 0x31600, 1)) goto (ram, 0x3de36c, 1) |  | (ram, 0x3de36c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de314 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3de314 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 4 | 0x3de318 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3de318 | if ((unique, 0x31500, 1)) goto (ram, 0x3de380, 1) |  | (ram, 0x3de380, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3de320 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3de320 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 8 | 0x3de320 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 9 | 0x3de330 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 10 | 0x3de330 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x81a750, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x81a750, 8) | inferred |
| 11 | 0x3de330 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3de338 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3de338 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x3de338 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 15 | 0x3de344 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3de344 | (register, 0x4048, 8) = int_zext((unique, 0x10000056, 4)) | (register, 0x4048, 8) | (unique, 0x10000056, 4) | inferred |
| 17 | 0x3de344 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 18 | 0x3de344 | (unique, 0x10000056, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000056, 4) | (unique, 0x49a00, 4) | inferred |
| 19 | 0x3de348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3de348 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 21 | 0x3de348 | (unique, 0xe300, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3de34c | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 23 | 0x3de350 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 24 | 0x3de354 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 25 | 0x3de354 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x4f500, 8) | inferred |
| 26 | 0x3de358 | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x3de35c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 28 | 0x3de360 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 29 | 0x3de364 | (register, 0x4000, 8) = trunc((register, 0x5000, 8)) | (register, 0x4000, 8) | (register, 0x5000, 8) | inferred |
| 30 | 0x3de368 | branch((ram, 0x3de370, 1)) |  | (ram, 0x3de370, 1) | inferred |
| 31 | 0x3de36c | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 32 | 0x3de370 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3de37c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3de380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 35 | 0x3de380 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3de384 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3de384 | if ((unique, 0x31500, 1)) goto (ram, 0x3de31c, 1) |  | (ram, 0x3de31c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3de38c | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3de390 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3de390 | if ((unique, 0x30c00, 1)) goto (ram, 0x3de31c, 1) |  | (ram, 0x3de31c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x3de394 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x3de398 | branch((ram, 0x3de370, 1)) |  | (ram, 0x3de370, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3de2f4\n0x3de30c"]
    BB1["Block 1\n0x3de36c\n0x3de36c"]
    BB2["Block 2\n0x3de310\n0x3de318"]
    BB3["Block 3\n0x3de380\n0x3de384"]
    BB4["Block 4\n0x3de388\n0x3de390"]
    BB5["Block 5\n0x3de394\n0x3de398"]
    BB6["Block 6\n0x3de31c\n0x3de368"]
    BB7["Block 7\n0x3de370\n0x3de37c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de2f4 | 0x3de30c | 0 | 2 |
| 1 | 0x3de36c | 0x3de36c | 1 | 1 |
| 2 | 0x3de310 | 0x3de318 | 1 | 2 |
| 3 | 0x3de380 | 0x3de384 | 1 | 2 |
| 4 | 0x3de388 | 0x3de390 | 1 | 2 |
| 5 | 0x3de394 | 0x3de398 | 1 | 1 |
| 6 | 0x3de31c | 0x3de368 | 3 | 1 |
| 7 | 0x3de370 | 0x3de37c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3de2f4\n0x3de30f"]
    BB1["Block 1\n0x3de310\n0x3de31b"]
    BB2["Block 2\n0x3de31c\n0x3de36b"]
    BB3["Block 3\n0x3de36c\n0x3de36f"]
    BB4["Block 4\n0x3de370\n0x3de37f"]
    BB5["Block 5\n0x3de380\n0x3de387"]
    BB6["Block 6\n0x3de388\n0x3de393"]
    BB7["Block 7\n0x3de394\n0x3de39b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de2f4 | 0x3de30f | 7 |
| 1 | 0x3de310 | 0x3de31b | 3 |
| 2 | 0x3de31c | 0x3de36b | 20 |
| 3 | 0x3de36c | 0x3de36f | 1 |
| 4 | 0x3de370 | 0x3de37f | 4 |
| 5 | 0x3de380 | 0x3de387 | 2 |
| 6 | 0x3de388 | 0x3de393 | 3 |
| 7 | 0x3de394 | 0x3de39b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | seconds | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3dda4c, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_timeframe["mpg123_timeframe"]
    get_next_frame_callee["get_next_frame"]
    mpg123_timeframe -->|"call"| get_next_frame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3de38c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc90` | — | — | INDIRECTION | No | Yes |
| `0x89bc90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_timeframe | — | WRITE | Yes | Yes |
