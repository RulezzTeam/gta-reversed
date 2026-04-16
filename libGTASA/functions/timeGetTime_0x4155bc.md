# Function: `timeGetTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4155bc` |
| **Signature** | `ALuint timeGetTime(void)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4155bc` .. `0x415677` |

## Function Metadata

**Comment:**

helpers.c:376
DWARF DIE: 1fafd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4155bc
 * Signature: ALuint timeGetTime(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: clock_gettime @ 0x31fc60 | <EXTERNAL>
 * CALLEE: sysconf @ 0x3285b0 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_ | /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_nsec   ""
}
Length: 16 Alignment: 8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* helpers.c:376
   DWARF DIE: 1fafd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALuint timeGetTime(void)

{
  int iVar1;
  long lVar2;
  timespec local_30;
  
                    /* Unresolved local var: int ret@[???]
                       Unresolved local var: timespec ts@[???] */
  if (timeGetTime::hasmono < 1) {
    if (timeGetTime::hasmono == 0) {
      lVar2 = sysconf(100);
      timeGetTime::hasmono = (int)lVar2;
      if (0 < timeGetTime::hasmono) goto LAB_004155dc;
    }
  }
  else {
LAB_004155dc:
    iVar1 = clock_gettime(1,&local_30);
    if (iVar1 == 0) goto LAB_00415604;
  }
  iVar1 = clock_gettime(0,&local_30);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x188,"ALuint timeGetTime(void)",
              "ret == 0");
  }
LAB_00415604:
  return ((int)(SUB168(SEXT816(local_30.tv_nsec) * SEXT816(0x431bde82d7b634db),8) >> 0x12) -
         (SUB164(SEXT816(local_30.tv_nsec) * SEXT816(0x431bde82d7b634db),0xc) >> 0x1f)) +
         (int)local_30.tv_sec * 1000;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4155bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4155bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4155d8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9b4638, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x4155d8` | **CBRANCH** | `` | `(ram, 0x4155f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4155dc` | **MULTIEQUAL** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4155dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4155dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4155e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc60, 8), (const, 0x1, 4), (register, 0x8, 8)` | Direct function call |
| 8 | `0x4155e4` | **INDIRECT** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4155e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4155e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4155e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x4155e8` | **CBRANCH** | `` | `(ram, 0x4155f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4155f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4638, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4155f0` | **CBRANCH** | `` | `(ram, 0x415640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4155f4` | **MULTIEQUAL** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (ram, 0x9b4638, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4155f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4155f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4155fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc60, 8), (const, 0x0, 4), (register, 0x8, 8)` | Direct function call |
| 19 | `0x4155fc` | **INDIRECT** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4155fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4155fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x415600` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x415600` | **CBRANCH** | `` | `(ram, 0x415658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x415604` | **MULTIEQUAL** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (ram, 0x9b4638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x415604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x415604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x41561c` | **INT_SEXT** | `(unique, 0x6fc00, 16)` | `(stack, 0xffffffffffffffd8, 8)` | Sign-extend integer to a larger bit-width |
| 28 | `0x41561c` | **INT_SEXT** | `(unique, 0x6fd00, 16)` | `(const, 0x431bde82d7b634db, 8)` | Sign-extend integer to a larger bit-width |
| 29 | `0x41561c` | **INT_MULT** | `(unique, 0x6ff00, 16)` | `(unique, 0x6fc00, 16), (unique, 0x6fd00, 16)` | Integer multiplication |
| 30 | `0x41561c` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x6ff00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x415628` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x41562c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000034, 4)` | Integer subtraction |
| 33 | `0x41562c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x41562c` | **SUBPIECE** | `(unique, 0x10000030, 4)` | `(unique, 0x6ff00, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x41562c` | **INT_SRIGHT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x415634` | **INT_MULT** | `(unique, 0x51200, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e8, 4)` | Integer multiplication |
| 37 | `0x415634` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x23d00, 4), (unique, 0x51200, 4)` | Integer addition |
| 38 | `0x41563c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x41563c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 40 | `0x41563c` | **COPY** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4)` | Direct copy/assignment of a value |
| 41 | `0x415644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285b0, 8), (const, 0x64, 4)` | Direct function call |
| 42 | `0x415644` | **INDIRECT** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x415644` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x415644` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x415648` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x415650` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 47 | `0x415650` | **CBRANCH** | `` | `(ram, 0x4155dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 48 | `0x415674` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000003d, 8), (const, 0x188, 8), (uniq...` | Direct function call |
| 49 | `0x415674` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 50 | `0x415674` | **INDIRECT** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x415674` | **COPY** | `(ram, 0x9b4638, 4)` | `(ram, 0x9b4638, 4)` | Direct copy/assignment of a value |
| 52 | `0x415674` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 53 | `0x415674` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 54 | `0x415674` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x8341d5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 94 | 95 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 130 | 240 | 110 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 347 | 352 | 5 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 348 | 351 | 3 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 348 | 353 | 5 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 349 | 352 | 3 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 349 | 353 | 4 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 56 | 353 | 297 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | ? | — | 347 | 352 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd8, 8) | 0x4155dc | INDIRECT@0x4155e4 |
| local_30 | (stack, 0xffffffffffffffd8, 8) | 0x4155f4 | INDIRECT@0x4155fc |
| local_30 | (stack, 0xffffffffffffffd8, 8) | 0x415604 | INT_SEXT@0x41561c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4155bc | — |
| block_1 | BlockNode | B1 | 0x4155f0 | — |
| block_2 | BlockNode | B2 | 0x415640 | — |
| block_3 | BlockNode | B3 | 0x4155dc | — |
| block_4 | BlockNode | B4 | 0x4155f4 | — |
| block_5 | BlockNode | B5 | 0x415658 | — |
| block_6 | BlockNode | B6 | 0x415604 | — |
| stmt_0 | StmtNode | assignment | 0x4155bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4155bc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4155d8 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (ram, 0x9b4638, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4155d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4155f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4155dc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4155dc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x4155dc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | call | 0x4155e4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc60, 8), (const, 0x1, 4), (register, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4155e4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4155e4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4155e4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4155e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4155e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4155f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4155f0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4638, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4155f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x415640, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4155f4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (ram, 0x9b4638, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4155f4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x4155f4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | call | 0x4155fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc60, 8), (const, 0x0, 4), (register, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4155fc | 19 |
| expr_39 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (const, 0x5e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4155fc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4155fc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x415600 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x415600 | 23 |
| expr_47 | ExprNode | None (ram, 0x415658, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x415604 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (ram, 0x9b4638, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x415604 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x415604 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x41561c | 27 |
| expr_55 | ExprNode | (unique, 0x6fc00, 16) (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41561c | 28 |
| expr_57 | ExprNode | (unique, 0x6fd00, 16) (const, 0x431bde82d7b634db, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41561c | 29 |
| expr_59 | ExprNode | (unique, 0x6ff00, 16) (unique, 0x6fc00, 16), (unique, 0x6fd00, 16) | — | — |
| stmt_60 | StmtNode | assignment | 0x41561c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x6ff00, 16), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x415628 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41562c | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x10000034, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41562c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41562c | 34 |
| expr_69 | ExprNode | (unique, 0x10000030, 4) (unique, 0x6ff00, 16), (const, 0xc, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41562c | 35 |
| expr_71 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000030, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x415634 | 36 |
| expr_73 | ExprNode | (unique, 0x51200, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x3e8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x415634 | 37 |
| expr_75 | ExprNode | (unique, 0x51400, 4) (unique, 0x23d00, 4), (unique, 0x51200, 4) | — | — |
| stmt_76 | StmtNode | return | 0x41563c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41563c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (unique, 0x51400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41563c | 40 |
| expr_81 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4) | — | — |
| stmt_82 | StmtNode | call | 0x415644 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x3285b0, 8), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x415644 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (const, 0x82, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x415644 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x82, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x415644 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x415648 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x415650 | 46 |
| expr_93 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x415650 | 47 |
| expr_95 | ExprNode | None (ram, 0x4155dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_96 | StmtNode | call | 0x415674 | 48 |
| expr_97 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000003d, 8), (const, 0x188, 8), (unique,... | — | — |
| stmt_98 | StmtNode | return | 0x415674 | 49 |
| expr_99 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x415674 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4), (const, 0x7b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x415674 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4638, 4) (ram, 0x9b4638, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x415674 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003d, 8) (const, 0x8340e5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x415674 | 53 |
| expr_107 | ExprNode | (unique, 0x10000045, 8) (const, 0x834141, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x415674 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004d, 8) (const, 0x8341d5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4155bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4155bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x4155d8 | (unique, 0x2b00, 1) = int_sless((ram, 0x9b4638, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (ram, 0x9b4638, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4155d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4155f0, 1) |  | (ram, 0x4155f0, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x4155dc | (ram, 0x9b4638, 4) = phi((ram, 0x9b4638, 4), (register, 0x4000, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x4155dc | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 6 | 0x4155dc | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 7 | 0x4155e4 | (register, 0x4000, 4) = (ram, 0x31fc60, 8)((const, 0x1, 4), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31fc60, 8), (const, 0x1, 4), (register, 0x8, 8) | inferred |
| 8 | 0x4155e4 | (ram, 0x9b4638, 4) = indirect((ram, 0x9b4638, 4), (const, 0x24, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (const, 0x24, 4) | inferred |
| 9 | 0x4155e4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x24, 4) | inferred |
| 10 | 0x4155e4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x24, 4) | inferred |
| 11 | 0x4155e8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4155e8 | if ((unique, 0x31300, 1)) goto (ram, 0x4155f4, 1) |  | (ram, 0x4155f4, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4155f0 | (unique, 0x31500, 1) = int_equal((ram, 0x9b4638, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b4638, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4155f0 | if ((unique, 0x31500, 1)) goto (ram, 0x415640, 1) |  | (ram, 0x415640, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4155f4 | (ram, 0x9b4638, 4) = phi((ram, 0x9b4638, 4), (ram, 0x9b4638, 4), (register, 0x4000, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (ram, 0x9b4638, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x4155f4 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (st... | inferred |
| 17 | 0x4155f4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 18 | 0x4155fc | (register, 0x4000, 4) = (ram, 0x31fc60, 8)((const, 0x0, 4), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31fc60, 8), (const, 0x0, 4), (register, 0x8, 8) | inferred |
| 19 | 0x4155fc | (ram, 0x9b4638, 4) = indirect((ram, 0x9b4638, 4), (const, 0x5e, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (const, 0x5e, 4) | inferred |
| 20 | 0x4155fc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4) | inferred |
| 21 | 0x4155fc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5e, 4) | inferred |
| 22 | 0x415600 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x415600 | if ((unique, 0x31300, 1)) goto (ram, 0x415658, 1) |  | (ram, 0x415658, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x415604 | (ram, 0x9b4638, 4) = phi((ram, 0x9b4638, 4), (ram, 0x9b4638, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (ram, 0x9b4638, 4) | inferred |
| 25 | 0x415604 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 26 | 0x415604 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x41561c | (unique, 0x6fc00, 16) = int_sext((stack, 0xffffffffffffffd8, 8)) | (unique, 0x6fc00, 16) | (stack, 0xffffffffffffffd8, 8) | inferred |
| 28 | 0x41561c | (unique, 0x6fd00, 16) = int_sext((const, 0x431bde82d7b634db, 8)) | (unique, 0x6fd00, 16) | (const, 0x431bde82d7b634db, 8) | inferred |
| 29 | 0x41561c | (unique, 0x6ff00, 16) = int_mult((unique, 0x6fc00, 16), (unique, 0x6fd00, 16)) | (unique, 0x6ff00, 16) | (unique, 0x6fc00, 16), (unique, 0x6fd00, 16) | inferred |
| 30 | 0x41561c | (register, 0x4040, 8) = subpiece((unique, 0x6ff00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x6ff00, 16), (const, 0x8, 4) | inferred |
| 31 | 0x415628 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x12, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 32 | 0x41562c | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (unique, 0x10000034, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x10000034, 4) | exact |
| 33 | 0x41562c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 34 | 0x41562c | (unique, 0x10000030, 4) = subpiece((unique, 0x6ff00, 16), (const, 0xc, 4)) | (unique, 0x10000030, 4) | (unique, 0x6ff00, 16), (const, 0xc, 4) | inferred |
| 35 | 0x41562c | (unique, 0x10000034, 4) = int_sright((unique, 0x10000030, 4), (const, 0x1f, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000030, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x415634 | (unique, 0x51200, 4) = int_mult((stack, 0xffffffffffffffd0, 4), (const, 0x3e8, 4)) | (unique, 0x51200, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x3e8, 4) | inferred |
| 37 | 0x415634 | (unique, 0x51400, 4) = (unique, 0x23d00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x23d00, 4), (unique, 0x51200, 4) | exact |
| 38 | 0x41563c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x41563c | (register, 0x4000, 4) = copy((unique, 0x51400, 4)) | (register, 0x4000, 4) | (unique, 0x51400, 4) | inferred |
| 40 | 0x41563c | (ram, 0x9b4638, 4) = copy((ram, 0x9b4638, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4) | inferred |
| 41 | 0x415644 | (register, 0x4000, 8) = (ram, 0x3285b0, 8)((const, 0x64, 4)) | (register, 0x4000, 8) | (ram, 0x3285b0, 8), (const, 0x64, 4) | inferred |
| 42 | 0x415644 | (ram, 0x9b4638, 4) = indirect((ram, 0x9b4638, 4), (const, 0x82, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (const, 0x82, 4) | inferred |
| 43 | 0x415644 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x82, 4) | inferred |
| 44 | 0x415644 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | inferred |
| 45 | 0x415648 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x415650 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x415650 | if ((unique, 0x2200, 1)) goto (ram, 0x4155dc, 1) |  | (ram, 0x4155dc, 1), (unique, 0x2200, 1) | inferred |
| 48 | 0x415674 | (ram, 0x3303a0, 8)((unique, 0x1000003d, 8), (const, 0x188, 8), (unique, 0x1000004d, 8), (unique, 0x10000045, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000003d, 8), (const, 0x188, 8), (un... | inferred |
| 49 | 0x415674 | return  |  | (const, 0x1, 4) | inferred |
| 50 | 0x415674 | (ram, 0x9b4638, 4) = indirect((ram, 0x9b4638, 4), (const, 0x7b, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4), (const, 0x7b, 4) | inferred |
| 51 | 0x415674 | (ram, 0x9b4638, 4) = copy((ram, 0x9b4638, 4)) | (ram, 0x9b4638, 4) | (ram, 0x9b4638, 4) | inferred |
| 52 | 0x415674 | (unique, 0x1000003d, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000003d, 8) | (const, 0x8340e5, 8) | inferred |
| 53 | 0x415674 | (unique, 0x10000045, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000045, 8) | (const, 0x834141, 8) | inferred |
| 54 | 0x415674 | (unique, 0x1000004d, 8) = copy((const, 0x8341d5, 8)) | (unique, 0x1000004d, 8) | (const, 0x8341d5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4155bc\n0x4155d8"]
    BB1["Block 1\n0x4155f0\n0x4155f0"]
    BB2["Block 2\n0x415640\n0x415650"]
    BB3["Block 3\n0x4155dc\n0x4155e8"]
    BB4["Block 4\n0x4155f4\n0x415600"]
    BB5["Block 5\n0x415658\n0x415674"]
    BB6["Block 6\n0x415604\n0x41563c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4155bc | 0x4155d8 | 0 | 2 |
| 1 | 0x4155f0 | 0x4155f0 | 1 | 2 |
| 2 | 0x415640 | 0x415650 | 1 | 2 |
| 3 | 0x4155dc | 0x4155e8 | 2 | 2 |
| 4 | 0x4155f4 | 0x415600 | 3 | 2 |
| 5 | 0x415658 | 0x415674 | 1 | 0 |
| 6 | 0x415604 | 0x41563c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4155bc\n0x4155db"]
    BB1["Block 1\n0x4155dc\n0x4155eb"]
    BB2["Block 2\n0x4155ec\n0x4155ef"]
    BB3["Block 3\n0x4155f0\n0x4155f3"]
    BB4["Block 4\n0x4155f4\n0x415603"]
    BB5["Block 5\n0x415604\n0x41563f"]
    BB6["Block 6\n0x415640\n0x415653"]
    BB7["Block 7\n0x415654\n0x415657"]
    BB8["Block 8\n0x415658\n0x415677"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4155bc | 0x4155db | 8 |
| 1 | 0x4155dc | 0x4155eb | 4 |
| 2 | 0x4155ec | 0x4155ef | 1 |
| 3 | 0x4155f0 | 0x4155f3 | 1 |
| 4 | 0x4155f4 | 0x415603 | 4 |
| 5 | 0x415604 | 0x41563f | 15 |
| 6 | 0x415640 | 0x415653 | 5 |
| 7 | 0x415654 | 0x415657 | 1 |
| 8 | 0x415658 | 0x415677 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc60, 8) |
| call_arg | callee: (ram, 0x31fc60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3285b0, 8) |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    timeGetTime["timeGetTime"]
    NullProc_caller["NullProc"]
    NullProc_caller --> timeGetTime
    clock_gettime_callee["clock_gettime"]
    timeGetTime -->|"call"| clock_gettime_callee
    clock_gettime_callee["clock_gettime"]
    timeGetTime -->|"call"| clock_gettime_callee
    sysconf_callee["sysconf"]
    timeGetTime -->|"call"| sysconf_callee
    __assert2_callee["__assert2"]
    timeGetTime -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NullProc` | `—` | `0x419e9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `clock_gettime` | `<EXTERNAL>` | `0x31fc60` | `0x4155e4` | No | Yes | clock_gettime |
| `clock_gettime` | `<EXTERNAL>` | `0x31fc60` | `0x4155fc` | No | Yes | clock_gettime |
| `sysconf` | `<EXTERNAL>` | `0x3285b0` | `0x415644` | No | Yes | sysconf |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x415674` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86caa0` | — | — | INDIRECTION | No | Yes |
| `0x89fa70` | — | — | DATA | No | Yes |
| `0x419ecc` | NullProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419f44` | NullProc | — | UNCONDITIONAL_CALL | Yes | Yes |
