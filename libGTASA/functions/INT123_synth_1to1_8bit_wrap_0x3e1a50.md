# Function: `INT123_synth_1to1_8bit_wrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1a50` |
| **Signature** | `int INT123_synth_1to1_8bit_wrap(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3e1a50` .. `0x3e1b17` |

## Function Metadata

**Comment:**

synth_8bit.h:13
DWARF DIE: 1f6edb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1a50
 * Signature: int INT123_synth_1to1_8bit_wrap(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double * | double
 * TYPE: size_t * | size_t
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_8bit.h:13
   DWARF DIE: 1f6edb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_8bit_wrap(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  size_t *psVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  uchar *puVar5;
  short asStack_e0 [64];
  
                    /* Unresolved local var: short[64] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: short * tmp1@[???]
                       Unresolved local var: int pnt@[???] */
  psVar1 = &(fr->buffer).fill;
  puVar5 = (fr->buffer).data;
  sVar4 = *psVar1;
  (fr->buffer).data = (uchar *)asStack_e0;
  *psVar1 = 0;
  iVar2 = (*(fr->synths).plain[0][0])(bandPtr,channel,fr,0);
  lVar3 = 0;
  (fr->buffer).data = puVar5;
  do {
    puVar5[lVar3 + (long)channel + (long)(int)sVar4] =
         fr->conv16to8[(int)asStack_e0[channel + lVar3] >> 3];
    lVar3 = lVar3 + 2;
  } while ((int)lVar3 != 0x40);
  *psVar1 = (long)(int)((int)sVar4 + (uint)(final != 0) * 0x40);
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1a50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e1a80` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e1a80` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e1a84` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 4 | `0x3e1a84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e1a84` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e1a88` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x3e1a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000c9, 8)` | Store value to memory address |
| 8 | `0x3e1a8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e1a8c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e1a8c` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 11 | `0x3e1a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3e1a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 13 | `0x3e1a98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e1a98` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e1a98` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e1aa8` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e1aac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 18 | `0x3e1ab0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e1ab0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb700, 8)` | Integer addition |
| 20 | `0x3e1ab0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3e1ab4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3e1abc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e1ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 24 | `0x3e1ac0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e1ac0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3e1ac4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3e1ac4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3e1ac4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3e1ac4` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0xb700, 8), (register, 0x4040, 8)` | Integer addition |
| 30 | `0x3e1ac4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (unique, 0x100000b9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3e1ac8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3e1ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3e1acc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 34 | `0x3e1acc` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e1ad0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e1ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e1ad0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x3e1ad4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3e1ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 40 | `0x3e1ad4` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | Integer addition |
| 41 | `0x3e1ad8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 42 | `0x3e1adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3e1adc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3e1ae0` | **CBRANCH** | `` | `(ram, 0x3e1ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3e1ae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x3e1aec` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer multiplication |
| 47 | `0x3e1aec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x7d00, 4)` | Integer addition |
| 48 | `0x3e1aec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3e1af0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000d1, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3e1af0` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 51 | `0x3e1af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x3e1b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x3e1b14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bandPtr | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 57 | 351 | 294 |
| channel | (register, 0x4008, 4) | ? | — | 77 | 99 | 22 |
| iVar2 | (register, 0x4000, 4) | ? | — | 80 | 258 | 178 |
| fr | (register, 0x4010, 8) | ? | — | 80 | 350 | 270 |
| final | (register, 0x4018, 4) | ? | — | 161 | 161 | 0 |
| puVar5 | (register, 0x40d0, 8) | ? | — | 55 | 135 | 80 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 140 | 278 | 138 |
| lVar3 | (register, 0x4040, 8) | ? | — | 140 | 354 | 214 |
| lVar3 | (register, 0x4040, 8) | ? | — | 91 | 278 | 187 |
| sVar4 | (register, 0x40b8, 8) | ? | — | 57 | 293 | 236 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| channel | int | 1 |
| fr | mpg123_handle * | 1 |
| final | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x3e1ac4 | INT_ADD@0x3e1ac4, INT_ADD@0x3e1ad4, INT_ADD@0x3e1ad8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1a50 | — |
| block_1 | BlockNode | B1 | 0x3e1ac4 | — |
| block_2 | BlockNode | B2 | 0x3e1ae4 | — |
| stmt_0 | StmtNode | assignment | 0x3e1a50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e1a80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1a80 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e1a84 | 3 |
| expr_7 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1a84 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1a84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3e1a88 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3e1a8c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1a8c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e1a8c | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e1a8c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c9, 8) (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e1a90 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3e1a98 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e1a98 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x91d8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e1a98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e1a98 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e1aa8 | 16 |
| expr_33 | ExprNode | (register, 0x40d8, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | call | 0x3e1aac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1ab0 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x40b8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e1ab0 | 19 |
| expr_39 | ExprNode | (unique, 0x22800, 8) (register, 0x40d8, 8), (unique, 0xb700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e1ab0 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e1ab4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e1abc | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3e1ac0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e1ac0 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e1ac0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3e1ac4 | 26 |
| expr_53 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e1ac4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e1ac4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e1ac4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xb700, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e1ac4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (unique, 0x100000b9, 8), (const,... | — | — |
| stmt_62 | StmtNode | load | 0x3e1ac8 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e1ac8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4ab0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e1acc | 33 |
| expr_67 | ExprNode | (unique, 0x26500, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e1acc | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (unique, 0x4c700, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e1ad0 | 35 |
| expr_71 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e1ad0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3e1ad0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e1ad4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | store | 0x3e1ad4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e1ad4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (unique, 0x22800, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e1ad8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e1adc | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e1adc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3e1ae0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3e1ac4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e1ae4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e1aec | 46 |
| expr_93 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e1aec | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x7d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e1aec | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e1af0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e1af0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x23d00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3e1af4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | return | 0x3e1b14 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e1b14 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1a50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x3e1a80 | (unique, 0x10000029, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e1a80 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3e1a84 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 4 | 0x3e1a84 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 5 | 0x3e1a84 | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e1a88 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x3e1a8c | *((unique, 0x10000051, 8)) = (unique, 0x100000c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000c9, 8) | exact |
| 8 | 0x3e1a8c | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 9 | 0x3e1a8c | (unique, 0x10000051, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e1a8c | (unique, 0x100000c9, 8) = cast((register, 0x8, 8)) | (unique, 0x100000c9, 8) | (register, 0x8, 8) | inferred |
| 11 | 0x3e1a90 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3e1a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 13 | 0x3e1a98 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x91d8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x91d8, 8) | inferred |
| 14 | 0x3e1a98 | (unique, 0x10000061, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3e1a98 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e1aa8 | (register, 0x40d8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d8, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e1aac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 18 | 0x3e1ab0 | (unique, 0xb700, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0xb700, 8) | (register, 0x40b8, 4) | inferred |
| 19 | 0x3e1ab0 | (unique, 0x22800, 8) = (register, 0x40d8, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x40d8, 8), (unique, 0xb700, 8) | exact |
| 20 | 0x3e1ab0 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3e1ab4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3e1abc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e1ac0 | *((unique, 0x10000079, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40d0, 8) | exact |
| 24 | 0x3e1ac0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 25 | 0x3e1ac0 | (unique, 0x10000079, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3e1ac4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3e1ac4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3e1ac4 | (unique, 0x10000089, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10000089, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 29 | 0x3e1ac4 | (unique, 0x100000b9, 8) = (unique, 0xb700, 8) + (register, 0x4040, 8) | (unique, 0x100000b9, 8) | (unique, 0xb700, 8), (register, 0x4040, 8) | exact |
| 30 | 0x3e1ac4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x100000b9, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (unique, 0x100000b9, 8), (const, 0x2, 8) | inferred |
| 31 | 0x3e1ac8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3e1ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4ab0, 8) | inferred |
| 33 | 0x3e1acc | (unique, 0x26500, 4) = int_sright((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 34 | 0x3e1acc | (register, 0x4058, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4058, 4) | (unique, 0x4c700, 2) | inferred |
| 35 | 0x3e1ad0 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 36 | 0x3e1ad0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e1ad0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x3e1ad4 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3e1ad4 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 40 | 0x3e1ad4 | (unique, 0x100000b1, 8) = (register, 0x4040, 8) + (unique, 0x22800, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (unique, 0x22800, 8) | exact |
| 41 | 0x3e1ad8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 42 | 0x3e1adc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x40, 4) | inferred |
| 43 | 0x3e1adc | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3e1ae0 | if ((register, 0x108, 1)) goto (ram, 0x3e1ac4, 1) |  | (ram, 0x3e1ac4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3e1ae4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3e1aec | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x40, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x40, 4) | inferred |
| 47 | 0x3e1aec | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x7d00, 4) | exact |
| 48 | 0x3e1aec | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 49 | 0x3e1af0 | (register, 0x4040, 8) = int_sext((unique, 0x100000d1, 4)) | (register, 0x4040, 8) | (unique, 0x100000d1, 4) | inferred |
| 50 | 0x3e1af0 | (unique, 0x100000d1, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000d1, 4) | (unique, 0x23d00, 4) | inferred |
| 51 | 0x3e1af4 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 52 | 0x3e1b14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x3e1b14 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1a50\n0x3e1ac0"]
    BB1["Block 1\n0x3e1ac4\n0x3e1ae0"]
    BB2["Block 2\n0x3e1ae4\n0x3e1b14"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1a50 | 0x3e1ac0 | 0 | 1 |
| 1 | 0x3e1ac4 | 0x3e1ae0 | 2 | 2 |
| 2 | 0x3e1ae4 | 0x3e1b14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1a50\n0x3e1ac3"]
    BB1["Block 1\n0x3e1ac4\n0x3e1ae3"]
    BB2["Block 2\n0x3e1ae4\n0x3e1b17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1a50 | 0x3e1ac3 | 29 |
| 1 | 0x3e1ac4 | 0x3e1ae3 | 8 |
| 2 | 0x3e1ae4 | 0x3e1b17 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | channel | int |
| parameter | fr | mpg123_handle * |
| parameter | final | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_8bit_wrap["INT123_synth_1to1_8bit_wrap"]
    None_callee[""]
    INT123_synth_1to1_8bit_wrap --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e1aac` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a688` | — | — | DATA | No | Yes |
| `0x86bd88` | — | — | INDIRECTION | No | Yes |
| `0x89c070` | — | — | DATA | No | Yes |
| `0x3db8c8` | INT123_frame_cpu_opt | — | DATA | No | Yes |
