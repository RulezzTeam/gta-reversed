# Function: `INT123_synth_4to1_s32_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9050` |
| **Signature** | `int INT123_synth_4to1_s32_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3e9050` .. `0x3e9107` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f869e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9050
 * Signature: int INT123_synth_4to1_s32_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uchar * | uchar
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4[2] | undefined4[2
 */

/* synth_mono.h:21
   DWARF DIE: 1f869e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_s32_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  uchar *puVar2;
  long lVar3;
  undefined4[2] local_80 [2];
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  
                    /* Unresolved local var: int32_t[16] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32_t * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar2 = (fr->buffer).data;
  lVar3 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_80;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[2][3])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar2;
  puVar2 = puVar2 + lVar3;
  *(undefined4 *)puVar2 = local_80[0];
  *(undefined4 *)(puVar2 + 4) = local_78;
  *(undefined4 *)(puVar2 + 8) = local_70;
  *(undefined4 *)(puVar2 + 0xc) = local_68;
  *(undefined4 *)(puVar2 + 0x10) = local_60;
  *(undefined4 *)(puVar2 + 0x14) = local_58;
  *(undefined4 *)(puVar2 + 0x18) = local_50;
  *(undefined4 *)(puVar2 + 0x1c) = local_48;
  (fr->buffer).fill = lVar3 + 0x20;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9050` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e9078` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e9078` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e9078` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e907c` | **LOAD** | `(unique, 0x10000109, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e907c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e907c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e907c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e907c` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x10000109, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e9080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000111, 8)` | Store value to memory address |
| 10 | `0x3e9080` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e9080` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e9080` | **CAST** | `(unique, 0x10000111, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e9084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e9084` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e9084` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e908c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3e908c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e908c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e908c` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d1, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e908c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e908c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e909c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 23 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e909c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e90a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 32 | `0x3e90a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3e90a0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3e90a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3e90ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 36 | `0x3e90b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 37 | `0x3e90b0` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 38 | `0x3e90b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 39 | `0x3e90b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3e90b8` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 41 | `0x3e90c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 42 | `0x3e90c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3e90c0` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x3e90c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 45 | `0x3e90c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e90c8` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 47 | `0x3e90d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 48 | `0x3e90d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3e90d0` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x3e90d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 51 | `0x3e90d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3e90d8` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 53 | `0x3e90e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 54 | `0x3e90e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3e90e0` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x3e90e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 57 | `0x3e90e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e90e8` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 59 | `0x3e90ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 60 | `0x3e90ec` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3e90ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e9104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x3e9104` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bandPtr | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 69 | 242 | 173 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 173 | 104 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 42 | 89 | 47 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 82 | 255 | 173 |
| puVar2 | (register, 0x40b0, 8) | ? | — | 36 | 82 | 46 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 209 | 209 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 104 | 209 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 210 | 210 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 109 | 210 | 101 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 207 | 207 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 94 | 207 | 113 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 208 | 208 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 99 | 208 | 109 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 213 | 213 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 124 | 213 | 89 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 214 | 214 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 129 | 214 | 85 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 211 | 211 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 114 | 211 | 97 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 212 | 212 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 119 | 212 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 22 | Edges: 50

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9050 | — |
| stmt_0 | StmtNode | assignment | 0x3e9050 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e9078 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e9078 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e9078 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e907c | 4 |
| expr_9 | ExprNode | (unique, 0x10000109, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e907c | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e907c | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e907c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e907c | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x10000109, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e9080 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000111, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e9080 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e9080 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e9080 | 12 |
| expr_25 | ExprNode | (unique, 0x10000111, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e9084 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e9084 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e9084 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e908c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e908c | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e908c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e908c | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d1, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x3e908c | 20 |
| expr_41 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e908c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3e909c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e909c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e909c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e909c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e909c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e909c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e909c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e909c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e909c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | store | 0x3e90a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e90a0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e90a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e90a8 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x3e90ac | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3e90b0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e90b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000119, 8) (unique, 0x24100, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3e90b8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e90b8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e90b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3e90c0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e90c0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e90c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3e90c8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e90c8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e90c8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3e90d0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e90d0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e90d0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000139, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3e90d8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e90d8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e90d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3e90e0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e90e0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e90e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000149, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3e90e8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e90e8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e90e8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3e90ec | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e90ec | 60 |
| expr_121 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e90ec | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b1, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | return | 0x3e9104 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e9104 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9050 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x3e9078 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e9078 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e9078 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e907c | (unique, 0x10000109, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e907c | (register, 0x40b8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e907c | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e907c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e907c | (unique, 0x4d100, 4) = subpiece((unique, 0x10000109, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x10000109, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e9080 | *((unique, 0x10000041, 8)) = (unique, 0x10000111, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000111, 8) | exact |
| 10 | 0x3e9080 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e9080 | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e9080 | (unique, 0x10000111, 8) = cast((register, 0x8, 8)) | (unique, 0x10000111, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e9084 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e9084 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e9084 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e908c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3e908c | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e908c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e908c | (unique, 0x100000e9, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d1, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3e908c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3e908c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3e909c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 23 | 0x3e909c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x45, 4) | inferred |
| 24 | 0x3e909c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | inferred |
| 25 | 0x3e909c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | inferred |
| 26 | 0x3e909c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | inferred |
| 27 | 0x3e909c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | inferred |
| 28 | 0x3e909c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 29 | 0x3e909c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | inferred |
| 30 | 0x3e909c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | inferred |
| 31 | 0x3e90a0 | *((unique, 0x10000071, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x40b0, 8) | exact |
| 32 | 0x3e90a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 33 | 0x3e90a0 | (unique, 0x10000071, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3e90a8 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3e90ac | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 36 | 0x3e90b0 | *((unique, 0x10000119, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xfffffffffffff... | exact |
| 37 | 0x3e90b0 | (unique, 0x10000119, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000119, 8) | (unique, 0x24100, 8) | inferred |
| 38 | 0x3e90b8 | *((unique, 0x10000121, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (stack, 0xfffffffffffff... | exact |
| 39 | 0x3e90b8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3e90b8 | (unique, 0x10000121, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000121, 8) | (unique, 0xc000, 8) | inferred |
| 41 | 0x3e90c0 | *((unique, 0x10000129, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xfffffffffffff... | exact |
| 42 | 0x3e90c0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3e90c0 | (unique, 0x10000129, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000129, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x3e90c8 | *((unique, 0x10000131, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xfffffffffffff... | exact |
| 45 | 0x3e90c8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e90c8 | (unique, 0x10000131, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8) | inferred |
| 47 | 0x3e90d0 | *((unique, 0x10000139, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xfffffffffffff... | exact |
| 48 | 0x3e90d0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3e90d0 | (unique, 0x10000139, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000139, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x3e90d8 | *((unique, 0x10000141, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (stack, 0xfffffffffffff... | exact |
| 51 | 0x3e90d8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3e90d8 | (unique, 0x10000141, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000141, 8) | (unique, 0xc000, 8) | inferred |
| 53 | 0x3e90e0 | *((unique, 0x10000149, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (stack, 0xfffffffffffff... | exact |
| 54 | 0x3e90e0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3e90e0 | (unique, 0x10000149, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000149, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x3e90e8 | *((unique, 0x10000151, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (stack, 0xfffffffffffff... | exact |
| 57 | 0x3e90e8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e90e8 | (unique, 0x10000151, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000151, 8) | (unique, 0xc000, 8) | inferred |
| 59 | 0x3e90ec | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 60 | 0x3e90ec | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 61 | 0x3e90ec | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b1, 8), (const, 0x10, 8) | inferred |
| 62 | 0x3e9104 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x3e9104 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9050\n0x3e9104"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9050 | 0x3e9104 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9050\n0x3e9107"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9050 | 0x3e9107 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1_s32_mono["INT123_synth_4to1_s32_mono"]
    None_callee[""]
    INT123_synth_4to1_s32_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e909c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf78` | — | — | INDIRECTION | No | Yes |
| `0x89c950` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
